/*
 * hv_cpuid.c - Live x86_64 Hyper-V Synthetic CPUID (0x40000000..0x4000000C)
 *              enlightenment, privilege, nested-virt, and isolation inspector.
 *
 * Build (Windows / Linux / Clang / GCC / Zig):
 *   cc -std=c11 -O2 -Wall -Wextra -I../include hv_cpuid.c -o hv_cpuid
 */

#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "winhv_hypercalls.h"

#if defined(_MSC_VER)
#include <intrin.h>
static void do_cpuid(uint32_t leaf, uint32_t subleaf, uint32_t regs[4]) {
    int tmp[4];
    __cpuidex(tmp, (int)leaf, (int)subleaf);
    memcpy(regs, tmp, sizeof(tmp));
}
#elif defined(__x86_64__) || defined(__i386__)
static void do_cpuid(uint32_t leaf, uint32_t subleaf, uint32_t regs[4]) {
    __asm__ __volatile__(
        "cpuid"
        : "=a"(regs[0]), "=b"(regs[1]), "=c"(regs[2]), "=d"(regs[3])
        : "a"(leaf), "c"(subleaf));
}
#else
#error "hv_cpuid.c requires an x86/x86_64 target"
#endif

static void print_flag(const char *name, uint32_t word, uint32_t bit) {
    if ((word & (1u << bit)) != 0u) {
        printf(" %s", name);
    }
}

int main(void) {
    uint32_t r[4] = {0};

    do_cpuid(1u, 0u, r);
    if ((r[2] & (1u << 31)) == 0u) {
        puts("Hypervisor present bit (CPUID 0x1 ECX[31]) is 0: running bare-metal.");
        return 0;
    }

    do_cpuid(0x40000000u, 0u, r);
    uint32_t max_leaf = r[0];
    char vendor[13];
    memcpy(vendor + 0, &r[1], 4);
    memcpy(vendor + 4, &r[2], 4);
    memcpy(vendor + 8, &r[3], 4);
    vendor[12] = '\0';
    printf("0x40000000 Vendor      : \"%s\" (MaxLeaf = 0x%08X)\n", vendor, max_leaf);

    if (max_leaf >= 0x40000001u) {
        do_cpuid(0x40000001u, 0u, r);
        char sig[5];
        memcpy(sig, &r[0], 4);
        sig[4] = '\0';
        printf("0x40000001 Interface   : \"%s\" (EAX=0x%08X)\n", sig, r[0]);
    }

    if (max_leaf >= 0x40000002u) {
        do_cpuid(0x40000002u, 0u, r);
        printf("0x40000002 Version     : %u.%u.%u SP%u (Branch=%u, BuildNum=%u)\n",
               (r[1] >> 16) & 0xFFFFu, r[1] & 0xFFFFu, r[0],
               r[2], (r[3] >> 24) & 0xFFu, r[3] & 0xFFFFFFu);
    }

    if (max_leaf >= 0x40000003u) {
        do_cpuid(0x40000003u, 0u, r);
        printf("0x40000003 Features    : EAX=0x%08X EBX=0x%08X ECX=0x%08X EDX=0x%08X\n",
               r[0], r[1], r[2], r[3]);
        printf("  Privileges (EAX/EBX) :");
        print_flag("VpRuntime", r[0], 0);
        print_flag("RefCounter", r[0], 1);
        print_flag("Synic", r[0], 2);
        print_flag("SynTimers", r[0], 3);
        print_flag("ApicAccess", r[0], 4);
        print_flag("HypercallMsr", r[0], 5);
        print_flag("VpIndex", r[0], 6);
        print_flag("Reset", r[0], 7);
        print_flag("Stats", r[0], 8);
        print_flag("RefTsc", r[0], 9);
        print_flag("CreatePartitions", r[1], 0);
        print_flag("AccessPartitionId", r[1], 1);
        print_flag("AccessMemoryPool", r[1], 2);
        print_flag("PostMessages", r[1], 4);
        print_flag("SignalEvents", r[1], 5);
        print_flag("CreatePort", r[1], 6);
        print_flag("ConnectPort", r[1], 7);
        print_flag("AccessStats", r[1], 8);
        print_flag("Debugging", r[1], 11);
        print_flag("CpuManagement", r[1], 12);
        print_flag("AccessVsm", r[1], 16);
        print_flag("AccessVpRegisters", r[1], 17);
        print_flag("EnableExtHypercalls", r[1], 20);
        print_flag("StartVp", r[1], 21);
        print_flag("Isolation", r[1], 22);
        putchar('\n');
    }

    if (max_leaf >= 0x40000004u) {
        do_cpuid(0x40000004u, 0u, r);
        printf("0x40000004 Enlighten   : EAX=0x%08X SpinWaitRetries=%u PhysAddrBits=%u\n",
               r[0], r[1], r[2] & 0x7Fu);
    }

    if (max_leaf >= 0x40000005u) {
        do_cpuid(0x40000005u, 0u, r);
        printf("0x40000005 Limits      : MaxVPs=%u MaxLPs=%u MaxIntRemap=%u\n",
               r[0], r[1], r[2]);
    }

    if (max_leaf >= 0x40000006u) {
        do_cpuid(0x40000006u, 0u, r);
        printf("0x40000006 HwFeatures  : EAX=0x%08X (", r[0]);
        print_flag("ApicOverlay", r[0], 0);
        print_flag("MsrBitmaps", r[0], 1);
        print_flag("ArchPerfCounters", r[0], 2);
        print_flag("SLAT", r[0], 3);
        print_flag("DmaRemap", r[0], 4);
        print_flag("IntRemap", r[0], 5);
        print_flag("MemPatrolScrubber", r[0], 6);
        print_flag("DmaProtInUse", r[0], 7);
        print_flag("HpetRequested", r[0], 8);
        print_flag("SynthTimersVolatile", r[0], 9);
        print_flag("Mbec", r[0], 13);
        puts(" )");
    }

    if (max_leaf >= 0x40000007u) {
        do_cpuid(0x40000007u, 0u, r);
        printf("0x40000007 CpuMgmt     : EAX=0x%08X EBX=0x%08X ECX=0x%08X (", r[0], r[1], r[2]);
        print_flag("StartLP", r[0], 0);
        print_flag("CreateRootVP", r[0], 1);
        print_flag("PerfCounterSync", r[0], 2);
        print_flag("ReservedIdBit", r[0], 31);
        print_flag("ProcessorPowerMgmt", r[1], 0);
        print_flag("MwaitIdleStates", r[1], 1);
        print_flag("LogicalProcessorIdling", r[1], 2);
        puts(" )");
    }

    if (max_leaf >= 0x40000008u) {
        do_cpuid(0x40000008u, 0u, r);
        printf("0x40000008 SvmFeatures : EAX=0x%08X MaxPasidSpace=%u\n", r[0], r[0] & 0x3FFu);
    }

    if (max_leaf >= 0x40000009u) {
        do_cpuid(0x40000009u, 0u, r);
        printf("0x40000009 NestedFeat  : EAX=0x%08X EDX=0x%08X (", r[0], r[3]);
        print_flag("AccessSynicRegs", r[0], 2);
        print_flag("AccessIntrCtrlRegs", r[0], 4);
        print_flag("AccessHypercallMsrs", r[0], 5);
        print_flag("AccessVpIndex", r[0], 6);
        print_flag("AccessReenlightenment", r[0], 13);
        print_flag("EnlightenedVmcs", r[0], 14);
        print_flag("NestedDirectFlush", r[3], 17);
        print_flag("GuestMappingFlush", r[3], 18);
        print_flag("ExtGvaRangesFlush", r[3], 19);
        puts(" )");
    }

    if (max_leaf >= 0x4000000Au) {
        do_cpuid(0x4000000Au, 0u, r);
        printf("0x4000000A NestedEnl   : EAX=0x%08X eVMCS v%u..v%u (",
               r[0], r[0] & 0xFFu, (r[0] >> 8) & 0xFFu);
        print_flag("DirectVirtualFlush", r[0], 17);
        print_flag("FlushGuestPhysAddr", r[0], 18);
        print_flag("EnlightenedMsrBitmap", r[0], 19);
        print_flag("DirectLocalFlushEntire", r[0], 20);
        print_flag("NoNonArchCoreSharing", r[0], 21);
        puts(" )");
    }

    if (max_leaf >= 0x4000000Bu) {
        do_cpuid(0x4000000Bu, 0u, r);
        printf("0x4000000B Extended    : EAX=0x%08X EBX=0x%08X ECX=0x%08X EDX=0x%08X\n",
               r[0], r[1], r[2], r[3]);
    }

    if (max_leaf >= 0x4000000Cu) {
        static const char *const iso_types[] = { "None", "VBS", "SEV-SNP", "TDX" };
        do_cpuid(0x4000000Cu, 0u, r);
        uint32_t iso = r[1] & 0xFu;
        const char *iso_name = iso < 4u ? iso_types[iso] : "Unknown";
        printf("0x4000000C Isolation   : EAX=0x%08X EBX=0x%08X Type=%s(%u) SharedGpaBit=%u\n",
               r[0], r[1], iso_name, iso, (r[1] >> 5) & 0x3Fu);
    }

    return 0;
}
