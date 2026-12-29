// Binary: bindfltapi.dll
// Group:  boost/re_detail_500/save_state_init.c
// Functions: 1

// ==================== 0x18000a41c: boost::re_detail_500::save_state_init::~save_state_init(void) ====================
void __fastcall boost::re_detail_500::save_state_init::~save_state_init(boost::re_detail_500 ***this, void *a2)
{
  boost::re_detail_500::put_mem_block(**this, a2);
  **this = nullptr;
}

