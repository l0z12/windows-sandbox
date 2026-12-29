// Binary: securekernel.exe
// Group:  sk_dispatch_full.c
// Targets: 16

// ==================== 0x1400137f0: IumInvokeSecureService ====================
char __fastcall IumInvokeSecureService(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  int inited; // ebx
  __int64 v6; // rdx
  __int64 v7; // rax
  signed __int64 kk; // rcx
  __int64 v9; // rax
  signed __int64 i; // rcx
  char v12; // cl
  __int64 v13; // rcx
  char *v14; // rdi
  unsigned __int64 v15; // r8
  signed __int64 v16; // rcx
  ULONG_PTR v17; // rdi
  bool v18; // zf
  _QWORD *StackBase; // rax
  _DWORD *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  _QWORD *v27; // rsi
  PUCHAR v28; // r13
  size_t v29; // rcx
  size_t v30; // rdi
  _QWORD *v31; // rax
  __int16 v32; // di
  ULONG_PTR v33; // rdx
  char v34; // cl
  _QWORD *v35; // rdx
  unsigned int v36; // r13d
  unsigned int v37; // r11d
  unsigned int v38; // ebx
  _QWORD *v39; // r8
  unsigned int v40; // eax
  int **v41; // rdi
  unsigned int k; // edx
  int Thread; // eax
  __int64 v44; // rax
  __int64 v45; // rdi
  _DWORD *v46; // rcx
  signed __int64 v47; // rcx
  signed __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // rcx
  signed __int64 v54; // rcx
  signed __int64 v55; // rax
  int updated; // eax
  signed __int64 v57; // rcx
  signed __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  signed __int64 v61; // rcx
  signed __int64 v62; // rax
  signed __int64 v63; // rcx
  signed __int64 v64; // rcx
  signed __int64 v65; // rax
  _QWORD *v66; // rax
  char v67; // bl
  volatile signed __int32 *v68; // rcx
  __int64 v69; // rsi
  int Policy; // eax
  _QWORD *v71; // rax
  signed __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rdx
  signed __int64 v75; // rcx
  signed __int64 v76; // rax
  signed __int64 v77; // rcx
  signed __int64 v78; // rcx
  signed __int64 v79; // rax
  volatile signed __int32 *v80; // rdx
  signed __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rdx
  signed __int64 v84; // rcx
  signed __int64 v85; // rax
  _QWORD *v86; // r13
  __int64 v87; // rdx
  __int64 v88; // rcx
  int v89; // esi
  _DWORD *v90; // rax
  int v91; // eax
  PUCHAR v92; // r15
  int v93; // eax
  ULONG_PTR v94; // rdi
  const void *v95; // r12
  __int16 v96; // di
  __int64 v97; // rcx
  __int64 v98; // rdx
  signed __int64 v99; // rcx
  signed __int64 v100; // rax
  signed __int64 v101; // rcx
  signed __int64 v102; // rcx
  signed __int64 v103; // rax
  signed __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdx
  signed __int64 v107; // rcx
  signed __int64 v108; // rax
  signed __int64 v109; // rcx
  signed __int64 v110; // rcx
  signed __int64 v111; // rax
  volatile signed __int32 *v112; // rsi
  __int64 v113; // r12
  volatile signed __int32 *v114; // rsi
  BCRYPT_KEY_HANDLE v115; // rdi
  __int128 v116; // xmm0
  __int64 v117; // rcx
  PUCHAR v118; // rdi
  __int64 v119; // rdx
  PUCHAR v120; // rdi
  PUCHAR v121; // rdi
  __int64 v122; // rcx
  __int64 v123; // rdi
  __int64 v124; // rdx
  signed __int64 v125; // rcx
  signed __int64 v126; // rax
  signed __int64 v127; // rcx
  char v128; // si
  int v129; // eax
  void *v130; // rax
  int v131; // edx
  __int64 *m; // rsi
  __int128 *v133; // rax
  unsigned __int64 v134; // rsi
  int v135; // eax
  __int64 v136; // rbx
  __int64 v137; // rcx
  __int64 v138; // rsi
  __int64 v139; // rdx
  signed __int64 v140; // rcx
  signed __int64 v141; // rax
  signed __int64 v142; // rcx
  char v143; // di
  int v144; // eax
  __int64 v145; // rcx
  __int64 v146; // rax
  signed __int64 v147; // rcx
  volatile signed __int64 *v148; // rdx
  signed __int64 v149; // rax
  signed __int64 v150; // rcx
  __int64 v151; // rdi
  __int64 v152; // rsi
  _QWORD *v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rcx
  __int64 v156; // rbx
  __int64 v157; // r13
  __int64 v158; // rsi
  _QWORD *v159; // rdi
  __int64 v160; // rcx
  char **v161; // rdi
  int v162; // eax
  volatile signed __int32 *v163; // r13
  __int64 v164; // rsi
  unsigned __int64 v165; // rdx
  unsigned int v166; // edi
  __int64 v167; // r12
  void (__fastcall __noreturn *v168)(_QWORD); // rax
  unsigned int *v169; // rax
  __int64 v170; // rcx
  __int64 v171; // rdi
  __int64 v172; // rdx
  unsigned __int64 v173; // r8
  unsigned __int64 v174; // rdx
  __int64 v175; // rax
  __int64 v176; // rsi
  __int64 v177; // rbx
  _QWORD *v178; // rdi
  unsigned __int64 v179; // rax
  unsigned __int64 v180; // rsi
  int v181; // edi
  unsigned __int64 v182; // rcx
  __int64 v183; // rax
  __int64 j; // rdx
  __int128 v185; // xmm0
  __int128 *v186; // rcx
  __int64 v187; // rdx
  __int128 *v188; // rax
  __int128 v189; // xmm0
  unsigned __int64 *v190; // r8
  unsigned __int64 *v191; // rdi
  unsigned __int64 v192; // r9
  unsigned __int64 v193; // rdx
  unsigned __int64 v194; // rax
  unsigned __int64 v195; // rsi
  unsigned __int64 v196; // rdi
  __int64 v197; // r8
  int v198; // eax
  __int64 v199; // r8
  __int64 v200; // rdx
  __int64 v201; // r8
  __int64 v202; // rax
  __int64 SecurePool; // rax
  __int64 v204; // rdx
  __int64 v205; // rcx
  int v206; // eax
  PUCHAR v207; // rdi
  __int64 v208; // r8
  __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // rcx
  int v212; // eax
  PUCHAR v213; // rcx
  size_t v214; // rsi
  __int64 v215; // rcx
  __int64 v216; // r13
  unsigned __int64 v217; // r12
  unsigned __int8 *v218; // rax
  _QWORD *v219; // rbx
  _QWORD *v220; // rcx
  unsigned __int64 v221; // rdi
  __int64 v222; // rax
  unsigned __int64 v223; // rax
  __int64 v224; // rcx
  volatile signed __int32 *v225; // r12
  volatile signed __int32 *v226; // rcx
  int v227; // eax
  _QWORD *v228; // rax
  unsigned __int8 v229; // si
  __int64 v230; // rdi
  __int64 v231; // rcx
  volatile signed __int32 *v232; // rdi
  int v233; // eax
  __int64 v234; // rcx
  signed __int64 v235; // rdx
  __int64 v236; // rdi
  int Handle; // eax
  __int64 v238; // rdi
  __int64 v239; // rcx
  __int64 v240; // rcx
  size_t v241; // rdi
  const void **v242; // rsi
  void *Pool; // rax
  __int64 v244; // rcx
  __int64 v245; // rdi
  unsigned __int64 v246; // rax
  __int64 v247; // rsi
  __int64 v248; // r13
  unsigned __int64 v249; // rdi
  int v250; // ecx
  unsigned int v251; // edx
  int v252; // r9d
  unsigned int v253; // r8d
  ULONG_PTR v254; // rdx
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // r13
  unsigned int v256; // ecx
  unsigned __int8 CurrentIrql; // al
  __int64 v258; // rsi
  int v259; // eax
  __int64 v260; // rcx
  ULONG_PTR v261; // rdi
  unsigned __int8 v262; // si
  __int64 v263; // rdi
  __int64 v264; // rdx
  _QWORD *v265; // rax
  char v266; // si
  unsigned __int8 v267; // r13
  int v268; // esi
  unsigned __int8 v269; // r13
  __int64 *v270; // rbx
  __int64 *v271; // rcx
  __int64 *v272; // rax
  __int64 v273; // r8
  __int64 **v274; // rdx
  __int64 v275; // r8
  unsigned __int8 v276; // si
  _QWORD *v277; // rbx
  __int64 v278; // rax
  __int64 v279; // rdx
  __int64 v280; // r8
  __int64 v281; // rcx
  int v282; // ebx
  unsigned int v283; // esi
  unsigned int v284; // r13d
  int v285; // eax
  unsigned int v286; // esi
  unsigned int v287; // ebx
  unsigned __int8 v288; // r12
  __int64 *v289; // rax
  __int64 v290; // rcx
  __int64 **v291; // rcx
  __int64 v292; // rdx
  _QWORD **v293; // rcx
  _QWORD **v294; // rax
  _QWORD *v295; // rax
  _QWORD *v296; // rax
  __int64 v297; // rcx
  signed __int64 v298; // rax
  __int64 v299; // rbx
  unsigned __int64 v300; // rdi
  char v301; // r12
  unsigned __int64 v302; // rsi
  unsigned __int8 v303; // r13
  _QWORD *v304; // rax
  __int64 v305; // rdi
  __int64 v306; // rcx
  __int64 Nar; // rax
  __int16 v308; // dx
  __int16 v309; // dx
  __int64 v310; // r8
  _QWORD *v311; // rcx
  __int64 v312; // rdx
  bool v313; // zf
  unsigned int v314; // eax
  unsigned int v315; // edx
  __int64 v316; // rcx
  __int64 v317; // rdi
  __int64 v318; // rdx
  __int64 v319; // rcx
  __int64 v320; // rdi
  size_t v321; // r12
  _WORD *v322; // rax
  _WORD *v323; // r13
  __int64 v324; // rax
  _DWORD *v325; // rsi
  __int64 v326; // r8
  ULONG_PTR v327; // r12
  __int64 v328; // rdi
  unsigned int v329; // edx
  unsigned int v330; // eax
  unsigned int v331; // eax
  __int64 v332; // rdx
  unsigned int v333; // ecx
  __int64 v334; // rax
  __int64 v335; // r9
  __int64 v336; // r8
  __int64 v337; // rdx
  __int64 v338; // rcx
  _QWORD *v339; // rax
  __int64 v340; // rdi
  __int64 v341; // rcx
  __int64 v342; // rax
  int v343; // eax
  _QWORD *v344; // rax
  __int64 v345; // rdi
  __int64 v346; // rcx
  __int64 v347; // rax
  __int64 v348; // rax
  __int64 v349; // rcx
  ULONG_PTR v350; // r10
  unsigned int v351; // esi
  __int64 v352; // rcx
  unsigned __int64 v353; // rbx
  __int64 v354; // r10
  unsigned int v355; // r13d
  int v356; // edi
  __int64 v357; // r9
  __int64 v358; // rdx
  char v359; // cl
  ULONG_PTR v360; // rdi
  __int64 v361; // rcx
  _QWORD *v362; // rax
  __int64 v363; // rdx
  __int64 v364; // rcx
  unsigned __int64 v365; // rsi
  __int64 v366; // r13
  int v367; // r8d
  __int64 v368; // rdi
  size_t v369; // r12
  _QWORD *v370; // rax
  __int64 v371; // rcx
  __int64 v372; // rcx
  __int64 v373; // rdi
  size_t v374; // rax
  size_t v375; // rbx
  __int64 v376; // r8
  _QWORD *v377; // rcx
  __int64 v378; // rdx
  __int64 v379; // r12
  _QWORD *v380; // rax
  __int64 v381; // rcx
  volatile signed __int32 *v382; // rdi
  volatile signed __int32 *v383; // rsi
  __int64 v384; // r8
  _QWORD *v385; // rcx
  __int64 v386; // rdx
  __int64 v387; // rdx
  __int64 v388; // rcx
  __int64 v389; // rdi
  __int64 v390; // rsi
  __int64 v391; // rdx
  __int64 v392; // rdi
  int v393; // r8d
  int v394; // eax
  void *v395; // rdi
  __int64 v396; // rcx
  __int64 v397; // r13
  __int64 v398; // rdi
  __int64 v399; // rsi
  int v400; // eax
  void *v401; // r15
  __int64 v402; // rsi
  __int64 v403; // rcx
  __int64 v404; // rsi
  __int64 v405; // r12
  _DWORD *v406; // rdi
  __int64 v407; // rax
  unsigned __int64 v408; // r9
  unsigned __int64 v409; // rsi
  void *v410; // rax
  void *v411; // r12
  __int64 v412; // rcx
  unsigned int v413; // esi
  _QWORD *v414; // rax
  __int64 v415; // rcx
  __int64 v416; // rdi
  __int64 v417; // r8
  _QWORD *v418; // rcx
  __int64 v419; // rdx
  __int64 *v420; // rsi
  unsigned __int8 v421; // r13
  __int64 v422; // r8
  __int64 *v423; // rbx
  __int64 *v424; // rdi
  signed __int64 v425; // rcx
  signed __int64 v426; // rax
  signed __int64 v427; // rcx
  __int64 v428; // rax
  __int64 v429; // rcx
  __int64 v430; // rax
  unsigned int v431; // r12d
  unsigned __int64 v432; // r13
  ULONG_PTR v433; // rdi
  ULONG_PTR v434; // rax
  unsigned __int64 v435; // rcx
  ULONG_PTR v436; // rdx
  ULONG_PTR *v437; // rcx
  __int64 v438; // rbx
  __int64 *v439; // rdi
  unsigned __int8 v440; // si
  __int64 *v441; // rax
  __int64 v442; // rcx
  __int64 v443; // rdi
  __int64 v444; // rcx
  const void *v445; // rsi
  size_t v446; // rdi
  __int64 v447; // r13
  void *v448; // rax
  _QWORD *v449; // rcx
  __int64 v450; // rdi
  __int64 v451; // rcx
  void *v452; // rax
  __int64 v453; // rbx
  __int64 v454; // r8
  _QWORD *v455; // rcx
  __int64 v456; // rdx
  __int64 v457; // rdx
  int v458; // ecx
  __int64 v459; // rbx
  __int64 v460; // r12
  __int64 v461; // r13
  _QWORD *v462; // rax
  __int64 v463; // rcx
  signed __int64 v464; // rax
  _QWORD *v465; // rdi
  unsigned __int8 v466; // si
  _QWORD *v467; // rax
  __int64 v468; // r8
  _QWORD *v469; // rcx
  __int64 v470; // rdx
  unsigned __int64 v471; // r12
  char *v472; // r13
  unsigned __int64 v473; // rdx
  __int64 n; // rsi
  unsigned __int64 v475; // rax
  unsigned int v476; // ecx
  __int64 v477; // rax
  __int64 v478; // rbx
  __int64 v479; // rdi
  int v480; // ecx
  __int64 ii; // rdx
  __int64 v482; // rax
  unsigned __int64 v483; // r12
  volatile signed __int32 *v484; // rsi
  __int64 v485; // rdi
  char v486; // bl
  int v487; // ecx
  unsigned __int8 v488; // di
  unsigned __int8 v489; // di
  __int64 v490; // rcx
  __int64 v491; // rcx
  __int64 v492; // r8
  int v493; // eax
  __int64 v494; // rdi
  int v495; // eax
  __int128 v496; // xmm0
  __int64 v497; // rcx
  struct _EXCEPTION_REGISTRATION_RECORD *v498; // r8
  unsigned __int8 v499; // r11
  __int64 FunctionInTree; // rsi
  _DWORD *v501; // rcx
  char v502; // al
  __int64 v503; // rdi
  _BYTE *v504; // r12
  _QWORD *v505; // rsi
  unsigned __int8 v506; // bl
  unsigned int v507; // r13d
  unsigned __int8 v508; // r10
  __int64 v509; // r9
  __int64 v510; // rax
  _QWORD *v511; // r11
  __int64 v512; // rdx
  char v513; // al
  bool v514; // cf
  __int64 v515; // rax
  __int64 v516; // rdx
  unsigned int v517; // ecx
  volatile signed __int32 *v518; // rdi
  __int64 v519; // rsi
  _QWORD *v520; // rdi
  unsigned __int8 v521; // di
  _UNKNOWN **DeviceByLocation; // rax
  _UNKNOWN **v523; // rsi
  void *v524; // rdi
  unsigned __int8 v525; // r12
  _UNKNOWN **DeviceByToken; // rax
  ULONG_PTR v527; // rdi
  int v528; // eax
  char v529; // dl
  unsigned int v530; // edi
  unsigned int v531; // r8d
  __int64 v532; // rcx
  __int64 v533; // rcx
  __int64 v534; // rax
  __int64 v535; // rcx
  __int64 v536; // rcx
  __int64 v537; // rdx
  __int64 v538; // rdi
  __int64 v539; // rcx
  unsigned __int8 v540; // dl
  __int64 v541; // rdi
  __int64 v542; // rdx
  __int64 v543; // rcx
  int v544; // eax
  void *v545; // rcx
  __int64 v546; // rdx
  unsigned __int8 v547; // al
  int v548; // r9d
  PEXCEPTION_ROUTINE Handler; // rdx
  unsigned __int64 v550; // rcx
  unsigned int v551; // edi
  __int64 v552; // rcx
  __int64 v553; // rdx
  __int64 v554; // rcx
  __int64 v555; // r10
  __int64 v556; // r9
  unsigned int v557; // edi
  unsigned __int64 v558; // rcx
  unsigned int v559; // eax
  __int64 v560; // rax
  __int64 v561; // r13
  __int64 v562; // rdx
  __int64 v563; // rcx
  _QWORD *v564; // rsi
  size_t v565; // rbx
  unsigned int *v566; // rax
  unsigned int *v567; // rdi
  unsigned int jj; // ecx
  signed __int32 v569[8]; // [rsp+0h] [rbp-100h] BYREF
  PUCHAR pbInput; // [rsp+20h] [rbp-E0h]
  ULONG cbInput[2]; // [rsp+28h] [rbp-D8h]
  ULONG cbOutput[2]; // [rsp+38h] [rbp-C8h]
  __int64 v573; // [rsp+60h] [rbp-A0h] BYREF
  PUCHAR v574; // [rsp+68h] [rbp-98h] BYREF
  bool v575; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v576; // [rsp+78h] [rbp-88h] BYREF
  __int64 v577[2]; // [rsp+80h] [rbp-80h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v579; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v580; // [rsp+A8h] [rbp-58h]
  size_t Size; // [rsp+B0h] [rbp-50h]
  unsigned int v582; // [rsp+B8h] [rbp-48h] BYREF
  void *v583; // [rsp+C0h] [rbp-40h]
  unsigned int v584; // [rsp+C8h] [rbp-38h]
  unsigned int v585; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v586; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD **v587; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v588; // [rsp+E0h] [rbp-20h]
  __int64 v589; // [rsp+E8h] [rbp-18h]
  __int128 v590; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v591; // [rsp+100h] [rbp+0h] BYREF
  ULONG pcbResult; // [rsp+108h] [rbp+8h] BYREF
  int v593; // [rsp+10Ch] [rbp+Ch] BYREF
  int v594; // [rsp+110h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+118h] [rbp+18h]
  __int64 v596; // [rsp+120h] [rbp+20h] BYREF
  __int64 v597; // [rsp+128h] [rbp+28h] BYREF
  __int64 v598; // [rsp+130h] [rbp+30h] BYREF
  __int64 v599; // [rsp+138h] [rbp+38h] BYREF
  __int64 v600; // [rsp+140h] [rbp+40h] BYREF
  __int64 v601; // [rsp+148h] [rbp+48h] BYREF
  _QWORD *v602; // [rsp+150h] [rbp+50h] BYREF
  ULONG_PTR v603; // [rsp+158h] [rbp+58h] BYREF
  __int64 v604; // [rsp+160h] [rbp+60h] BYREF
  __int64 v605; // [rsp+168h] [rbp+68h] BYREF
  __int64 v606; // [rsp+170h] [rbp+70h] BYREF
  ULONG_PTR v607; // [rsp+178h] [rbp+78h] BYREF
  __int64 v608; // [rsp+180h] [rbp+80h] BYREF
  __int64 v609; // [rsp+188h] [rbp+88h] BYREF
  __int64 v610; // [rsp+190h] [rbp+90h] BYREF
  volatile signed __int32 *v611; // [rsp+198h] [rbp+98h] BYREF
  int v612; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v613; // [rsp+1A8h] [rbp+A8h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v615; // [rsp+1B8h] [rbp+B8h] BYREF
  void *v616; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v617; // [rsp+1C8h] [rbp+C8h] BYREF
  void *v618; // [rsp+1D0h] [rbp+D0h]
  __int64 v619; // [rsp+1D8h] [rbp+D8h]
  __int64 v620; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v621; // [rsp+1E8h] [rbp+E8h] BYREF
  size_t v622; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v623; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v624; // [rsp+200h] [rbp+100h] BYREF
  _DWORD *v625; // [rsp+208h] [rbp+108h] BYREF
  BCRYPT_KEY_HANDLE phKey[2]; // [rsp+210h] [rbp+110h] BYREF
  unsigned __int64 v627; // [rsp+220h] [rbp+120h]
  __int128 v628; // [rsp+228h] [rbp+128h]
  __int128 v629; // [rsp+238h] [rbp+138h]
  __int128 v630; // [rsp+248h] [rbp+148h] BYREF
  __int128 v631; // [rsp+258h] [rbp+158h] BYREF
  __int128 v632; // [rsp+268h] [rbp+168h] BYREF
  __int128 v633; // [rsp+278h] [rbp+178h]
  __int128 v634; // [rsp+288h] [rbp+188h] BYREF
  unsigned __int64 v635; // [rsp+298h] [rbp+198h]
  __int128 v636; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v637; // [rsp+2B0h] [rbp+1B0h]
  _QWORD v638[2]; // [rsp+2B8h] [rbp+1B8h] BYREF
  __int64 v639; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v640; // [rsp+2D0h] [rbp+1D0h]
  __int128 v641; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v642; // [rsp+2E8h] [rbp+1E8h]
  _DWORD *v643; // [rsp+2F0h] [rbp+1F0h]
  _QWORD pPaddingInfo[3]; // [rsp+2F8h] [rbp+1F8h] BYREF
  ULONG v645[4]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v646; // [rsp+320h] [rbp+220h]
  __int64 v647; // [rsp+330h] [rbp+230h]
  _QWORD v648[3]; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v649[6]; // [rsp+350h] [rbp+250h] BYREF
  __int64 v650; // [rsp+380h] [rbp+280h] BYREF
  __int16 v651; // [rsp+388h] [rbp+288h]
  __int16 v652; // [rsp+38Ah] [rbp+28Ah]
  __int64 v653; // [rsp+38Ch] [rbp+28Ch]
  _DWORD v654[7]; // [rsp+394h] [rbp+294h] BYREF
  __m128i v655; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int128 v656; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 v657; // [rsp+3D0h] [rbp+2D0h]
  __int128 v658; // [rsp+3E0h] [rbp+2E0h]
  __int128 v659; // [rsp+3F0h] [rbp+2F0h]
  __int128 Source2; // [rsp+400h] [rbp+300h] BYREF
  __int128 v661; // [rsp+410h] [rbp+310h] BYREF
  __int128 v662; // [rsp+420h] [rbp+320h]
  __int64 v663; // [rsp+430h] [rbp+330h]
  __int128 v664; // [rsp+438h] [rbp+338h] BYREF
  __int128 v665; // [rsp+448h] [rbp+348h] BYREF
  __int128 v666; // [rsp+458h] [rbp+358h]
  __int128 v667; // [rsp+468h] [rbp+368h]
  __int128 v668; // [rsp+480h] [rbp+380h] BYREF
  __int128 v669; // [rsp+490h] [rbp+390h]
  __int128 v670; // [rsp+4A0h] [rbp+3A0h]
  __int128 v671; // [rsp+4B0h] [rbp+3B0h]
  __int128 v672; // [rsp+4C0h] [rbp+3C0h]
  __int128 v673; // [rsp+4D0h] [rbp+3D0h]
  _OWORD v674[2]; // [rsp+4E0h] [rbp+3E0h] BYREF
  int v675; // [rsp+500h] [rbp+400h]
  _QWORD Source1[4]; // [rsp+510h] [rbp+410h] BYREF
  __int128 v677; // [rsp+530h] [rbp+430h]
  __int128 v678; // [rsp+540h] [rbp+440h]
  __int128 v679; // [rsp+550h] [rbp+450h] BYREF
  __int128 v680; // [rsp+560h] [rbp+460h] BYREF
  __int128 v681; // [rsp+570h] [rbp+470h]
  __int128 v682; // [rsp+580h] [rbp+480h] BYREF
  __int128 v683; // [rsp+590h] [rbp+490h]
  __int128 v684; // [rsp+5A0h] [rbp+4A0h]
  __int128 v685; // [rsp+5B0h] [rbp+4B0h]
  __int128 v686; // [rsp+5C0h] [rbp+4C0h]
  __int128 v687; // [rsp+5D0h] [rbp+4D0h]
  __int128 v688; // [rsp+5E0h] [rbp+4E0h] BYREF
  __int128 v689; // [rsp+5F0h] [rbp+4F0h]
  __int128 v690; // [rsp+600h] [rbp+500h]
  __int128 v691; // [rsp+610h] [rbp+510h]
  __int128 v692; // [rsp+620h] [rbp+520h]
  __int128 v693; // [rsp+630h] [rbp+530h]
  __int128 v694; // [rsp+640h] [rbp+540h] BYREF
  __int128 v695; // [rsp+650h] [rbp+550h]
  __int128 v696; // [rsp+660h] [rbp+560h]
  __int128 v697; // [rsp+670h] [rbp+570h]
  __int128 v698; // [rsp+680h] [rbp+580h]
  __int128 v699; // [rsp+690h] [rbp+590h]
  __int64 v700; // [rsp+6A0h] [rbp+5A0h]
  __int128 v701; // [rsp+6B0h] [rbp+5B0h] BYREF
  __int128 v702; // [rsp+6C0h] [rbp+5C0h]
  __int128 v703; // [rsp+6D0h] [rbp+5D0h]
  __int128 v704; // [rsp+6E0h] [rbp+5E0h]
  __int128 v705; // [rsp+6F0h] [rbp+5F0h]
  __int128 v706; // [rsp+700h] [rbp+600h]
  __int64 v707; // [rsp+710h] [rbp+610h]
  _WORD v708[48]; // [rsp+720h] [rbp+620h] BYREF
  __int64 v709; // [rsp+780h] [rbp+680h]

  v3 = 0;
  v601 = 0;
  v576 = nullptr;
  v574 = nullptr;
  inited = 0;
  v577[0] = 0;
  v603 = 0;
  v665 = 0;
  v666 = 0;
  v667 = 0;
  if ( SkiUnrestrictedThreadCount >= 0 )
  {
    if ( IumpLimitedDispatchFromNormalDispatch != 0 )
    {
      if ( SkiMirrorOwner != 0 )
      {
        if ( *(_WORD *)(a1 + 2) == 263 )
        {
          SkiHibernateAborted = 1;
          _InterlockedExchange64(&SkiBarrierWait, 0);
          _InterlockedExchange64(&SkiMirrorOwner, 0);
        }
        else
        {
          v9 = SkiMirrorOwner;
          for ( i = (__int64)KeGetPcr()->NtTib.ExceptionList | 1; SkiMirrorOwner != 0; v9 = SkiMirrorOwner )
          {
            if ( v9 == 1 && (unsigned __int64)_InterlockedCompareExchange64(&SkiMirrorOwner, i, 1) < 2 )
              break;
            _mm_pause();
          }
        }
      }
      v6 = 1;
      goto LABEL_19;
    }
    v12 = *(_BYTE *)a1;
    if ( SkeNtKernelImportsInitialized != 2 )
    {
      if ( v12 == 2 && *(_WORD *)(a1 + 2) == 256 )
      {
        v653 = 0;
        memset(v654, 0, 12);
        v655 = 0;
        if ( *(_QWORD *)(a1 + 16) == 176 )
        {
          v13 = *(_QWORD *)(a1 + 8);
          v14 = (char *)(a1 + 24);
          v650 = 0;
          v652 = 0;
          v654[5] = 176;
          v15 = ((unsigned __int64)(v13 & 0xFFF) + 4271) >> 12;
          *(_QWORD *)&v654[3] = v13 & 0xFFFFFFFFFFFFF000uLL;
          v654[6] = v13 & 0xFFF;
          v651 = 8 * (v15 + 6);
          if ( (_DWORD)v15 != 0 )
          {
            v16 = (char *)&v655 - v14;
            do
            {
              *(_QWORD *)&v14[v16] = *(_QWORD *)v14;
              v14 += 8;
              LODWORD(v15) = v15 - 1;
            }
            while ( (_DWORD)v15 != 0 );
            LOWORD(v3) = v652;
          }
          v652 = v3 | 2;
          inited = SkmmMapMdl(&v650, 1);
          if ( inited >= 0 )
          {
            inited = SkeSetNtKernelImports(*(_QWORD *)&v654[1]);
            SkmmUnmapMdl(&v650);
          }
          goto LABEL_39;
        }
      }
      goto LABEL_32;
    }
    if ( v12 == 1 )
    {
      SkpsPrepareEnclaveCall(a1, a2);
      return 1;
    }
    if ( v12 != 2 )
    {
LABEL_32:
      inited = -1073741811;
LABEL_39:
      *(_BYTE *)(a1 + 1) = 1;
      *(_QWORD *)(a1 + 8) = inited;
      return 0;
    }
    v17 = *(unsigned __int16 *)(a1 + 2);
    LODWORD(BugCheckParameter2) = v17;
    if ( (unsigned int)(v17 - 223) > 2 )
    {
      if ( (unsigned int)(v17 - 227) > 1 )
      {
        if ( (_DWORD)v17 == 229 )
        {
          v18 = g_ExpectedIumInitializationPhase == 0;
        }
        else if ( (_DWORD)v17 == 216 )
        {
          v18 = g_ExpectedIumInitializationPhase == 0;
        }
        else
        {
          if ( (unsigned int)v17 >= 0xCF )
            goto LABEL_48;
          if ( (unsigned int)(v17 - 1) <= 2 || (_DWORD)v17 == 5 )
            v18 = g_ExpectedIumInitializationPhase == 2;
          else
            v18 = g_ExpectedIumInitializationPhase == 4;
        }
        if ( !v18 )
          goto LABEL_38;
        goto LABEL_55;
      }
      if ( g_ExpectedIumInitializationPhase != 0 )
        goto LABEL_38;
    }
    else if ( g_ExpectedIumInitializationPhase != 0 )
    {
LABEL_38:
      inited = -1073741790;
      goto LABEL_39;
    }
LABEL_48:
    if ( (unsigned int)v17 >= 0xEF )
    {
LABEL_56:
      StackBase = KeGetPcr()->NtTib.StackBase;
      v20 = (_DWORD *)StackBase[31];
      v643 = v20;
      if ( v20 != nullptr && *v20 != (_DWORD)v17 )
        StackBase[31] = 0;
      v21 = (void *)(_UNKNOWN *__ptr32)((char *)jpt_140013C07[(unsigned __int8)byte_14010A3E3[(unsigned int)(v17 - 1)]]
                                      + 0x140000000LL);
      switch ( (int)v17 )
      {
        case 1:
          v180 = __rdtsc();
          if ( _InterlockedCompareExchange(&g_ExpectedIumInitializationPhase, 3, 2) != 2 )
          {
            inited = -1073741790;
            goto LABEL_1243;
          }
          v181 = SkeDisableInterrupts();
          while ( _InterlockedCompareExchange(&SkpUpdateLock, 1, 0) != 0 )
          {
            if ( v181 != 0 )
              _enable();
            _mm_pause();
            SkeDisableInterrupts();
          }
          v182 = 0xFFFFF78000000000uLL;
          v183 = SkNtosUserSharedData;
          for ( j = 7; j != 0; --j )
          {
            v182 += 128LL;
            v185 = *(_OWORD *)v183;
            v183 += 128;
            *(_OWORD *)(v182 - 128) = v185;
            *(_OWORD *)(v182 - 112) = *(_OWORD *)(v183 - 112);
            *(_OWORD *)(v182 - 96) = *(_OWORD *)(v183 - 96);
            *(_OWORD *)(v182 - 80) = *(_OWORD *)(v183 - 80);
            *(_OWORD *)(v182 - 64) = *(_OWORD *)(v183 - 64);
            *(_OWORD *)(v182 - 48) = *(_OWORD *)(v183 - 48);
            *(_OWORD *)(v182 - 32) = *(_OWORD *)(v183 - 32);
            *(_OWORD *)(v182 - 16) = *(_OWORD *)(v183 - 16);
          }
          *(_OWORD *)v182 = *(_OWORD *)v183;
          *(_OWORD *)(v182 + 16) = *(_OWORD *)(v183 + 16);
          *(_OWORD *)(v182 + 32) = *(_OWORD *)(v183 + 32);
          *(_OWORD *)(v182 + 48) = *(_OWORD *)(v183 + 48);
          *(_OWORD *)(v182 + 64) = *(_OWORD *)(v183 + 64);
          *(_QWORD *)(v182 + 80) = *(_QWORD *)(v183 + 80);
          v186 = (__int128 *)0xFFFFF78000000720LL;
          v187 = 6;
          v188 = (__int128 *)(SkNtosUserSharedData + 1824);
          do
          {
            v186 += 8;
            v189 = *v188;
            v188 += 8;
            *(v186 - 8) = v189;
            *(v186 - 7) = *(v188 - 7);
            *(v186 - 6) = *(v188 - 6);
            *(v186 - 5) = *(v188 - 5);
            *(v186 - 4) = *(v188 - 4);
            *(v186 - 3) = *(v188 - 3);
            *(v186 - 2) = *(v188 - 2);
            *(v186 - 1) = *(v188 - 1);
            --v187;
          }
          while ( v187 != 0 );
          *v186 = *v188;
          v186[1] = v188[1];
          v186[2] = v188[2];
          v186[3] = v188[3];
          v186[4] = v188[4];
          v186[5] = v188[5];
          if ( MEMORY[0xFFFFF78000000268] == 0 )
          {
            MEMORY[0xFFFFF78000000264] = 1;
            MEMORY[0xFFFFF78000000268] = 1;
          }
          MEMORY[0xFFFFF780000003B8] = 0;
          MEMORY[0xFFFFF78000000300] = 10000000;
          MEMORY[0xFFFFF780000003C6] = ShvlpReferenceTscPage != 0 ? 3 : 0;
          MEMORY[0xFFFFF78000000294] = 0;
          MEMORY[0xFFFFF78000000308] = 0;
          MEMORY[0xFFFFF780000002D4] = 0;
          SkpUpdateLock = 0;
          if ( v181 != 0 )
            _enable();
          inited = SkInitSystem(4, 0);
          if ( inited < 0 )
            goto LABEL_1243;
          *(_QWORD *)(a1 + 16) = (int)SkCheckHibernationSupport();
          _InterlockedIncrement(&g_ExpectedIumInitializationPhase);
          SkWritePerfTraceEntry(0, 4, __rdtsc() - v180);
          goto LABEL_377;
        case 2:
          v240 = *(_QWORD *)(a1 + 8);
          v241 = 0;
          Src[0] = nullptr;
          if ( v240 == 0 )
            goto LABEL_549;
          inited = SkmmMapDataTransfer(v240, *(_QWORD *)(a1 + 16), 1, Src, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v242 = (const void **)Src[0];
          v241 = *((unsigned int *)Src[0] + 10);
          Pool = (void *)SkAllocatePool(512, v241, 1920226128);
          v3 = (ULONG_PTR)Pool;
          if ( Pool != nullptr )
          {
            memmove(Pool, v242[3], v241);
            SkmmUnmapDataTransfer(v242);
LABEL_549:
            inited = -1073741811;
            if ( v241 == 280 )
              inited = SkeStartProcessor(v3);
            if ( v3 != 0 )
              RtlpHpFreeHeap(qword_1401456C0, v3);
          }
          else
          {
            inited = -1073741670;
            SkmmUnmapDataTransfer(v242);
          }
          goto LABEL_1229;
        case 3:
          v244 = *(_QWORD *)(a1 + 24);
          v245 = *(unsigned int *)(a1 + 8);
          v246 = *(_QWORD *)(a1 + 16);
          v607 = 0;
          phKey[1] = (BCRYPT_KEY_HANDLE)(unsigned int)v245;
          v627 = v246;
          v628 = 0;
          if ( v244 != 0 && (int)SkmmMapDataTransfer(v244, *(_QWORD *)(a1 + 32), 2, &v607, 0) >= 0 )
          {
            *(_QWORD *)&v628 = *(_QWORD *)(v607 + 24);
            DWORD2(v628) = *(_DWORD *)(v607 + 40);
          }
          if ( _InterlockedExchange(&SkiProcessorStartupLock, 1) != 0 )
          {
            inited = -1073741790;
            goto LABEL_558;
          }
          if ( (unsigned int)v245 >= (unsigned int)SkeNumberProcessors )
          {
            inited = -1073741811;
            goto LABEL_578;
          }
          v247 = SkeProcessorBlock[v245];
          if ( (_DWORD)v245 != 0 )
          {
            v248 = *(_QWORD *)(v247 + 608);
            v249 = v627 >> 12;
            inited = SkiProtectProcessorStructure(v248, v627 >> 12, 1);
            if ( inited < 0 )
              goto LABEL_578;
            inited = SkpgVerifyPage(v248, 0x80000000LL, 0);
            if ( inited < 0 )
            {
              SkiProtectProcessorStructure(v248, v249, 0);
              goto LABEL_578;
            }
          }
          if ( (_QWORD)v628 != 0 )
          {
            v250 = DWORD2(v628);
            if ( DWORD2(v628) >= 0x4D0 )
            {
              *(_QWORD *)(v247 + 2288) = v628;
              *(_DWORD *)(v247 + 2296) = v250;
            }
          }
          _InterlockedIncrement(&SkiNumberReadyProcessors);
          if ( SkiNumberReadyProcessors != (_DWORD)SkeNumberProcessors || (ShvlpFlags & 4) != 0 )
            goto LABEL_578;
          v251 = 0;
          LODWORD(v589) = 1;
          v252 = 1;
          while ( 2 )
          {
            LODWORD(Size) = v251;
            v253 = 4;
            while ( v251 < 0x800 && _bittest(&SkeActiveProcessorsVp[(unsigned __int64)v251 >> 5], v251 & 0x1F) )
            {
              ++v251;
              ++v252;
              LODWORD(Size) = v251;
              LODWORD(v589) = v252;
              if ( v251 == 0 )
                goto LABEL_577;
            }
            ExceptionList = KeGetPcr()->NtTib.ExceptionList;
            v629 = 0;
            v584 = 0;
            while ( 1 )
            {
              v18 = !_BitScanForward(&v256, (unsigned int)ExceptionList[8].Next);
              v584 = v256;
              if ( v18 )
                break;
              if ( _interlockedbittestandreset((volatile signed __int32 *)&ExceptionList[8], v256) )
              {
                v253 = v584;
                goto LABEL_586;
              }
            }
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(0xFu);
            ExceptionList = KeGetPcr()->NtTib.ExceptionList;
            v584 = 4;
            BYTE4(v629) = CurrentIrql;
LABEL_586:
            LODWORD(v629) = v253;
            v258 = (__int64)ExceptionList[8].Handler + 4096 * v253;
            *((_QWORD *)&v629 + 1) = ExceptionList;
            memset_0((void *)(v258 + 13), 0, 0xE3u);
            v259 = Size;
            *(_QWORD *)v258 = -1;
            *(_BYTE *)(v258 + 12) = 1;
            *(_DWORD *)(v258 + 8) = v259;
            ShvlpInitializeVpContext(
              (__int64)KeGetPcr()->NtTib.ExceptionList,
              0,
              (__int64 (__fastcall **)())(v258 + 16));
            v260 = *(_QWORD *)((((unsigned __int64)&ShvlZeroPage >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            *(_QWORD *)cbInput = 0;
            v260 &= 0xFFFFFFFFFF000uLL;
            LODWORD(pbInput) = 0;
            HIDWORD(v579) = HIDWORD(v260);
            LODWORD(v579) = v260 + ((unsigned __int16)&ShvlZeroPage & 0xFFF);
            *(_QWORD *)(v258 + 216) = v579;
            v261 = (int)ShvlpInitiateVariableHypercall(15, v258, 0, 0, (int)pbInput, *(int **)cbInput);
            if ( v584 >= 4 )
              SkeLowerIrql(BYTE4(v629));
            else
              _interlockedbittestandset((volatile signed __int32 *)&ExceptionList[8], v584);
            if ( (_DWORD)v261 != -1070268402 )
            {
              if ( (v261 & 0x80000000) != 0LL )
                SkeBugCheckEx(0x5Cu, 0x56534Du, 2u, v261, 0);
              if ( (unsigned int)v589 >= (unsigned int)Size )
              {
                v251 = Size + 1;
                v252 = v589 + 1;
                LODWORD(v589) = v589 + 1;
                continue;
              }
            }
            break;
          }
LABEL_577:
          SkeProcessorsInitComplete = 1;
LABEL_578:
          SkiProcessorStartupLock = 0;
          if ( inited >= 0 )
          {
            v254 = v607;
            *(_DWORD *)(a1 + 16) = BYTE12(v628);
            if ( v254 != 0 )
              RtlpHpFreeHeap(qword_1401456C0, v254);
            goto LABEL_1229;
          }
LABEL_558:
          v213 = (PUCHAR)v607;
LABEL_559:
          if ( v213 != nullptr )
            SkmmUnmapDataTransfer(v213);
          goto LABEL_1229;
        case 4:
          if ( MEMORY[0xFFFFF78000000030] != 0 )
            goto LABEL_535;
          wcscpy_s((wchar_t *)0xFFFFF78000000030LL, 0x104u, (const wchar_t *)(SkNtosUserSharedData + 48));
          SkpgRegisterTraceLog(0);
          inited = SkpgConnect(0, 0, 1);
          if ( inited >= 0 )
          {
            v238 = *(_QWORD *)(a1 + 16);
            v239 = *(_QWORD *)(a1 + 8);
            if ( _InterlockedCompareExchange(&SkpspSystemDllRegistered, 1, 0) != 0 )
              SkeBugCheckEx(0x5Fu, 0x56534Du, 0x446C6Cu, 0, 0);
            if ( SkpKeepsNoSecrets != 0 )
              goto LABEL_376;
            inited = SkpspRegisterSystemDll(v239, &SkpspNativeDllInfo, PsIumSystemProcess + 152);
            if ( inited >= 0 )
            {
              if ( v238 == 0 )
                goto LABEL_376;
              inited = SkpspRegisterSystemDll(v238, &SkpspEnclaveRuntimeDllInfo, &SkpspEnclaveInfo);
              if ( inited >= 0 )
                goto LABEL_376;
            }
          }
          goto LABEL_377;
        case 5:
          if ( _InterlockedCompareExchange(&IumpSystemProcessRegistered, 0, 1) != 0 )
            goto LABEL_787;
          v235 = *(_QWORD *)(a1 + 8);
          v236 = *(_QWORD *)(a1 + 16);
          if ( v235 == 0
            || v236 == 0
            || _InterlockedCompareExchange64((volatile signed __int64 *)(PsIumSystemProcess + 56), v235, 0) != 0 )
          {
            goto LABEL_787;
          }
          LOBYTE(v235) = 1;
          *(_QWORD *)(PsIumSystemProcess + 48) = v236;
          Handle = SkobCreateHandle(PsIumSystemProcess, v235, 0, a1 + 24);
          if ( Handle < 0 )
            inited = Handle;
          goto LABEL_377;
        case 6:
          v22 = *(_QWORD *)(a1 + 16);
          v23 = *(_QWORD *)(a1 + 8);
          if ( SkpKeepsNoSecrets != 0 )
          {
            inited = -1073741790;
          }
          else
          {
            v24 = SkAllocatePool(512, 520, 543842895);
            if ( v24 != 0 )
            {
              *(_BYTE *)(v24 + 8) = 0;
              *(_QWORD *)v24 = 1397444418;
              v25 = v24 + 32;
              *(_QWORD *)(v24 + 24) = 1;
              *(_QWORD *)(v24 + 16) = &SkpsProcessType;
              memset_0((void *)(v24 + 32), 0, 0x1E8u);
              *(_QWORD *)(v25 + 48) = v23;
              *(_DWORD *)(v25 + 4) = 0;
              *(_QWORD *)(v25 + 24) = v25 + 16;
              *(_QWORD *)(v25 + 16) = v25 + 16;
              inited = SkmmCreateProcessAddressSpace(v25, 0, v22);
              if ( inited >= 0 )
              {
                *(_QWORD *)(v25 + 224) = 0;
                *(_QWORD *)(v25 + 368) = v25 + 360;
                *(_QWORD *)(v25 + 360) = v25 + 360;
                inited = SkobCreateHandle(v25, 1, 0, v577);
              }
              SkobDereferenceObject(v25);
            }
            else
            {
              inited = -1073741670;
            }
          }
          if ( (Microsoft_Windows_IsolatedUserModeEnableBits & 1) != 0 )
            McTemplateK0xqqz_EtwWriteTransfer((_DWORD)v21, (unsigned int)&IumProcessCreate, a3, 0, 0, inited, 0);
          if ( inited >= 0 )
            *(_QWORD *)(a1 + 16) = v577[0];
          goto LABEL_377;
        case 7:
          v26 = *(_QWORD *)(a1 + 48);
          v27 = nullptr;
          LOBYTE(v573) = 0;
          LODWORD(Size) = 0;
          v574 = nullptr;
          if ( v26 == 0 )
            goto LABEL_99;
          inited = SkmmMapDataTransfer(v26, *(_QWORD *)(a1 + 56), 1, &v574, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v28 = v574;
          v29 = *((unsigned int *)v574 + 10);
          LODWORD(Size) = v29;
          if ( (_DWORD)v29 != 8 && (unsigned int)(v29 - 24) > 0x6F )
          {
            inited = -1073741811;
LABEL_78:
            v32 = *((_WORD *)v28 + 5);
            SkmmUnmapMdl(v28);
            if ( (v32 & 0x100) != 0 )
              goto LABEL_104;
            v33 = (ULONG_PTR)v28;
            goto LABEL_103;
          }
          v30 = v29;
          v31 = (_QWORD *)SkAllocatePool(512, v29, 1349807689);
          v591 = v31;
          v27 = v31;
          if ( v31 == nullptr )
          {
            inited = -1073741670;
            goto LABEL_78;
          }
          memset_0(v31, 0, v30);
          memmove(v27, *((const void **)v28 + 3), v30);
          SkmmUnmapDataTransfer(v28);
          v34 = 0;
          if ( v30 == 8 )
            goto LABEL_99;
          if ( (v30 & 7) != 0 )
            goto LABEL_98;
          v35 = v27 + 1;
          v602 = v27 + 1;
          v36 = (unsigned int)(v30 - 8) >> 3;
          v37 = 0;
          v38 = 0;
          if ( v36 == 0 )
            goto LABEL_95;
          do
          {
            v39 = &v35[v37];
            v40 = *((_DWORD *)v39 + 1);
            if ( (_BYTE)v40 != 0 || v40 >= 0x100 || (*((_BYTE *)v39 + 3) & 0xF0) != 0 )
              goto LABEL_98;
            v41 = `IsTrustletCreateAttributeWellFormed'::`2'::KnownAttributeTypes;
            for ( k = 0; k < 5; ++k )
            {
              if ( *((_BYTE *)v39 + 2) == 20 )
                v34 = 1;
              if ( *(_DWORD *)v39 == **v41 )
                break;
              ++v41;
            }
            if ( k == 5 )
              goto LABEL_98;
            v35 = v602;
            v37 += *((unsigned __int8 *)v39 + 1) + 1;
            ++v38;
          }
          while ( v37 < v36 );
          if ( v38 > 4 )
            goto LABEL_98;
          v27 = v591;
LABEL_95:
          if ( v37 != v36 || v34 == 0 && *v27 == 0 )
          {
LABEL_98:
            v27 = v591;
            inited = -1073741811;
LABEL_102:
            v33 = (ULONG_PTR)v27;
LABEL_103:
            RtlpHpFreeHeap(qword_1401456C0, v33);
            goto LABEL_104;
          }
LABEL_99:
          inited = SkpsInitializeProcess(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     v27,
                     (unsigned int)Size,
                     (__int64)&v573);
          if ( inited >= 0 )
          {
            LOBYTE(v3) = (_BYTE)v573 != 0;
            v603 = v3 + 1;
          }
          if ( v27 != nullptr )
            goto LABEL_102;
LABEL_104:
          if ( inited < 0 )
          {
LABEL_1230:
            if ( (_DWORD)BugCheckParameter2 == 208 )
            {
LABEL_1242:
              SkeBugCheckStatus = inited;
            }
            else if ( (_DWORD)BugCheckParameter2 != 1 )
            {
              goto LABEL_377;
            }
LABEL_1243:
            SkeBugCheckEx(0x5Fu, 0x56534Du, (unsigned int)BugCheckParameter2, 0, inited);
          }
          *(_QWORD *)(a1 + 16) = v603;
          goto LABEL_377;
        case 8:
          Thread = SkpsCreateThread(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 56),
                     a1 + 16);
          goto LABEL_1228;
        case 9:
          v44 = SkeReferenceThread(*(unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 16));
          v45 = v44;
          if ( v44 == 0 )
            goto LABEL_210;
          v46 = *(_DWORD **)(v44 + 72);
          if ( v46 == nullptr || (*v46 & 0x200) != 0 )
          {
            inited = -1073741811;
          }
          else if ( (*(_DWORD *)(v44 + 172) & 2) == 0 )
          {
            if ( (*v46 & 0x10) != 0 )
              _InterlockedOr((volatile signed __int32 *)(v44 + 172), 2u);
            else
              SkiTerminateAllThreads(v46, 0, 0);
          }
          v47 = *(_QWORD *)(v45 + 216);
          while ( (v47 & 1) != 0 )
          {
            v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 216), v47 - 2, v47);
            v18 = v47 == v48;
            v47 = v48;
            if ( v18 )
              goto LABEL_1229;
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v47, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            SkeAlertThreadByThreadId(*(_QWORD *)(v47 + 8));
          goto LABEL_1229;
        case 10:
          if ( KeGetCurrentIrql() == 0 && *(_BYTE *)(a2 + 297) != 0 )
            SkpsTerminateThread();
          goto LABEL_787;
        case 11:
          Thread = SkpsRundownProcess(*(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 12:
          v59 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v597 = 0;
          inited = SkobReferenceObjectByHandle(v59, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v597, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v60 = v597;
          if ( (*(_DWORD *)v597 & 2) == 0 )
          {
            inited = -1073740007;
            goto LABEL_159;
          }
          v61 = *(_QWORD *)(v597 + 80);
          do
          {
            v62 = v61;
            if ( (v61 & 1) == 0 )
              goto LABEL_158;
            v63 = v61 + 2;
            if ( v63 == 1 )
              goto LABEL_158;
            v61 = _InterlockedCompareExchange64((volatile signed __int64 *)(v60 + 80), v63, v62);
          }
          while ( v62 != v61 );
          v60 = v597;
          inited = 0;
          if ( (*(_DWORD *)v597 & 0x400) != 0 )
          {
            v64 = *(_QWORD *)(v597 + 80);
            while ( (v64 & 1) != 0 )
            {
              v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v60 + 80), v64 - 2, v64);
              v18 = v64 == v65;
              v64 = v65;
              if ( v18 )
                goto LABEL_158;
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v64, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v64 + 8));
LABEL_158:
            v60 = v597;
            inited = -1073741816;
            goto LABEL_159;
          }
          v576 = (volatile signed __int32 *)v597;
LABEL_159:
          SkobDereferenceObject(v60);
          if ( inited < 0 )
            goto LABEL_377;
          if ( (*v576 & 0x1000) != 0 )
            goto LABEL_184;
          v66 = KeGetPcr()->NtTib.StackBase;
          v67 = 0;
          v582 = 0;
          v68 = nullptr;
          if ( v576 != (volatile signed __int32 *)1 )
            v68 = v576;
          v617 = 4;
          v69 = v66[10];
          v66[10] = v68;
          if ( v68 != nullptr )
            ((void (*)(void))SkeSelectProcessAddressSpace)();
          pbInput = (PUCHAR)&v617;
          if ( v69 == 0 )
            v69 = 1;
          Policy = SkpspFindPolicy((_DWORD)v576, 2, 7, (unsigned int)&v582, (__int64)pbInput);
          if ( Policy < 0 || v582 >= 4 )
          {
            DbgPrint(
              "%hs: SkpspFindPolicy returned 0x%x and DebugEnable is %d.\n",
              "SkpsIsProcessDebuggingEnabled",
              Policy,
              v582);
          }
          else if ( v582 != 0 )
          {
            if ( v582 == 1 )
            {
              v67 = 1;
            }
            else if ( v582 == 2 )
            {
              v67 = (unsigned int)SkIsSecureBootEnabled() == -2143092730;
            }
            else
            {
              v67 = BYTE1(*v576) & 1;
            }
          }
          v71 = KeGetPcr()->NtTib.StackBase;
          if ( v69 == 1 )
          {
            v71[10] = 0;
          }
          else
          {
            v71[10] = v69;
            SkeSelectProcessAddressSpace(v69);
          }
          if ( v67 != 0 )
          {
LABEL_184:
            SkpsEnableDebugging(v576, *(unsigned __int8 *)(a1 + 16));
            inited = 0;
          }
          else
          {
            inited = -1073741790;
          }
          v57 = *((_QWORD *)v576 + 10);
          while ( (v57 & 1) != 0 )
          {
            v72 = _InterlockedCompareExchange64((volatile signed __int64 *)v576 + 10, v57 - 2, v57);
            v18 = v57 == v72;
            v57 = v72;
            if ( v18 )
              goto LABEL_1229;
          }
          goto LABEL_145;
        case 13:
          v82 = SkeReferenceThread(*(unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 16));
          v83 = v82;
          if ( v82 == 0 )
          {
LABEL_210:
            inited = -1073741275;
            goto LABEL_377;
          }
          *(_QWORD *)(a1 + 16) = *(_QWORD *)(v82 + 160);
          v84 = *(_QWORD *)(v82 + 216);
          while ( (v84 & 1) != 0 )
          {
            v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(v83 + 216), v84 - 2, v84);
            v18 = v84 == v85;
            v84 = v85;
            if ( v18 )
              goto LABEL_377;
          }
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v84, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            SkeAlertThreadByThreadId(*(_QWORD *)(v84 + 8));
          goto LABEL_377;
        case 14:
        case 15:
          v86 = KeGetPcr()->NtTib.StackBase;
          v87 = *(_QWORD *)(a1 + 16);
          v88 = *(_QWORD *)(a1 + 8);
          v89 = *(unsigned __int16 *)(a1 + 2);
          v90 = (_DWORD *)v86[9];
          *(_QWORD *)&v590 = 0;
          LODWORD(v577[0]) = 0;
          v574 = nullptr;
          Src[0] = nullptr;
          if ( v90 != nullptr && v90 != (_DWORD *)PsIumSystemProcess && (*v90 & 0x10) != 0 )
          {
            v91 = SkmmMapDataTransfer(v88, v87, (unsigned int)(v89 != 15) + 1, &v574, 0);
            v92 = v574;
            inited = v91;
            if ( v91 >= 0 )
            {
              v93 = SkpsValidateExtendedContext(*((void **)v574 + 3), *((unsigned int *)v574 + 10), (__int64)Src);
              v94 = v590;
              inited = v93;
              if ( v93 >= 0 )
              {
                v95 = Src[0];
                inited = SkpsGetSetContext((ULONG_PTR)v86);
                if ( inited >= 0 && v89 == 14 )
                  memmove(*((void **)v92 + 3), v95, (unsigned int)(v94 + LODWORD(v577[0]) - (_DWORD)v95));
              }
              if ( v94 != 0 )
                RtlpHpFreeHeap(qword_1401456C0, v94);
            }
            if ( v92 != nullptr )
            {
              v96 = *((_WORD *)v92 + 5);
              SkmmUnmapMdl(v92);
              if ( (v96 & 0x100) == 0 )
                RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v92);
            }
          }
          else
          {
            inited = -1073741823;
          }
          goto LABEL_1229;
        case 16:
          v97 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v599 = 0;
          inited = SkobReferenceObjectByHandle(v97, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v599, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v98 = v599;
          if ( (*(_DWORD *)v599 & 2) == 0 )
          {
            inited = -1073740007;
            goto LABEL_243;
          }
          v99 = *(_QWORD *)(v599 + 80);
          do
          {
            v100 = v99;
            if ( (v99 & 1) == 0 )
              goto LABEL_242;
            v101 = v99 + 2;
            if ( v101 == 1 )
              goto LABEL_242;
            v99 = _InterlockedCompareExchange64((volatile signed __int64 *)(v98 + 80), v101, v100);
          }
          while ( v100 != v99 );
          v98 = v599;
          inited = 0;
          if ( (*(_DWORD *)v599 & 0x400) != 0 )
          {
            v102 = *(_QWORD *)(v599 + 80);
            while ( (v102 & 1) != 0 )
            {
              v103 = _InterlockedCompareExchange64((volatile signed __int64 *)(v98 + 80), v102 - 2, v102);
              v18 = v102 == v103;
              v102 = v103;
              if ( v18 )
                goto LABEL_242;
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v102, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v102 + 8));
LABEL_242:
            v98 = v599;
            inited = -1073741816;
            goto LABEL_243;
          }
          v576 = (volatile signed __int32 *)v599;
LABEL_243:
          SkobDereferenceObject(v98);
          if ( inited < 0 )
            goto LABEL_377;
          SkpsSendDebugAttachNotifications(v576, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
          v57 = *((_QWORD *)v576 + 10);
          while ( (v57 & 1) != 0 )
          {
            v104 = _InterlockedCompareExchange64((volatile signed __int64 *)v576 + 10, v57 - 2, v57);
            v18 = v57 == v104;
            v57 = v104;
            if ( v18 )
              goto LABEL_1229;
          }
          goto LABEL_145;
        case 17:
          inited = SkpsReferenceProcessByHandle(*(_QWORD *)(a1 + 8), 0, &v576);
          if ( inited < 0 )
            goto LABEL_377;
          v162 = SkmmMapDataTransfer(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 2, &v601, 0);
          v163 = v576;
          inited = v162;
          if ( v162 >= 0 )
          {
            v164 = v601;
            v165 = *(_QWORD *)(a1 + 16);
            *(_QWORD *)cbInput = Src;
            *(_QWORD *)&v590 = 0;
            v166 = *(_DWORD *)(v601 + 40);
            v167 = *(_QWORD *)(v601 + 24);
            Src[0] = nullptr;
            v577[0] = 0;
            v574 = nullptr;
            inited = SkmiObtainLockedImageVad((__int64)v576, v165, v577, (unsigned int **)&v574, &v590, Src);
            if ( inited >= 0 )
            {
              inited = SkGetEtwDebugId(v590, Src[0], v167, v166, a1 + 40);
              SkmiUnlockVad(v574);
              SkmiDereferenceVad(v574);
              SkiAttachProcess(v577[0]);
            }
            SkmmUnmapDataTransfer(v164);
          }
          SkReleaseRundownProtection(v163 + 20);
          goto LABEL_1229;
        case 18:
          v105 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v600 = 0;
          inited = SkobReferenceObjectByHandle(v105, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v600, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v106 = v600;
          if ( (*(_DWORD *)v600 & 2) != 0 )
          {
            v107 = *(_QWORD *)(v600 + 80);
            do
            {
              v108 = v107;
              if ( (v107 & 1) == 0 )
                goto LABEL_262;
              v109 = v107 + 2;
              if ( v109 == 1 )
                goto LABEL_262;
              v107 = _InterlockedCompareExchange64((volatile signed __int64 *)(v106 + 80), v109, v108);
            }
            while ( v108 != v107 );
            v106 = v600;
            inited = 0;
            if ( (*(_DWORD *)v600 & 0x400) == 0 )
            {
              v112 = (volatile signed __int32 *)v600;
              v576 = (volatile signed __int32 *)v600;
LABEL_264:
              SkobDereferenceObject(v106);
              if ( inited >= 0 )
              {
                if ( (int)SkmmMapDataTransfer(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 2, &v601, 0) >= 0 )
                {
                  v113 = *(_QWORD *)(v601 + 24);
                  v582 = *(_DWORD *)(v601 + 40);
                  _InterlockedAnd(v112, 0xFFFFFEFF);
                  v114 = v576;
                  while ( 1 )
                  {
                    inited = BCryptGenRandom(nullptr, (PUCHAR)v576 + 376, 8u, 2u);
                    if ( inited < 0 )
                      break;
                    if ( *((_QWORD *)v576 + 47) != 0 )
                    {
                      pPaddingInfo[0] = L"SHA1";
                      v590 = 0;
                      pPaddingInfo[1] = 0;
                      pPaddingInfo[2] = 0;
                      v574 = nullptr;
                      Src[0] = nullptr;
                      if ( v582 > 0x1C )
                      {
                        inited = SkpsGetTrustletCrashdumpKey(v576, Src, &v574, &v590);
                        if ( inited >= 0 )
                        {
                          phKey[0] = nullptr;
                          inited = BCryptImportKeyPair(
                                     hAlgorithm,
                                     nullptr,
                                     L"RSAPUBLICBLOB",
                                     phKey,
                                     v574,
                                     (ULONG)Src[0],
                                     0);
                          if ( inited >= 0 )
                          {
                            v115 = phKey[0];
                            pcbResult = 0;
                            inited = BCryptEncrypt(
                                       phKey[0],
                                       (PUCHAR)v114 + 376,
                                       8u,
                                       pPaddingInfo,
                                       nullptr,
                                       0,
                                       (PUCHAR)(v113 + 28),
                                       v582 - 28,
                                       &pcbResult,
                                       4u);
                            if ( inited >= 0 )
                            {
                              v116 = v590;
                              *(_QWORD *)v113 = 1;
                              *(_OWORD *)(v113 + 8) = v116;
                              *(_DWORD *)(v113 + 24) = 5;
                              LODWORD(v3) = pcbResult + 28;
                            }
                            if ( v115 != nullptr )
                              BCryptDestroyKey(v115);
                          }
                        }
                        if ( v574 != nullptr )
                          RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v574);
                      }
                      else
                      {
                        inited = -1073741789;
                        LODWORD(v3) = 540;
                      }
                      break;
                    }
                  }
                  SkmmUnmapDataTransfer(v601);
                  *(_QWORD *)(a1 + 16) = (unsigned int)v3;
                  SkReleaseRundownProtection(v114 + 20);
                }
                else
                {
                  inited = -1073741811;
                  SkReleaseRundownProtection(v112 + 20);
                }
                goto LABEL_1229;
              }
              goto LABEL_377;
            }
            v110 = *(_QWORD *)(v600 + 80);
            while ( (v110 & 1) != 0 )
            {
              v111 = _InterlockedCompareExchange64((volatile signed __int64 *)(v106 + 80), v110 - 2, v110);
              v18 = v110 == v111;
              v110 = v111;
              if ( v18 )
                goto LABEL_262;
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v110, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v110 + 8));
LABEL_262:
            v106 = v600;
            inited = -1073741816;
          }
          else
          {
            inited = -1073740007;
          }
          v112 = v576;
          goto LABEL_264;
        case 19:
          inited = SkpsReferenceProcessByHandle(*(_QWORD *)(a1 + 8), 0, &v576);
          if ( inited < 0 )
            goto LABEL_377;
          inited = -1073741790;
          if ( *(_DWORD *)(a1 + 16) == 8 )
          {
            v117 = _InterlockedExchange64((volatile __int64 *)v576 + 47, 0);
            if ( v117 != 0 && *(_QWORD *)(a1 + 24) == v117 )
            {
              _InterlockedOr(v576, 0x100u);
              inited = 0;
            }
          }
          SkReleaseRundownProtection(v576 + 20);
          goto LABEL_1229;
        case 20:
          v620 = 0;
          v420 = nullptr;
          v664 = 0;
          v421 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkpsProcessListLock);
          v423 = (__int64 *)SkpsProcessList;
          if ( (__int64 *)SkpsProcessList == &SkpsProcessList )
            goto LABEL_905;
          while ( 2 )
          {
            v424 = v423 - 29;
            v425 = *(v423 - 19);
            while ( 1 )
            {
              v426 = v425;
              if ( (v425 & 1) == 0 )
                break;
              v427 = v425 + 2;
              if ( v427 == 1 )
                break;
              v425 = _InterlockedCompareExchange64(v424 + 10, v427, v426);
              if ( v426 == v425 )
              {
                if ( (int)SkpsQueryProcessAttribute(v423 - 29, 1049088, v422, &v664, 16) >= 0 )
                {
                  v575 = false;
                  v575 = (_QWORD)v664 == *(_QWORD *)(a1 + 24) && *((_QWORD *)&v664 + 1) == *(_QWORD *)(a1 + 32);
                  if ( v575 )
                  {
                    v420 = v423 - 29;
                    goto LABEL_905;
                  }
                }
                SkReleaseRundownProtection(v424 + 10);
                break;
              }
            }
            v423 = (__int64 *)*v423;
            if ( v423 != &SkpsProcessList )
              continue;
            break;
          }
LABEL_905:
          SkpsProcessListLock = 0;
          SkeLowerIrql(v421);
          if ( v420 == nullptr )
            goto LABEL_909;
          v428 = *(_QWORD *)(a1 + 40);
          if ( v428 != 0 && v420[52] != v428 )
          {
            SkReleaseRundownProtection(v420 + 10);
LABEL_909:
            inited = -1073741772;
            goto LABEL_377;
          }
          v429 = *(_QWORD *)(a1 + 8);
          inited = -1073741823;
          if ( v429 == 0 )
            goto LABEL_932;
          inited = SkmmMapDataTransfer(v429, *(_QWORD *)(a1 + 16), 2, &v620, 0);
          if ( inited < 0 )
            goto LABEL_932;
          v430 = v620;
          v431 = *(_DWORD *)(a1 + 48);
          v432 = *(unsigned int *)(v620 + 40);
          v583 = *(void **)(v620 + 24);
          if ( v431 >= 8 )
          {
            inited = -1073741446;
            goto LABEL_931;
          }
          if ( v420 == (__int64 *)1 || (*(_DWORD *)v420 & 0x1600) != 0 || (*(_DWORD *)v420 & 2) == 0 )
          {
            inited = -1073741811;
            goto LABEL_931;
          }
          inited = -1073741181;
          SkpspLockProcessExclusive(v420);
          v433 = 0;
          v434 = v420[55];
          if ( (__int64 *)v434 == v420 + 55 )
            goto LABEL_926;
          while ( 1 )
          {
            v433 = v434;
            if ( *(_DWORD *)(v434 + 16) == v431 )
              break;
            v434 = *(_QWORD *)v434;
            if ( (__int64 *)v434 == v420 + 55 )
            {
              SkpspUnlockProcessExclusive(v420);
              v430 = v620;
              goto LABEL_931;
            }
          }
          v435 = *(unsigned int *)(v434 + 20);
          if ( v435 > v432 )
          {
            v432 = (unsigned int)v435;
            inited = -1073741789;
            SkpspUnlockProcessExclusive(v420);
            v430 = v620;
LABEL_931:
            *(_QWORD *)(a1 + 16) = v432;
            SkmmUnmapDataTransfer(v430);
LABEL_932:
            SkReleaseRundownProtection(v420 + 10);
            goto LABEL_1229;
          }
          v436 = *(_QWORD *)v434;
          if ( *(_QWORD *)(*(_QWORD *)v434 + 8LL) == v434 )
          {
            v437 = *(ULONG_PTR **)(v434 + 8);
            if ( *v437 == v434 )
            {
              *v437 = v436;
              *(_QWORD *)(v436 + 8) = v437;
LABEL_926:
              SkpspUnlockProcessExclusive(v420);
              if ( v433 != 0 )
              {
                memmove(v583, (const void *)(v433 + 24), *(unsigned int *)(v433 + 20));
                v432 = *(unsigned int *)(v433 + 20);
                RtlpHpFreeHeap(qword_1401456C0, v433);
                inited = 0;
              }
              v430 = v620;
              goto LABEL_931;
            }
          }
          goto LABEL_929;
        case 21:
          v438 = *(_QWORD *)(a1 + 8);
          v439 = nullptr;
          v440 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkpsProcessListLock);
          v441 = (__int64 *)SkpsProcessList;
          if ( (__int64 *)SkpsProcessList != &SkpsProcessList )
          {
            while ( v441[23] != v438 )
            {
              v441 = (__int64 *)*v441;
              if ( v441 == &SkpsProcessList )
                goto LABEL_939;
            }
            v439 = v441 - 29;
            if ( (unsigned __int8)SkAcquireRundownProtection(v441 - 19) == 0 )
              v439 = nullptr;
          }
LABEL_939:
          SkpsProcessListLock = 0;
          SkeLowerIrql(v440);
          if ( v439 != nullptr )
            SkReleaseRundownProtection(v439 + 10);
          inited = 0;
          LOBYTE(v3) = v439 != nullptr;
          *(_QWORD *)(a1 + 16) = v3;
          goto LABEL_377;
        case 22:
          Thread = SkmmCreateSecureAllocation(*(_QWORD *)(a1 + 8), a1 + 16);
          goto LABEL_1228;
        case 23:
          v363 = *(_QWORD *)(a1 + 32);
          v364 = *(_QWORD *)(a1 + 24);
          v365 = *(_QWORD *)(a1 + 16);
          v366 = *(_QWORD *)(a1 + 8);
          v615 = 0;
          inited = SkmmMapDataTransfer(v364, v363, 1, &v615, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v368 = v615;
          *(_QWORD *)cbInput = 0;
          LOBYTE(v367) = 1;
          v609 = 0;
          v369 = *(unsigned int *)(v615 + 40);
          v583 = *(void **)(v615 + 24);
          inited = SkobReferenceObjectByHandle(
                     v366,
                     0,
                     v367,
                     (unsigned int)&SkmiSecureAllocationType,
                     (__int64)&v609,
                     0);
          if ( inited >= 0 )
          {
            v370 = KeGetPcr()->NtTib.StackBase;
            if ( v370 != nullptr )
            {
              v371 = v370[18];
              if ( v371 != 0 )
                --*(_WORD *)(qword_140150160 + v371);
            }
            v372 = v609 + 16;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v609 + 16), 0) )
              RtlpAcquireSRWLockExclusiveContended(v372);
            v373 = v609;
            if ( *(_QWORD *)v609 != 0 && v365 >= *(_QWORD *)(v609 + 24) )
            {
              v374 = *(_QWORD *)(v609 + 8) << 12;
              if ( v365 >= v374 || (v375 = v369 + v365, v369 + v365 > v374) || v375 < v365 )
              {
                inited = -1073741811;
              }
              else
              {
                memmove((void *)(v365 + *(_QWORD *)v609), v583, v369);
                *(_QWORD *)(v373 + 24) = v375;
                inited = 0;
              }
            }
            else
            {
              inited = -1073741800;
            }
            SkReleasePushLockExclusive(v373 + 16);
            v377 = KeGetPcr()->NtTib.StackBase;
            if ( v377 != nullptr )
            {
              v378 = v377[18];
              if ( v378 != 0 )
              {
                v18 = (*(_WORD *)(qword_140150160 + v378))++ == 0xFFFF;
                if ( v18
                  && *(_QWORD *)(qword_140150170 + v378) != qword_140150170 + v377[17]
                  && *(_WORD *)(qword_140150168 + v378) == 0 )
                {
                  SkiCheckForKernelApcDelivery(qword_140150170, v378, v376);
                }
              }
            }
            SkobDereferenceObject(v609);
            v368 = v615;
          }
          SkmmUnmapDataTransfer(v368);
          goto LABEL_1229;
        case 24:
          v379 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v583 = *(void **)(a1 + 16);
          v611 = nullptr;
          inited = SkobReferenceObjectByHandle(v379, 0, a3, (unsigned int)&SkmiSecureAllocationType, (__int64)&v611, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v380 = KeGetPcr()->NtTib.StackBase;
          if ( v380 != nullptr )
          {
            v381 = v380[18];
            if ( v381 != 0 )
              --*(_WORD *)(qword_140150160 + v381);
          }
          v382 = v611;
          if ( _interlockedbittestandset64(v611 + 4, 0) )
            RtlpAcquireSRWLockExclusiveContended(v382 + 4);
          v383 = v611;
          inited = SkciCreateCodeCatalog(*(_QWORD *)v611, *((_QWORD *)v611 + 1) << 12, v583, a1 + 16);
          if ( inited >= 0 )
          {
            *(_QWORD *)v383 = 0;
            SkobCloseHandleEx(v379, (_DWORD)v383, 0, 0, 0);
          }
          SkReleasePushLockExclusive(v382 + 4);
          v385 = KeGetPcr()->NtTib.StackBase;
          if ( v385 != nullptr )
          {
            v386 = v385[18];
            if ( v386 != 0 )
            {
              v18 = (*(_WORD *)(qword_140150160 + v386))++ == 0xFFFF;
              if ( v18
                && *(_QWORD *)(qword_140150170 + v386) != qword_140150170 + v385[17]
                && *(_WORD *)(qword_140150168 + v386) == 0 )
              {
                SkiCheckForKernelApcDelivery(qword_140150170, v386, v384);
              }
            }
          }
          SkobDereferenceObject(v611);
          goto LABEL_1229;
        case 25:
          Thread = SkmmCreateSecureImageSection(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_BYTE *)(a1 + 24),
                     *(_DWORD *)(a1 + 32),
                     *(_DWORD *)(a1 + 40),
                     (_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 26:
          v391 = *(_QWORD *)(a1 + 16);
          v392 = *(_QWORD *)(a1 + 8);
          Src[0] = nullptr;
          v656 = 0;
          v657 = 0;
          v658 = 0;
          v659 = 0;
          SkmmInitializeShortMdl(&v656, v391, 72, a1 + 24);
          LOBYTE(v393) = 1;
          inited = SkobReferenceObjectByHandle(v392, 0, v393, (unsigned int)&SkmiImageType, (__int64)Src, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v394 = SkmmMapMdl(&v656, 2);
          v395 = Src[0];
          inited = v394;
          if ( v394 >= 0 )
            inited = SkciFinalizeSecureImageHash(*((_QWORD *)Src[0] + 18), *((_QWORD *)&v657 + 1));
          if ( (BYTE10(v656) & 1) != 0 )
            SkmmUnmapMdl(&v656);
          SkobDereferenceObject(v395);
          goto LABEL_1229;
        case 27:
          Thread = SkmmFinishSecureImageValidation(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 24),
                     *(_BYTE *)(a1 + 28),
                     a1 + 29,
                     a1 + 32,
                     a1 + 40,
                     a1 + 48);
          goto LABEL_1228;
        case 28:
          v403 = *(_QWORD *)(a1 + 8);
          v404 = *(_QWORD *)(a1 + 32);
          v405 = *(_QWORD *)(a1 + 24);
          LOBYTE(a3) = 1;
          v625 = nullptr;
          inited = SkobReferenceObjectByHandle(v403, 0, a3, (unsigned int)&SkmiImageType, (__int64)&v625, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v406 = v625;
          if ( (*v625 & 0x20) == 0 )
          {
            SKMI_IMAGE_SECURITY(11, 0, (_DWORD)v625, 0, 0);
            inited = -1073741819;
            SkobDereferenceObject(v406);
            goto LABEL_1229;
          }
          if ( (v625[39] & 4) == 0 )
          {
            inited = -1073740760;
            SkobDereferenceObject(v625);
            goto LABEL_1229;
          }
          if ( v625[40] == 0 )
          {
            inited = 0;
            SkobDereferenceObject(v625);
            goto LABEL_1229;
          }
          inited = SkmiLockImageExclusive((__int64)v625);
          if ( inited < 0 )
            goto LABEL_875;
          if ( *((_QWORD *)v406 + 21) != 0 )
          {
            v406[34] = 0;
            inited = 255;
            SkobDereferenceObject(v406);
          }
          else
          {
            v407 = (unsigned int)v406[41];
            v408 = (unsigned int)v406[40];
            v616 = nullptr;
            v622 = 0;
            v621 = 0;
            inited = SkmiCaptureAndValidateImageData(
                       (__int64)v406,
                       v405,
                       v404,
                       v408,
                       0,
                       v407,
                       (__int64)&v616,
                       &v622,
                       &v621);
            if ( inited >= 0 )
            {
              v409 = (unsigned __int64)v616;
              if ( v621 == *((_DWORD *)v616 + 1) )
              {
                v410 = (void *)SkAllocatePool(512, v621, 1346923849);
                v411 = v410;
                if ( v410 != nullptr )
                {
                  memmove(v410, (const void *)v409, *(unsigned int *)(v409 + 4));
                  *((_QWORD *)v406 + 21) = v411;
                }
                else
                {
                  inited = -1073741670;
                }
              }
              else
              {
                inited = -1073741701;
              }
              SkmmFreeIndependentPages(v409 & 0xFFFFFFFFFFFFF000uLL, v622);
              v406[34] = 0;
LABEL_875:
              SkobDereferenceObject(v406);
            }
            else
            {
              v616 = nullptr;
              v406[34] = 0;
              SkobDereferenceObject(v406);
            }
          }
          goto LABEL_1229;
        case 29:
          Thread = SkmmPrepareImageRelocations(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     *(_QWORD *)(a1 + 56),
                     *(_QWORD *)(a1 + 64));
          goto LABEL_1228;
        case 30:
          Thread = SkmmRelocateImage(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 31:
          LOBYTE(a3) = 1;
          Thread = SkobCloseHandle(*(_QWORD *)(a1 + 8), 0, a3, 0);
          goto LABEL_1228;
        case 32:
          v387 = *(_QWORD *)(a1 + 32);
          v388 = *(_QWORD *)(a1 + 24);
          v389 = *(_QWORD *)(a1 + 16);
          v390 = *(_QWORD *)(a1 + 8);
          v632 = 0;
          v633 = 0;
          if ( (SkmiFlags & 0x10) == 0 )
            goto LABEL_377;
          inited = SkmmMapDataTransfer(v388, v387, 2147483649LL, &v632, (char *)&v632 + 8);
          if ( inited < 0 )
            goto LABEL_377;
          if ( *(_DWORD *)(v632 + 40) != 0 )
          {
            *(_QWORD *)&v633 = v390;
            *((_QWORD *)&v633 + 1) = v389;
            inited = SkmiOperateOnLockedNar(*((_QWORD *)&v632 + 1), SkmiValidateDynamicCodePages, &v632);
          }
          else
          {
            inited = -1073741811;
          }
          SkmmUnmapDataTransfer(v632);
          goto LABEL_1229;
        case 33:
          v396 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v397 = *(_QWORD *)(a1 + 40);
          v398 = *(_QWORD *)(a1 + 32);
          v399 = *(_QWORD *)(a1 + 24);
          LODWORD(v579) = *(_DWORD *)(a1 + 16);
          Src[0] = nullptr;
          *(_QWORD *)&v590 = 0;
          inited = SkobReferenceObjectByHandle(v396, 0, a3, (unsigned int)&SkmiImageType, (__int64)Src, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v400 = SkmmMapDataTransfer(v399, v398, 1, &v590, 0);
          v401 = Src[0];
          inited = v400;
          v402 = v590;
          if ( v400 >= 0 )
            inited = SkciTransferVersionResource(
                       *((_QWORD *)Src[0] + 18),
                       (unsigned int)v579,
                       *(_QWORD *)(v590 + 24) & 0xFFFFFFFFFFFFF000uLL,
                       ((*(_DWORD *)(v590 + 24) & 0xFFF) + *(unsigned int *)(v590 + 40) + 4095LL) & 0x3FFFFF000LL,
                       v397 - (*(_DWORD *)(v590 + 24) & 0xFFF),
                       *(_DWORD *)(v590 + 24) & 0xFFF,
                       *(unsigned int *)(v590 + 40));
          if ( v402 != 0 )
            SkmmUnmapDataTransfer(v402);
          SkobDereferenceObject(v401);
          goto LABEL_1229;
        case 34:
          v412 = *(_QWORD *)(a1 + 16);
          v413 = *(_DWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v610 = 0;
          inited = SkobReferenceObjectByHandle(v412, 0, a3, (unsigned int)&SkmiSecureAllocationType, (__int64)&v610, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v414 = KeGetPcr()->NtTib.StackBase;
          if ( v414 != nullptr )
          {
            v415 = v414[18];
            if ( v415 != 0 )
              --*(_WORD *)(qword_140150160 + v415);
          }
          v416 = v610;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v610 + 16), 0) )
            RtlpAcquireSRWLockExclusiveContended(v416 + 16);
          inited = SkciSetCodeIntegrityPolicy(v413, *(_QWORD *)v610, *(_QWORD *)(v610 + 24));
          SkReleasePushLockExclusive(v416 + 16);
          v418 = KeGetPcr()->NtTib.StackBase;
          if ( v418 != nullptr )
          {
            v419 = v418[18];
            if ( v419 != 0 )
            {
              v18 = (*(_WORD *)(qword_140150160 + v419))++ == 0xFFFF;
              if ( v18
                && *(_QWORD *)(qword_140150170 + v419) != qword_140150170 + v418[17]
                && *(_WORD *)(qword_140150168 + v419) == 0 )
              {
                SkiCheckForKernelApcDelivery(qword_140150170, v419, v417);
              }
            }
          }
          SkobDereferenceObject(v610);
          goto LABEL_1229;
        case 35:
          if ( g_hExchangeVsmSource == nullptr )
          {
            inited = -1073740955;
            goto LABEL_377;
          }
          inited = EntropyProvideData(g_hExchangeVsmSource, (PCBYTE)(a1 + 16), 0x40u, 0x7D000u);
          if ( inited < 0 )
            goto LABEL_377;
          LOBYTE(v442) = 1;
          EntropyPoolTriggerReseedForIum(v442);
          Thread = BCryptGenRandom(nullptr, (PUCHAR)(a1 + 16), 0x40u, 2u);
          goto LABEL_1228;
        case 36:
          LOBYTE(v3) = *(_QWORD *)&IumLkArrayHandle != 0;
          *(_QWORD *)(a1 + 16) = v3;
          goto LABEL_377;
        case 37:
          v443 = *(_QWORD *)(a1 + 8);
          inited = SkCheckHibernationSupport();
          if ( inited < 0 )
            goto LABEL_377;
          inited = SkpSetHiberCrashState(2, 0);
          if ( inited < 0 )
            goto LABEL_377;
          if ( (ShvlpFlags & 1) != 0 )
            goto LABEL_959;
          qword_140154518 = SkmmReserveMappingAddress(81920);
          if ( qword_140154518 != 0 )
          {
            SkiSavedProcessorCount = SkeNumberProcessors;
            SkiProcessorHibernationSaveState = SkAllocatePool(512, 640LL * (unsigned int)SkeNumberProcessors, 811755848);
            if ( SkiProcessorHibernationSaveState != 0 )
            {
LABEL_959:
              if ( qword_140154520 == 0 || (inited = SkPreparePageEncryption(3, 0, qword_140154520, 0, 0, 0, 0)) >= 0 )
              {
                if ( (v443 & 1) != 0 )
                {
                  v594 = 0;
                  v612 = 0;
                  if ( (int)RtlCompressWorkSpaceSizeLz4(0, &v594, &v612) >= 0 )
                    qword_1401544D0 = (void *)SkAllocatePool(512, (unsigned int)(v594 + 0x10000), 1164077384);
                }
                *(_QWORD *)(a1 + 16) = (unsigned int)SkpResumeInformationPageCount;
                *(_QWORD *)(a1 + 24) = (unsigned __int64)SkmmGetPhysicalAddress(SkpResumeInformation) >> 12;
LABEL_968:
                inited = 0;
                goto LABEL_1229;
              }
            }
            else
            {
              SkiSavedProcessorCount = 0;
              inited = -1073741670;
            }
          }
          else
          {
            inited = -1073741670;
          }
          if ( qword_140154518 != 0 )
          {
            SkmmFreeReservedMapping(qword_140154518, 81920);
            qword_140154518 = 0;
          }
          SkeFreeProcessorHibernationSaveState();
          SkpSetHiberCrashState(1, 0);
          goto LABEL_1229;
        case 38:
          v585 = 0;
          if ( (int)SkpSetHiberCrashState(1, &v585) >= 0 && v585 == 2 )
          {
            SkpgSynchronizeWithExtentChecks();
            SkpgHibernateActive = 0;
            if ( qword_140154520 != 0 )
              SkFinalizePageEncryption();
            if ( qword_140154518 != 0 )
            {
              SkmmCleanReservationAfterHibernate(qword_140154518, 81920);
              SkmmFreeReservedMapping(qword_140154518, 81920);
              qword_140154518 = 0;
            }
            SkeFreeProcessorHibernationSaveState();
            if ( qword_1401544D0 != nullptr )
            {
              RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)qword_1401544D0);
              qword_1401544D0 = nullptr;
            }
          }
          goto LABEL_377;
        case 39:
          Thread = SkmmConfigureDynamicMemory(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
          goto LABEL_1228;
        case 40:
          inited = SkmmReferenceAddressSpace(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 24), &v574);
          if ( inited < 0 )
            goto LABEL_377;
          v118 = v574;
          v119 = *(_QWORD *)(a1 + 16);
          if ( (*(_DWORD *)v574 & 0x10) == 0 )
            goto LABEL_292;
          if ( v119 != 0 )
          {
            if ( (*(_DWORD *)v574 & 0x200) != 0 && v574[316] != 0 )
            {
LABEL_292:
              inited = -1073741790;
              SkReleaseRundownProtection(v574 + 80);
            }
            else
            {
              inited = SkmmProtectVirtualMemory(
                         v574,
                         v119,
                         (__int64 *)(a1 + 24),
                         (__int64 *)(a1 + 32),
                         *(_DWORD *)(a1 + 40),
                         (int *)&v603);
              if ( inited >= 0 )
                *(_QWORD *)(a1 + 40) = v603;
              SkReleaseRundownProtection(v118 + 80);
            }
          }
          else
          {
            inited = -1073741811;
            SkReleaseRundownProtection(v574 + 80);
          }
          goto LABEL_1229;
        case 41:
          inited = SkmmReferenceAddressSpace(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), &v574);
          if ( inited < 0 )
            goto LABEL_377;
          v120 = v574;
          inited = SkmmDebugReadWriteMemory(
                     v574,
                     *(_QWORD *)(a1 + 16),
                     *(unsigned __int8 *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     a1 + 48);
          SkReleaseRundownProtection(v120 + 80);
          goto LABEL_1229;
        case 42:
          inited = SkmmReferenceAddressSpace(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), &v574);
          if ( inited < 0 )
            goto LABEL_377;
          v121 = v574;
          inited = SkmmQueryVirtualMemory((int)v574, 0, *(_QWORD *)(a1 + 16), 8, (volatile void *)(a1 + 16), 0x30u, 0);
          SkReleaseRundownProtection(v121 + 80);
          goto LABEL_1229;
        case 43:
          v534 = *(_QWORD *)(a1 + 16);
          v535 = *(_QWORD *)(a1 + 8);
          v649[2] = *(_QWORD *)(a1 + 24);
          v649[0] = v535;
          v649[1] = v534;
          Thread = SkmiOperateOnLockedNar(v535, SkmiCaptureSecureImageIat, v649);
          goto LABEL_1228;
        case 44:
          v536 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          Src[0] = nullptr;
          inited = SkobReferenceObjectByHandle(v536, 0, a3, (unsigned int)&SkmiImageType, (__int64)Src, 0);
          if ( inited < 0 )
            goto LABEL_377;
          inited = SkmiChangeCapturedIat((ULONG_PTR)Src[0]);
          SkobDereferenceObject(Src[0]);
          goto LABEL_1229;
        case 45:
          Thread = SkmmApplySecureFixups(*(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), *(_QWORD *)(a1 + 24));
          goto LABEL_1228;
        case 46:
          v304 = KeGetPcr()->NtTib.StackBase;
          v305 = *(_QWORD *)(a1 + 8);
          if ( v304 != nullptr )
          {
            v306 = v304[18];
            if ( v306 != 0 )
              --*(_WORD *)(qword_140150160 + v306);
          }
          if ( _interlockedbittestandset64((volatile signed __int32 *)&SkmiNarLock, 0) )
            RtlpAcquireSRWLockExclusiveContended(&SkmiNarLock);
          Nar = SkmiLocateNar(v305);
          if ( Nar != 0 && ((v308 = *(_WORD *)(Nar + 94)) & 6) == 2 && (v308 & 0x80u) == 0 )
          {
            v309 = *(_WORD *)(Nar + 92);
            *(_WORD *)(Nar + 92) = v309 + 1;
            if ( v309 == -1 )
            {
              *(_WORD *)(Nar + 92) = -1;
              inited = -1073741757;
            }
          }
          else
          {
            inited = -1073741637;
          }
          RtlReleaseSRWLockExclusive(&SkmiNarLock);
          v311 = KeGetPcr()->NtTib.StackBase;
          if ( v311 == nullptr )
            goto LABEL_1229;
          v312 = v311[18];
          if ( v312 == 0 )
            goto LABEL_1229;
          v313 = (*(_WORD *)(v312 + qword_140150160))++ == 0xFFFF;
          goto LABEL_691;
        case 47:
          Thread = SkmmCreateEnclave(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     *(_BYTE *)(a1 + 56),
                     a1 + 16);
          goto LABEL_1228;
        case 48:
          Thread = SkmmLoadEnclaveData(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 24),
                     *(_DWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     (_DWORD *)(a1 + 16));
          goto LABEL_1228;
        case 49:
          Thread = SkmmLoadEnclaveModule(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     (_BYTE *)(a1 + 16),
                     (_DWORD *)(a1 + 24),
                     (_DWORD *)(a1 + 32));
          goto LABEL_1228;
        case 50:
          v122 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          Size = *(_QWORD *)(a1 + 48);
          v123 = 0;
          v618 = *(void **)(a1 + 40);
          v579 = *(_QWORD *)(a1 + 32);
          v589 = *(_QWORD *)(a1 + 24);
          v619 = *(_QWORD *)(a1 + 16);
          v605 = 0;
          v604 = 0;
          inited = SkobReferenceObjectByHandle(v122, 0, a3, (unsigned int)&SkmiEnclaveType, (__int64)&v604, 0);
          if ( inited < 0 )
            goto LABEL_1229;
          v124 = v604;
          v125 = *(_QWORD *)(v604 + 80);
          while ( 2 )
          {
            v126 = v125;
            if ( (v125 & 1) != 0 )
            {
              v127 = v125 + 2;
              if ( v127 != 1 )
              {
                v125 = _InterlockedCompareExchange64((volatile signed __int64 *)(v124 + 80), v127, v126);
                if ( v126 == v125 )
                {
                  v123 = v604;
                  v128 = 1;
                  break;
                }
                continue;
              }
              v128 = 0;
            }
            else
            {
              v128 = 0;
            }
            break;
          }
          SkobDereferenceObject(v604);
          v129 = 0;
          if ( v128 == 0 )
            v129 = -1073741816;
          inited = v129;
          if ( v128 == 0 )
            goto LABEL_1229;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v123 + 584), 0) )
            RtlpAcquireSRWLockExclusiveContended(v123 + 584);
          v130 = (void *)SkiAttachProcess(v123);
          v131 = *(_DWORD *)(v123 + 616);
          v583 = v130;
          if ( v131 != 0 )
          {
            if ( v131 == 1 )
              inited = -1073740528;
            else
              inited = -1073740526;
            goto LABEL_323;
          }
          inited = SkmmMapDataTransfer(v589, v579, 1, &v605, 0);
          if ( inited < 0 )
            goto LABEL_323;
          if ( *(_BYTE *)(v123 + 316) != 0 )
          {
            v663 = 0;
            memset(Source1, 0, sizeof(Source1));
            v677 = 0;
            v678 = 0;
            v679 = 0;
            v680 = 0;
            v681 = 0;
            Source2 = 0;
            v661 = 0;
            v662 = 0;
            if ( *(_DWORD *)(v605 + 40) != 56 )
            {
              inited = -1073741820;
              goto LABEL_323;
            }
            v133 = *(__int128 **)(v605 + 24);
            Source2 = *v133;
            v661 = v133[1];
            v662 = v133[2];
            v663 = *((_QWORD *)v133 + 6);
            if ( ((*(unsigned int *)(v123 + 508) | ((unsigned __int64)(*(_DWORD *)(v123 + 512) & 0xFFF000) << 20))
                - (*(unsigned int *)(v123 + 504) | ((unsigned __int64)(*(_DWORD *)(v123 + 512) & 0xFFF) << 32))
                + 1) << 12 != (_QWORD)v662 )
            {
              inited = -1073741811;
              goto LABEL_323;
            }
            v134 = *(_QWORD *)(v123 + 640);
            if ( v134 == 0 )
            {
              inited = -1073741424;
              goto LABEL_323;
            }
            if ( v134 > 1 )
            {
              inited = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)(v134 + 8), (PUCHAR)(v123 + 413), 0x20u, 0);
              SkpCngDeleteHashContext(v134);
              *(_QWORD *)(v123 + 640) = 1;
              if ( inited < 0 )
              {
LABEL_323:
                *(_QWORD *)(v123 + 232) = 0;
                if ( *(_BYTE *)(v123 + 316) == 0 )
                {
                  for ( m = (__int64 *)(v123 + 16); (__int64 *)*m != m; SkpsDeleteEnclaveThread(*m) )
                    ;
                }
                _InterlockedAnd((volatile signed __int32 *)v123, 0xFFFFFF7F);
LABEL_361:
                SkiAttachProcess(v583);
                RtlReleaseSRWLockExclusive(v123 + 584);
                if ( v605 != 0 )
                  SkmmUnmapDataTransfer(v605);
                SkReleaseRundownProtection(v123 + 80);
                goto LABEL_1229;
              }
            }
            if ( Size != 0 )
            {
              v135 = SkmiVerifyBasicEnclaveSignature((int)v618, Size, (__int64)Source1);
              inited = v135;
              if ( v135 >= 0 )
              {
                v136 = v123;
                if ( RtlCompareMemory(Source1, (const void *)(v123 + 413), 0x20u) != 32
                  || RtlCompareMemory(&v679, &Source2, 0x10u) != 16
                  || RtlCompareMemory(&v680, &v661, 0x10u) != 16
                  || (_QWORD)v681 != (_QWORD)v662
                  || DWORD2(v681) != DWORD2(v662)
                  || (BYTE12(v681) & 1) == 0 && (*(_DWORD *)v123 & 0x10) != 0 )
                {
                  inited = -1073740760;
                  goto LABEL_357;
                }
                *(_OWORD *)(v123 + 349) = v677;
                *(_OWORD *)(v123 + 365) = v678;
LABEL_355:
                *(_DWORD *)(v136 + 312) = DWORD2(v662);
                *(_OWORD *)(v136 + 381) = Source2;
                *(_OWORD *)(v136 + 397) = v661;
LABEL_358:
                *(_QWORD *)(v123 + 232) = v619;
                _InterlockedOr((volatile signed __int32 *)v123, 0x80u);
                inited = SkeReadyEnclaveThreads(v123, *(_BYTE *)(v123 + 316) == 0, (unsigned int *)(a1 + 16));
                if ( inited >= 0 )
                {
                  *(_DWORD *)(v123 + 616) = 1;
                  goto LABEL_361;
                }
                goto LABEL_323;
              }
              if ( (unsigned int)(v135 + 1073741687) > 2 )
                goto LABEL_323;
            }
            if ( (SkmiFlags & 0x40000) == 0 )
            {
              inited = -1073740760;
              goto LABEL_323;
            }
            v136 = v123;
            if ( (*(_DWORD *)v123 & 0x10) != 0 )
            {
              *(__int128 *)(v123 + 349) = _xmm_ffffffffffffffffffffffffffffffff;
              *(__int128 *)(v123 + 365) = _xmm_ffffffffffffffffffffffffffffffff;
              goto LABEL_355;
            }
            inited = -1073741811;
          }
          else
          {
            inited = SkmiInitializeEnclave(v123, v605);
          }
LABEL_357:
          if ( inited < 0 )
            goto LABEL_323;
          goto LABEL_358;
        case 51:
          v137 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v606 = 0;
          v138 = 0;
          inited = SkobReferenceObjectByHandle(v137, 0, a3, (unsigned int)&SkmiEnclaveType, (__int64)&v606, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v139 = v606;
          v140 = *(_QWORD *)(v606 + 80);
          while ( 2 )
          {
            v141 = v140;
            if ( (v140 & 1) != 0 )
            {
              v142 = v140 + 2;
              if ( v142 != 1 )
              {
                v140 = _InterlockedCompareExchange64((volatile signed __int64 *)(v139 + 80), v142, v141);
                if ( v141 == v140 )
                {
                  v138 = v606;
                  v143 = 1;
                  break;
                }
                continue;
              }
              v143 = 0;
            }
            else
            {
              v143 = 0;
            }
            break;
          }
          SkobDereferenceObject(v606);
          v144 = 0;
          if ( v143 == 0 )
            v144 = -1073741816;
          inited = v144;
          if ( v143 == 0 )
            goto LABEL_377;
          SkmmTerminateEnclaveByPointer(v138);
          SkReleaseRundownProtection(v138 + 80);
          goto LABEL_376;
        case 52:
          v145 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v586 = 0;
          inited = SkobReferenceObjectByHandle(v145, 0, a3, (unsigned int)&SkmiEnclaveType, (__int64)&v586, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v146 = *(_QWORD *)(v586 + 568);
          v147 = *(_QWORD *)(v146 + 80);
          v148 = (volatile signed __int64 *)(v146 + 80);
          v579 = v146;
          do
          {
            v149 = v147;
            if ( (v147 & 1) == 0 || (v150 = v147 + 2) == 1 )
            {
              inited = -1073741558;
              SkobDereferenceObject(v586);
              goto LABEL_1229;
            }
            v147 = _InterlockedCompareExchange64(v148, v150, v149);
          }
          while ( v149 != v147 );
          v151 = v586 + 584;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v586 + 584), 0) )
            RtlpAcquireSRWLockExclusiveContended(v151);
          v152 = v586;
          if ( *(int *)(v586 + 616) >= 3 )
          {
            RtlReleaseSRWLockExclusive(v151);
LABEL_401:
            SkmiWaitForEnclaveDeletion(v152);
            inited = 0;
            SkReleaseRundownProtection(v579 + 80);
            SkobDereferenceObject(v152);
            goto LABEL_1229;
          }
          *(_DWORD *)(v586 + 616) = 3;
          RtlReleaseSRWLockExclusive(v151);
          v153 = KeGetPcr()->NtTib.StackBase;
          if ( v153 != nullptr )
          {
            v154 = v153[18];
            if ( v154 != 0 )
              --*(_WORD *)(qword_140150160 + v154);
          }
          v155 = v586 + 520;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v586 + 520), 0) )
            RtlpAcquireSRWLockExclusiveContended(v155);
          v152 = v586;
          if ( _bittest64((const signed __int64 *)(v586 + 528), 0x2Fu) )
          {
            SkmiUnlockVad(v586 + 480);
            goto LABEL_401;
          }
          if ( _InterlockedIncrement((volatile signed __int32 *)(v586 + 516)) <= 1 )
            __fastfail(0xEu);
          v156 = v586;
          SkmiUnlockVad(v586 + 480);
          SkeTerminateEnclave((unsigned int *)v156, 1);
          SkmiCleanEnclaveAddressSpace(v156);
          SkmiLockVad(v156 + 480);
          v157 = v579;
          SkmiDeleteVad(v579, v156 + 480);
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v156 + 584), 0) )
            RtlpAcquireSRWLockExclusiveContended(v156 + 584);
          v158 = v586;
          *(_DWORD *)(v586 + 616) = 4;
          v159 = *(_QWORD **)(v158 + 632);
          *(_QWORD *)(v158 + 632) = 0;
          while ( v159 != nullptr )
          {
            v160 = v159[1];
            v159 = (_QWORD *)*v159;
            SkeAlertThreadByThreadId(v160);
          }
          RtlReleaseSRWLockExclusive(v156 + 584);
          inited = 0;
          SkmiUnlockVad(v158 + 480);
          SkmiDereferenceVad(v158 + 480);
          SkReleaseRundownProtection(v157 + 80);
          SkobDereferenceObject(v158);
          goto LABEL_1229;
        case 53:
          v161 = &TprtdllExports;
          while ( stricmp(*v161, "DbgUiRemoteBreakin") != 0 )
          {
            ++inited;
            v161 += 2;
            if ( (unsigned int)inited >= 4 )
            {
              inited = -1073741275;
              goto LABEL_1229;
            }
          }
          inited = 0;
          *(_QWORD *)(a1 + 24) = *(_QWORD *)v161[1];
          *(_QWORD *)(a1 + 16) |= 1uLL;
          goto LABEL_1229;
        case 54:
          goto LABEL_1210;
        case 55:
          Thread = IumpConnectSwInterrupt(a1 + 8);
          goto LABEL_1228;
        case 56:
          if ( SkpgInitialized != 0 && SkpgContext != 0 )
          {
            v458 = *(_DWORD *)(SkpgContext + 244);
            if ( (v458 & 0x100000) != 0 )
            {
              if ( (v458 & 0x400) != 0 )
                inited = 255;
              else
                SkpgQuotasRelaxed = 1;
            }
            else
            {
LABEL_535:
              inited = -1073741790;
            }
          }
          else
          {
            inited = -1073741661;
          }
          goto LABEL_377;
        case 57:
          v444 = *(_QWORD *)(a1 + 8);
          v445 = nullptr;
          v623 = 0;
          v446 = 0;
          if ( v444 != 0 )
          {
            inited = SkmmMapDataTransfer(v444, *(_QWORD *)(a1 + 16), 1, &v623, 0);
            if ( inited < 0 )
              goto LABEL_377;
            v447 = v623;
            v446 = *(unsigned int *)(v623 + 40);
            v448 = (void *)SkAllocatePool(512, v446, 1380205138);
            v445 = v448;
            if ( v448 == nullptr )
            {
              inited = -1073741670;
              SkmmUnmapDataTransfer(v447);
              goto LABEL_1229;
            }
            memmove(v448, *(const void **)(v447 + 24), v446);
            SkmmUnmapDataTransfer(v447);
          }
          if ( SkpgBootDrivers != 0 )
          {
            inited = -1073741431;
            goto LABEL_1006;
          }
          if ( v445 != nullptr && (v446 & 7) != 0 )
          {
            inited = -1073741820;
            RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v445);
            goto LABEL_1229;
          }
          v449 = KeGetPcr()->NtTib.StackBase;
          v450 = v446 >> 3;
          if ( v449 != nullptr )
          {
            v451 = v449[18];
            if ( v451 != 0 )
              --*(_WORD *)(qword_140150160 + v451);
          }
          if ( _interlockedbittestandset64((volatile signed __int32 *)&SkpgConnectionLock, 0) )
            RtlpAcquireSRWLockExclusiveContended(&SkpgConnectionLock);
          if ( SkpgBootDrivers != 0 )
          {
            inited = -1073741790;
            goto LABEL_1000;
          }
          SkpgBootDrivers = -1;
          if ( v450 == 0 )
            goto LABEL_999;
          v452 = (void *)SkAllocatePool(512, 8 * v450, 1145202512);
          v453 = (__int64)v452;
          if ( v452 != nullptr )
          {
            memmove(v452, v445, 8 * v450);
            SkpgBootDrivers = v453;
            _InterlockedOr(v569, 0);
            SkpgBootDriverCount = v450;
LABEL_999:
            inited = 0;
          }
          else
          {
            inited = -1073741670;
          }
LABEL_1000:
          SkReleasePushLockExclusive(&SkpgConnectionLock);
          v455 = KeGetPcr()->NtTib.StackBase;
          if ( v455 != nullptr )
          {
            v456 = v455[18];
            if ( v456 != 0 )
            {
              v18 = (*(_WORD *)(qword_140150160 + v456))++ == 0xFFFF;
              if ( v18
                && *(_QWORD *)(qword_140150170 + v456) != qword_140150170 + v455[17]
                && *(_WORD *)(qword_140150168 + v456) == 0 )
              {
                SkiCheckForKernelApcDelivery(qword_140150170, v456, v454);
              }
            }
          }
LABEL_1006:
          if ( v445 != nullptr )
            RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v445);
          goto LABEL_1229;
        case 58:
          v482 = *(unsigned int *)(a1 + 8);
          v483 = 1;
          if ( *(_DWORD *)(a1 + 8) != 0 )
          {
            if ( v482 == 2 )
              LODWORD(v482) = 1;
            v483 = (unsigned int)v482;
          }
          qword_1401374F8 = SkmmEstimateSecurePageCount((v483 >> 2) & 4 | 3) + 768;
          *(_QWORD *)(a1 + 16) = 4104 * qword_1401374F8;
          *(_QWORD *)(a1 + 24) = 12288;
          goto LABEL_377;
        case 59:
          Thread = SkLiveDumpStart(*(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 24));
          goto LABEL_1228;
        case 60:
          v471 = *(unsigned int *)(a1 + 8);
          if ( (unsigned int)v471 > 0xB )
            goto LABEL_787;
          v472 = (char *)(a1 + 16);
          SkpAcquireLiveDumpLock();
          if ( SkpLiveDumpContext != 1 )
            goto LABEL_1038;
          v473 = qword_140137500;
          if ( v471 > qword_1401374E8 + qword_1401374F0 - qword_140137500 )
            goto LABEL_1038;
          for ( n = qword_140137518; (_DWORD)v471 != 0; n = *(_QWORD *)n )
          {
            v475 = *(_DWORD *)(n + 40) >> 12;
            if ( v473 < v475 )
            {
              v476 = (*(_DWORD *)(n + 40) >> 12) - v473;
              v477 = (unsigned int)v471;
              if ( v476 <= (unsigned int)v471 )
                v477 = v476;
              v478 = (unsigned int)v477;
              v479 = 8 * v477;
              memmove((void *)(n + 8 * (v473 + 6)), v472, 8 * v477);
              qword_140137500 += v478;
              LODWORD(v471) = v471 - v478;
              v472 += v479;
              v473 = 0;
            }
            else
            {
              v473 -= v475;
            }
          }
          inited = 0;
          SkpReleaseLiveDumpLock();
          goto LABEL_1229;
        case 61:
          Thread = SkLiveDumpSetupBuffer((int)a1 + 16, (int)a1 + 24, (int)a1 + 32, (int)a1 + 40, a1 + 48);
          goto LABEL_1228;
        case 62:
          Src[0] = nullptr;
          *(_QWORD *)&v590 = 0;
          v574 = nullptr;
          inited = SkLiveDumpFinalize(a1 + 8, Src, &v590, &v574);
          if ( inited >= 0 )
          {
            *(void **)(a1 + 16) = Src[0];
            *(_QWORD *)(a1 + 24) = v590;
            *(_QWORD *)(a1 + 32) = v574;
          }
          goto LABEL_377;
        case 63:
          SkpAcquireLiveDumpLock();
          do
          {
            v480 = SkpLiveDumpContext;
            if ( SkpLiveDumpContext == 3 )
            {
LABEL_1038:
              inited = -1073741811;
              SkpReleaseLiveDumpLock();
              goto LABEL_1229;
            }
          }
          while ( v480 != _InterlockedCompareExchange(&SkpLiveDumpContext, 0, SkpLiveDumpContext) );
          if ( v480 >= 4 )
          {
            for ( ii = qword_140137518; ii != 0; ii = *(_QWORD *)ii )
              memset(*(void **)(ii + 24), 0, *(unsigned int *)(ii + 40));
          }
          SkpLiveDumpFreeContext();
          SkpReleaseLiveDumpLock();
          goto LABEL_1229;
        case 64:
          inited = SkpsReferenceProcessByHandle(*(_QWORD *)(a1 + 8), 0, &v576);
          if ( inited < 0 )
            goto LABEL_377;
          v484 = v576;
          v485 = SkeAttachProcess(v576);
          inited = SkMinidumpWriteDump(0, 0, v484);
          SkeDetachProcess(v485);
          SkReleaseRundownProtection(v484 + 20);
          goto LABEL_1229;
        case 65:
          v486 = *(_BYTE *)(a1 + 8);
          v487 = *(_DWORD *)(a1 + 24);
          if ( (SkpFlags & 1) != 0 )
          {
            if ( v487 != 0 )
            {
              if ( v487 == 1 )
              {
                v489 = KeGetCurrentIrql();
                __writecr8(5u);
                SkAcquireSpinLockExclusiveAtDpcLevel(&SkiTimerLock);
                LOBYTE(v490) = 1;
                SkiTimerMode = v486 != 0;
                SkiUpdateSyntheticTimer(v490);
                SkiTimerLock = 0;
                SkeLowerIrql(v489);
              }
              else if ( v487 == 2 )
              {
                SkIdleResiliencyActive = *(_BYTE *)(a1 + 8);
              }
            }
            else if ( v486 != 0 )
            {
              SkCsScenarioInstanceId = *(_QWORD *)(a1 + 16);
              SkiCallbackCsActiveTime = 0;
              SkiTimerCsActiveTime = 0;
            }
            else
            {
              v488 = SkCsScenarioInstanceId;
              if ( SkiTimerCsActiveTime != 0 && (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
                McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                  SkiTimerCsActiveTime,
                  a2,
                  a3,
                  (unsigned __int8)SkCsScenarioInstanceId,
                  (_DWORD)pbInput,
                  13,
                  (__int64)L"SecureTimers",
                  cbOutput[0],
                  SkiTimerCsActiveTime,
                  SkCsScenarioInstanceId);
              if ( SkiCallbackCsActiveTime != 0 && (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
                McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
                  SkiCallbackCsActiveTime,
                  a2,
                  a3,
                  v488,
                  (_DWORD)pbInput,
                  16,
                  (__int64)L"SecureCallbacks",
                  cbOutput[0],
                  SkiCallbackCsActiveTime,
                  SkCsScenarioInstanceId);
            }
          }
          goto LABEL_376;
        case 66:
          v491 = *(_QWORD *)(a1 + 16);
          v492 = 0;
          v574 = nullptr;
          v207 = nullptr;
          if ( v491 == 0 )
            goto LABEL_1084;
          v493 = SkmmMapDataTransfer(v491, *(_QWORD *)(a1 + 24), 2, &v574, 0);
          v207 = v574;
          inited = v493;
          if ( v493 >= 0 )
          {
            v492 = *((unsigned int *)v574 + 10);
            v3 = *((_QWORD *)v574 + 3);
LABEL_1084:
            inited = IumpQueryProfileInformation(*(_QWORD *)(a1 + 8), v3, v492, a1 + 16);
          }
          goto LABEL_490;
        case 67:
          v49 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v596 = 0;
          inited = SkobReferenceObjectByHandle(v49, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v596, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v50 = v596;
          if ( (*(_DWORD *)v596 & 2) == 0 )
          {
            inited = -1073740007;
            goto LABEL_137;
          }
          v51 = *(_QWORD *)(v596 + 80);
          do
          {
            v52 = v51;
            if ( (v51 & 1) == 0 )
              goto LABEL_136;
            v53 = v51 + 2;
            if ( v53 == 1 )
              goto LABEL_136;
            v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 80), v53, v52);
          }
          while ( v52 != v51 );
          v50 = v596;
          inited = 0;
          if ( (*(_DWORD *)v596 & 0x400) != 0 )
          {
            v54 = *(_QWORD *)(v596 + 80);
            while ( (v54 & 1) != 0 )
            {
              v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v50 + 80), v54 - 2, v54);
              v18 = v54 == v55;
              v54 = v55;
              if ( v18 )
                goto LABEL_136;
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v54, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v54 + 8));
LABEL_136:
            v50 = v596;
            inited = -1073741816;
            goto LABEL_137;
          }
          v576 = (volatile signed __int32 *)v596;
LABEL_137:
          SkobDereferenceObject(v50);
          if ( inited < 0 )
            goto LABEL_377;
          updated = SkpsUpdateFreezeTimeBias(v576, *(_QWORD *)(a1 + 16));
          v57 = *((_QWORD *)v576 + 10);
          inited = updated;
          while ( (v57 & 1) != 0 )
          {
            v58 = _InterlockedCompareExchange64((volatile signed __int64 *)v576 + 10, v57 - 2, v57);
            v18 = v57 == v58;
            v57 = v58;
            if ( v18 )
              goto LABEL_1229;
          }
          goto LABEL_145;
        case 68:
          inited = SkpsReferenceProcessByHandle(*(_QWORD *)(a1 + 8), 0, &v576);
          if ( inited < 0 )
            goto LABEL_377;
          v518 = v576;
          inited = SkmmCreateExposedSecureSection(
                     (__int64)v576,
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 40),
                     *(_DWORD *)(a1 + 16),
                     (_QWORD *)(a1 + 32));
          SkReleaseRundownProtection(v518 + 20);
          goto LABEL_1229;
        case 69:
          v519 = *(_QWORD *)(a1 + 8);
          v591 = nullptr;
          LOBYTE(a3) = 1;
          inited = SkobReferenceObjectByHandle(v519, 0, a3, (unsigned int)&SkmiSectionType, (__int64)&v591, 0);
          if ( inited < 0 )
            goto LABEL_377;
          if ( v591[3] == 0 )
            goto LABEL_787;
          if ( _InterlockedIncrement64(v591 - 1) <= 1 )
            __fastfail(0xEu);
          v520 = v591;
          if ( SkobDereferenceObject(v591) <= 2 )
          {
            inited = SkobCloseHandleEx(v519, (_DWORD)v520, 0, 0, 0);
            SkobDereferenceObject(v520);
            goto LABEL_1229;
          }
          SkobDereferenceObject(v520);
          inited = -2147483631;
          goto LABEL_377;
        case 70:
          v521 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkpnppDeviceListLock);
          DeviceByLocation = SkpnppFindDeviceByLocation(a1 + 8);
          SkpnppDeviceListLock = 0;
          v523 = DeviceByLocation;
          SkeLowerIrql(v521);
          *(_BYTE *)(a1 + 20) = v523 != nullptr;
          if ( v523 != nullptr )
          {
            *(_BYTE *)(a1 + 21) = *((_BYTE *)v523 + 88);
            *(_QWORD *)(a1 + 24) = v523[6];
          }
          else
          {
            *(_BYTE *)(a1 + 21) = 0;
            *(_QWORD *)(a1 + 24) = 0;
          }
          goto LABEL_377;
        case 71:
          v524 = *(void **)(a1 + 8);
          v525 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkpnppDeviceListLock);
          DeviceByToken = SkpnppFindDeviceByToken(v524);
          v527 = (ULONG_PTR)DeviceByToken;
          if ( DeviceByToken == nullptr )
          {
            SkpnppDeviceListLock = 0;
            inited = -1073741810;
            SkeLowerIrql(v525);
            goto LABEL_1229;
          }
          v528 = *((_DWORD *)DeviceByToken + 23);
          if ( v528 == 2 )
            goto LABEL_1154;
          if ( v528 == 1 )
          {
            inited = (*(__int64 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(v527 + 72) + 32LL))(v527);
            if ( inited >= 0 )
            {
              if ( *(_DWORD *)(v527 + 92) != 1 )
                SkeBugCheckEx(0xCAu, 2u, v527, *(int *)(v527 + 92), 0);
              *(_DWORD *)(v527 + 92) = 2;
            }
LABEL_1154:
            SkpnppDeviceListLock = 0;
            SkeLowerIrql(v525);
          }
          else
          {
            SkpnppDeviceListLock = 0;
            inited = -1073741790;
            SkeLowerIrql(v525);
          }
          goto LABEL_1229;
        case 72:
          v318 = *(_QWORD *)(a1 + 40);
          v319 = *(_QWORD *)(a1 + 32);
          LODWORD(v579) = *(_DWORD *)(a1 + 24);
          LODWORD(Size) = *(_DWORD *)(a1 + 16);
          LODWORD(v589) = *(_DWORD *)(a1 + 8);
          v608 = 0;
          inited = SkmmMapDataTransfer(v319, v318, 1, &v608, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v320 = v608;
          v321 = *(unsigned __int16 *)(v608 + 40);
          v322 = (_WORD *)SkAllocatePool(512, v321 + 2, 1212764232);
          v323 = v322;
          if ( v322 == nullptr )
          {
            inited = -1073741670;
            SkmmUnmapDataTransfer(v320);
            goto LABEL_1229;
          }
          memmove(v322, *(const void **)(v320 + 24), v321);
          v323[v321 >> 1] = 0;
          v324 = SkAllocatePool(512, v321 + 56, 1883786067);
          v325 = (_DWORD *)v324;
          if ( v324 == 0 )
          {
            inited = -1073741670;
            goto LABEL_739;
          }
          *(_DWORD *)(v324 + 24) = v589;
          *(_DWORD *)(v324 + 28) = Size;
          *(_DWORD *)(v324 + 32) = v579;
          *(_WORD *)(v324 + 40) = v321;
          *(_WORD *)(v324 + 42) = v321;
          *(_QWORD *)(v324 + 48) = v324 + 56;
          memmove((void *)(v324 + 56), v323, v321);
          v327 = 0;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&SkmiHotPatchListLock, 0) )
            RtlpAcquireSRWLockExclusiveContended(&SkmiHotPatchListLock);
          v328 = SkmiGlobalHotPatchList;
          if ( SkmiGlobalHotPatchList == 0 )
            goto LABEL_720;
          v329 = v325[6];
          while ( v329 >= *(_DWORD *)(v328 + 24) )
          {
            if ( v329 <= *(_DWORD *)(v328 + 24) )
            {
              v330 = *(_DWORD *)(v328 + 28);
              if ( v325[7] < v330 )
                break;
              if ( v325[7] <= v330 )
                goto LABEL_716;
            }
            v328 = *(_QWORD *)(v328 + 8);
LABEL_715:
            if ( v328 == 0 )
            {
LABEL_716:
              if ( v328 != 0 )
              {
                v331 = *(_DWORD *)(v328 + 32);
                v327 = v328;
                if ( v325[8] <= v331 )
                {
                  v327 = 0;
                  inited = 255;
                  if ( v325[8] == v331 )
                    v327 = (ULONG_PTR)v325;
                  else
                    inited = -1073740758;
                  goto LABEL_728;
                }
                RtlAvlRemoveNode(&SkmiGlobalHotPatchList, v328);
                if ( (unsigned int)SkmiInsertPreviouslyRegisteredHotPatchRecord(v328) != 0 )
                  v327 = 0;
              }
LABEL_720:
              v332 = SkmiGlobalHotPatchList;
              LOBYTE(v326) = 0;
              if ( SkmiGlobalHotPatchList == 0 )
                goto LABEL_727;
              v333 = v325[6];
              while ( 1 )
              {
                if ( v333 < *(_DWORD *)(v332 + 24) || v333 <= *(_DWORD *)(v332 + 24) && v325[7] < *(_DWORD *)(v332 + 28) )
                {
                  v334 = *(_QWORD *)v332;
                  if ( *(_QWORD *)v332 == 0 )
                    goto LABEL_727;
                }
                else
                {
                  v334 = *(_QWORD *)(v332 + 8);
                  if ( v334 == 0 )
                  {
                    LOBYTE(v326) = 1;
LABEL_727:
                    RtlAvlInsertNodeEx(&SkmiGlobalHotPatchList, v332, v326, v325);
                    inited = 0;
LABEL_728:
                    RtlReleaseSRWLockExclusive(&SkmiHotPatchListLock);
                    if ( v327 != 0 )
                      RtlpHpFreeHeap(qword_1401456C0, v327);
                    if ( inited < 0 )
                      RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v325);
                    v320 = v608;
LABEL_739:
                    RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v323);
                    SkmmUnmapDataTransfer(v320);
                    goto LABEL_1229;
                  }
                }
                v332 = v334;
              }
            }
          }
          v328 = *(_QWORD *)v328;
          goto LABEL_715;
        case 73:
          v335 = *(_QWORD *)(a1 + 32);
          v336 = *(_QWORD *)(a1 + 24);
          v337 = *(_QWORD *)(a1 + 16);
          v338 = *(_QWORD *)(a1 + 8);
          LODWORD(v577[0]) = 0;
          LODWORD(v574) = 0;
          inited = SkmmQueryActiveSecurePatch(v338, v337, v336, v335, (__int64)v577, (__int64)&v574);
          *(_QWORD *)(a1 + 16) = LODWORD(v577[0]);
          *(_QWORD *)(a1 + 24) = (unsigned int)v574;
          goto LABEL_1229;
        case 74:
          Thread = SkmmDetermineHotPatchType(*(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 16), a1 + 16);
          goto LABEL_1228;
        case 75:
          v339 = KeGetPcr()->NtTib.StackBase;
          v340 = *(_QWORD *)(a1 + 8);
          if ( v339 != nullptr )
          {
            v341 = v339[18];
            if ( v341 != 0 )
              --*(_WORD *)(qword_140150160 + v341);
          }
          if ( _interlockedbittestandset64((volatile signed __int32 *)&SkmiNarLock, 0) )
            RtlpAcquireSRWLockExclusiveContended(&SkmiNarLock);
          v342 = SkmiLocateNar(v340);
          if ( v342 == 0 || *(_QWORD *)(v342 + 24) != v340 || (*(_BYTE *)(v342 + 94) & 6) != 2 )
            goto LABEL_751;
          *(_DWORD *)(a1 + 16) = 8 * *(_DWORD *)(v342 + 160) + 4;
          goto LABEL_752;
        case 76:
          Thread = SkmmObtainHotPatchUndoTable(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
          goto LABEL_1228;
        case 77:
          v343 = *(_DWORD *)(a1 + 56);
          if ( (v343 & 0xFFFFFFFC) != 0 )
            goto LABEL_787;
          Thread = SkmmApplyHotPatch(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_QWORD *)(a1 + 48),
                     v343,
                     a1 + 16);
          goto LABEL_1228;
        case 78:
          v344 = KeGetPcr()->NtTib.StackBase;
          v345 = *(_QWORD *)(a1 + 8);
          if ( v344 != nullptr )
          {
            v346 = v344[18];
            if ( v346 != 0 )
              --*(_WORD *)(qword_140150160 + v346);
          }
          if ( _interlockedbittestandset64((volatile signed __int32 *)&SkmiNarLock, 0) )
            RtlpAcquireSRWLockExclusiveContended(&SkmiNarLock);
          v347 = SkmiLocateNar(v345);
          if ( v347 != 0 && *(_QWORD *)(v347 + 24) == v345 )
          {
            if ( (*(_BYTE *)(v347 + 94) & 8) != 0 )
              inited = SkmiExpandLargeReservedNteRange(v347);
          }
          else
          {
LABEL_751:
            inited = -1073741800;
          }
LABEL_752:
          RtlReleaseSRWLockExclusive(&SkmiNarLock);
          v311 = KeGetPcr()->NtTib.StackBase;
          if ( v311 != nullptr )
          {
            v312 = v311[18];
            if ( v312 != 0 )
            {
              v313 = (*(_WORD *)(qword_140150160 + v312))++ == 0xFFFF;
LABEL_691:
              if ( v313
                && *(_QWORD *)(qword_140150170 + v312) != qword_140150170 + v311[17]
                && *(_WORD *)(qword_140150168 + v312) == 0 )
              {
                SkiCheckForKernelApcDelivery(qword_140150170, v312, v310);
              }
            }
          }
          goto LABEL_1229;
        case 79:
          Thread = SkProvisionDumpKeys();
          goto LABEL_1228;
        case 80:
        case 81:
        case 82:
          inited = -1073741822;
          goto LABEL_377;
        case 83:
          SecurePool = SkSpCreateSecurePool(*(_QWORD *)(a1 + 8));
          *(_QWORD *)(a1 + 16) = SecurePool;
          inited = -1073741670;
          if ( SecurePool != 0 )
            inited = 0;
          goto LABEL_1229;
        case 84:
          SkobCloseHandleEx(*(_QWORD *)(a1 + 8), 0, 0, 1, 0);
          goto LABEL_377;
        case 85:
          v204 = *(_QWORD *)(a1 + 32);
          v205 = *(_QWORD *)(a1 + 24);
          Src[0] = nullptr;
          v206 = SkmmMapDataTransfer(v205, v204, 1, Src, 0);
          v207 = (PUCHAR)Src[0];
          inited = v206;
          if ( v206 >= 0 )
          {
            v208 = *(_QWORD *)(a1 + 16);
            if ( *((_DWORD *)Src[0] + 10) == v208 )
            {
              v209 = SecurePoolAllocate(
                       *(_QWORD *)(a1 + 8),
                       *(_DWORD *)(a1 + 48),
                       v208,
                       *((_QWORD *)Src[0] + 3),
                       *(_QWORD *)(a1 + 40),
                       *(_DWORD *)(a1 + 52),
                       0);
              *(_QWORD *)(a1 + 16) = v209;
              if ( v209 != 0 )
                *(_QWORD *)(a1 + 16) = qword_1401417C0 + v209;
              inited = 0;
            }
            else
            {
              inited = -1073741811;
            }
          }
LABEL_490:
          if ( v207 != nullptr )
            SkmmUnmapDataTransfer(v207);
          goto LABEL_1229;
        case 86:
          SecurePoolFree(
            *(_QWORD *)(a1 + 8),
            *(_DWORD *)(a1 + 32),
            *(_QWORD *)(a1 + 16) - qword_1401417C0,
            *(_QWORD *)(a1 + 24),
            0);
          goto LABEL_377;
        case 87:
          v210 = *(_QWORD *)(a1 + 48);
          v211 = *(_QWORD *)(a1 + 40);
          v574 = nullptr;
          v212 = SkmmMapDataTransfer(v211, v210, 1, &v574, 0);
          v213 = v574;
          inited = v212;
          if ( v212 >= 0 )
          {
            v214 = *(_QWORD *)(a1 + 32);
            if ( *((_DWORD *)v574 + 10) == v214 )
            {
              v215 = *(_QWORD *)(a1 + 8);
              v216 = *(_QWORD *)(a1 + 16) - qword_1401417C0;
              v217 = *(_QWORD *)(a1 + 24);
              v618 = *((void **)v574 + 3);
              v583 = *(void **)(a1 + 56);
              v585 = *(_DWORD *)(a1 + 64);
              v218 = (unsigned __int8 *)KeGetPcr()->NtTib.StackBase;
              v619 = v215;
              Src[0] = nullptr;
              if ( (int)SkobReferenceObjectByHandle(v215, v218[96], 0, (unsigned int)&SkSpStateType, (__int64)Src, 0) < 0
                || (v219 = Src[0], *((_QWORD *)Src[0] + 2) != qword_140136FF8)
                || *((_QWORD *)Src[0] + 3) == 0 )
              {
                SecurePoolEnvFatalFailure();
              }
              v220 = *((_QWORD **)Src[0] + 5);
              v221 = v216 - 16;
              if ( (unsigned __int64)(v216 - 16) < *v220
                || v221 >= v220[1]
                || (unsigned int)RtlCSparseBitmapBitCheck(v220 + 2, (v221 - *v220) >> 4) == 0
                || (unsigned int)SecurePoolValidate(v619, v585, v216, v583) == 0
                || (*(_DWORD *)(v221 + 8) & 2) == 0
                || *(_BYTE *)(v221 + 12) != 0
                || v214 == 0
                || (v222 = RtlpHpSizeHeap(v219[2], v216 - 16, 0)) == -1
                || (v223 = v222 - 16, v217 >= v223)
                || v214 > v223 - v217 )
              {
                SecurePoolFatalFailure();
              }
              memmove((void *)(v217 + v216), v618, v214);
              SkobDereferenceObject(v219);
              v213 = v574;
              inited = 0;
            }
            else
            {
              inited = -1073741811;
            }
          }
          goto LABEL_559;
        case 88:
          v529 = *(_BYTE *)(a1 + 24);
          v530 = *(_DWORD *)(a1 + 20);
          v531 = *(_DWORD *)(a1 + 16);
          v532 = *(_QWORD *)(a1 + 8);
          v636 = 0;
          v637 = 0;
          if ( (SkmiFlags & 0x20000) == 0 )
            goto LABEL_1210;
          *((_QWORD *)&v636 + 1) = __PAIR64__(v530, v531);
          LOBYTE(v637) = v529;
          *(_QWORD *)&v636 = v532;
          Thread = SkmiOperateOnLockedNar(v532, SkmiSetImageTracePoint, &v636);
          goto LABEL_1228;
        case 89:
          Thread = SkTransformDumpKey(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 90:
          v639 = *(_QWORD *)(a1 + 8);
          v640 = 0;
          inited = SkmiOperateOnLockedNar(v639, SkmiPublishSyscallProviderServiceTables, &v639);
          if ( inited >= 0 )
            *(_QWORD *)(a1 + 16) = (unsigned int)v640;
          goto LABEL_377;
        case 91:
          Thread = SkmiOperateOnLockedNar(
                     *(_QWORD *)(a1 + 8),
                     SkmiRevokeSyscallProviderServiceTables,
                     *(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 192:
          v73 = *(_QWORD *)(a1 + 8);
          LOBYTE(a3) = 1;
          v598 = 0;
          inited = SkobReferenceObjectByHandle(v73, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v598, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v74 = v598;
          if ( (*(_DWORD *)v598 & 2) == 0 )
          {
            inited = -1073740007;
            goto LABEL_201;
          }
          v75 = *(_QWORD *)(v598 + 80);
          do
          {
            v76 = v75;
            if ( (v75 & 1) == 0 )
              goto LABEL_200;
            v77 = v75 + 2;
            if ( v77 == 1 )
              goto LABEL_200;
            v75 = _InterlockedCompareExchange64((volatile signed __int64 *)(v74 + 80), v77, v76);
          }
          while ( v76 != v75 );
          v74 = v598;
          inited = 0;
          if ( (*(_DWORD *)v598 & 0x400) != 0 )
          {
            v78 = *(_QWORD *)(v598 + 80);
            while ( (v78 & 1) != 0 )
            {
              v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(v74 + 80), v78 - 2, v78);
              v18 = v78 == v79;
              v78 = v79;
              if ( v18 )
                goto LABEL_200;
            }
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v78, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v78 + 8));
LABEL_200:
            v74 = v598;
            inited = -1073741816;
            goto LABEL_201;
          }
          v576 = (volatile signed __int32 *)v598;
LABEL_201:
          SkobDereferenceObject(v74);
          if ( inited >= 0 )
          {
            v80 = v576;
            *(_QWORD *)(a1 + 16) = *((_QWORD *)v576 + 18);
            v57 = *((_QWORD *)v80 + 10);
            while ( (v57 & 1) != 0 )
            {
              v81 = _InterlockedCompareExchange64((volatile signed __int64 *)v80 + 10, v57 - 2, v57);
              v18 = v57 == v81;
              v57 = v81;
              if ( v18 )
                goto LABEL_1229;
            }
LABEL_145:
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v57, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              SkeAlertThreadByThreadId(*(_QWORD *)(v57 + 8));
LABEL_1229:
            if ( inited < 0 )
              goto LABEL_1230;
          }
          goto LABEL_377;
        case 193:
          Thread = SkmmValidateSecureImagePages(
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 20),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_DWORD *)(a1 + 48));
          goto LABEL_1228;
        case 208:
          v583 = (void *)__rdtsc();
          if ( _InterlockedCompareExchange(&g_ExpectedIumInitializationPhase, 1, 0) != 0 )
          {
            inited = -1073741790;
          }
          else if ( *(_DWORD *)(a1 + 8) == 167772176 && SkLoaderApiVersion == 167772176 )
          {
            inited = SkmmInitSystem(3, *(_QWORD *)(a1 + 16) >> 12);
            if ( inited >= 0 )
            {
              SkpKernelVtl0BufferBitmap.Buffer = (PULONG)&SkpKernelVtl0BufferBitmapStorage;
              SkpKernelVtl0BufferLock = 0;
              SkpKernelVtl0BufferBitmap.SizeOfBitMap = 0x8000;
              SkpKernelVtl0BufferBase = *(_QWORD *)(SkeLoaderBlock + 120);
              SkpKernelVtl1BufferBase = *(_QWORD *)(SkeLoaderBlock + 112);
              v700 = 0;
              v694 = 0;
              WORD1(v694) = 5;
              v695 = 0;
              v696 = 0;
              v697 = 0;
              v698 = 0;
              v699 = 0;
              SkCallNormalMode((unsigned int *)&v694);
              KiLastBranchTOSMSR = HIDWORD(v694);
              __SET_PAIR__(KiLastBranchToBaseMSR, KiLastBranchFromBaseMSR, v695);
              __SET_PAIR__(KiLastExceptionToBaseMSR, KiLastExceptionFromBaseMSR, *((_QWORD *)&v695 + 1));
              v624 = 0;
              SkmmProtectInvertedFunctionTable(0);
              do
              {
                v168 = (void (__fastcall __noreturn *)(_QWORD))RtlpFunctionAddressTableEntry((unsigned int)v3);
                if ( v168 == nullptr )
                  break;
                if ( v168 == RtlRaiseStatus )
                  byte_14014F135 = v3;
                v169 = (unsigned int *)RtlLookupFunctionEntry(v168, &v624, 0);
                v170 = v624;
                v171 = 2LL * (unsigned int)v3;
                v172 = v169[1];
                v173 = v624 + *v169;
                qword_14014F148[v171] = v624;
                v174 = v170 + v172;
                qword_14014F150[v171] = (__int64)v169;
                if ( v173 < qword_14014F138 )
                  qword_14014F138 = v173;
                if ( v174 > qword_14014F140 )
                  qword_14014F140 = v174;
                LODWORD(v3) = v3 + 1;
              }
              while ( (unsigned int)v3 < 0xC );
              RtlpUnwindHistoryTable = v3;
              SkmmProtectInvertedFunctionTable(1);
              *(_QWORD *)&v665 = *(_QWORD *)(a1 + 72) >> 12;
              *((_QWORD *)&v665 + 1) = *(_QWORD *)(a1 + 88) >> 12;
              v666 = *(_OWORD *)(a1 + 48);
              LODWORD(v667) = *(_DWORD *)(a1 + 12);
              *((_QWORD *)&v667 + 1) = *(_QWORD *)(a1 + 64);
              v175 = SkAllocatePool(512, 520, 543842895);
              v176 = v175;
              if ( v175 != 0 )
              {
                *(_BYTE *)(v175 + 8) = 0;
                *(_QWORD *)v175 = 1397444418;
                v177 = v175 + 32;
                *(_QWORD *)(v175 + 24) = 1;
                *(_QWORD *)(v175 + 16) = &SkpsProcessType;
                v178 = (_QWORD *)(v175 + 160);
                memset_0((void *)(v175 + 32), 0, 0x1E8u);
                v179 = __readcr3();
                *(_QWORD *)(v176 + 96) = v179;
                v178[1] = v178;
                *v178 = v178;
                *(_BYTE *)(v177 + 264) = 12;
                PsIumSystemProcess = v177;
                inited = SkmmAllocateProcessShadow(v177, 0);
                if ( inited >= 0 )
                {
                  inited = SkeInitSystem(3, &v665);
                  if ( inited >= 0 )
                  {
                    inited = SkInitSystem(3, a1 + 8);
                    if ( inited >= 0 )
                    {
                      SkiHyperlaunchEntrypoint = *(_QWORD *)(a1 + 80);
                      *(_DWORD *)(a1 + 16) = 167772176;
                      *(_DWORD *)(a1 + 20) = 8;
                      _InterlockedIncrement(&g_ExpectedIumInitializationPhase);
                      SkWritePerfTraceEntry(0, 3, __rdtsc() - (_QWORD)v583);
                      goto LABEL_377;
                    }
                  }
                }
              }
              else
              {
                inited = -1073741670;
              }
            }
          }
          else
          {
            inited = -1073741735;
          }
          goto LABEL_1242;
        case 209:
          memset(v708, 0, sizeof(v708));
          v709 = 0;
          if ( (__int64 *)SkpWorkItemList != &SkpWorkItemList )
          {
            v266 = 0;
            v267 = KeGetCurrentIrql();
            __writecr8(2u);
            SkAcquireSpinLockExclusiveAtDpcLevel(&SkpWorkItemListLock);
            if ( (__int64 *)SkpWorkItemList != &SkpWorkItemList && SkpWorkItemQueued == 0 )
            {
              v266 = 1;
              SkpWorkItemQueued = 1;
            }
            SkpWorkItemListLock = 0;
            SkeLowerIrql(v267);
            if ( v266 != 0 )
            {
              v708[1] = 42;
              SkCallNormalMode((unsigned int *)v708);
            }
          }
          if ( (__int64 *)SkmiFallbackTimerList == &SkmiFallbackTimerList )
            goto LABEL_617;
          v268 = 0;
          v269 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&SkmiFallbackTimerListLock);
          v270 = (__int64 *)SkmiFallbackTimerList;
          if ( (__int64 *)SkmiFallbackTimerList == &SkmiFallbackTimerList )
            goto LABEL_615;
          do
          {
            v271 = v270 - 21;
            v272 = v270;
            v270 = (__int64 *)*v270;
            v18 = (*((_BYTE *)v271 + 185))-- == 1;
            if ( v18 )
            {
              v273 = *v272;
              if ( *(__int64 **)(*v272 + 8) != v272 )
                goto LABEL_929;
              v274 = (__int64 **)v272[1];
              if ( *v274 != v272 )
                goto LABEL_929;
              *v274 = (__int64 *)v273;
              *(_QWORD *)(v273 + 8) = v274;
              *v272 = 0;
              if ( (unsigned int)SkmiSchedulePagesToFree() != 0 )
                v268 = 1;
            }
          }
          while ( v270 != &SkmiFallbackTimerList );
LABEL_615:
          SkmiFallbackTimerListLock = 0;
          SkeLowerIrql(v269);
          if ( v268 != 0 )
            SkQueueWorkItem(&SkmiPagesToFreeWorkItem);
LABEL_617:
          SkpgPeriodicEvent();
          while ( SkmiDriverProxyActiveSwapDelayedFreeList != (_UNKNOWN *)&SkmiDriverProxyActiveSwapDelayedFreeList )
          {
            v276 = KeGetCurrentIrql();
            __writecr8(4u);
            SkAcquireSpinLockExclusiveAtDpcLevel(&SkmiDriverProxyActiveSwapDelayedFreeLock);
            v277 = SkmiDriverProxyActiveSwapDelayedFreeList;
            if ( *((_UNKNOWN ***)SkmiDriverProxyActiveSwapDelayedFreeList + 1) != &SkmiDriverProxyActiveSwapDelayedFreeList )
              goto LABEL_929;
            v278 = *(_QWORD *)SkmiDriverProxyActiveSwapDelayedFreeList;
            if ( *(_UNKNOWN **)(*(_QWORD *)SkmiDriverProxyActiveSwapDelayedFreeList + 8LL) != SkmiDriverProxyActiveSwapDelayedFreeList )
              goto LABEL_929;
            SkmiDriverProxyActiveSwapDelayedFreeList = *(_UNKNOWN **)SkmiDriverProxyActiveSwapDelayedFreeList;
            *(_QWORD *)(v278 + 8) = &SkmiDriverProxyActiveSwapDelayedFreeList;
            SkmiDriverProxyActiveSwapDelayedFreeLock = 0;
            SkeLowerIrql(v276);
            v281 = v277[4];
            if ( v281 != 0 )
              SkpgHotpatchDestroy(v281, v279, v280);
            RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)(v277 - 3));
          }
          v282 = dword_140139D24;
          v283 = dword_140139D1C;
          v593 = dword_140139D24;
          if ( dword_140139D1C < (unsigned int)dword_140139D24 || (unsigned int)dword_140139D2C > 1 )
          {
            LOBYTE(v275) = 1;
            SkeComputeNumberOfExtendedXSaveArea(&v593, 0, v275);
            v282 = v593;
          }
          v284 = dword_140139D28;
          if ( v283 < v282 - 1 )
          {
            v285 = SkiPreallocateExtendedXSaveArea(v282 - v283);
            if ( v285 < 0 )
            {
              DbgPrint(
                "SkePeriodicXSaveEvent has failed in allocating %i new Extended XSAVE areas for reaching the optimal numb"
                "er. Returned error: 0x%08X.\n",
                v282 - v283,
                v285);
LABEL_376:
              inited = 0;
LABEL_377:
              *((_QWORD *)KeGetPcr()->NtTib.StackBase + 31) = v643;
              goto LABEL_39;
            }
          }
          if ( v283 <= v284 )
            goto LABEL_645;
          v286 = v283 - v282;
          v588 = (__int64 *)&v587;
          v287 = 0;
          v587 = &v587;
          v288 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&dword_140139D18);
          v289 = (__int64 *)qword_140139D08;
          v290 = *(_QWORD *)qword_140139D08;
          if ( *(__int64 **)(qword_140139D08 + 8) == &qword_140139D08 && *(_QWORD *)(v290 + 8) == qword_140139D08 )
          {
            qword_140139D08 = *(_QWORD *)qword_140139D08;
            *(_QWORD *)(v290 + 8) = &qword_140139D08;
            if ( v289 == &qword_140139D08 )
            {
LABEL_639:
              dword_140139D1C -= v287;
              dword_140139D18 = 0;
              SkeLowerIrql(v288);
              v293 = v587;
              v294 = (_QWORD **)*v587;
              if ( v587[1] == &v587 && v294[1] == v587 )
              {
                v587 = (_QWORD **)*v587;
                v294[1] = &v587;
                if ( v293 == &v587 )
                {
LABEL_645:
                  dword_140139D2C = 0;
                  goto LABEL_376;
                }
                while ( 1 )
                {
                  RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v293 - *((unsigned int *)v293 + 5));
                  v293 = v587;
                  if ( v587[1] != &v587 )
                    break;
                  v295 = *v587;
                  if ( (_QWORD **)(*v587)[1] != v587 )
                    break;
                  v587 = (_QWORD **)*v587;
                  v295[1] = &v587;
                  if ( v293 == &v587 )
                    goto LABEL_645;
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v291 = (__int64 **)v588;
                if ( (_QWORD ***)*v588 != &v587 )
                  break;
                ++v287;
                *v289 = (__int64)&v587;
                v289[1] = (__int64)v291;
                *v291 = v289;
                v588 = v289;
                if ( v287 >= v286 )
                  goto LABEL_639;
                v289 = (__int64 *)qword_140139D08;
                if ( *(__int64 **)(qword_140139D08 + 8) != &qword_140139D08 )
                  break;
                v292 = *(_QWORD *)qword_140139D08;
                if ( *(_QWORD *)(*(_QWORD *)qword_140139D08 + 8LL) != qword_140139D08 )
                  break;
                qword_140139D08 = *(_QWORD *)qword_140139D08;
                *(_QWORD *)(v292 + 8) = &qword_140139D08;
                if ( v289 == &qword_140139D08 )
                  goto LABEL_639;
              }
            }
          }
          goto LABEL_929;
        case 210:
          if ( (__int64 *)SkpWorkItemList == &SkpWorkItemList )
            goto LABEL_376;
          while ( 2 )
          {
            v262 = KeGetCurrentIrql();
            __writecr8(2u);
            SkAcquireSpinLockExclusiveAtDpcLevel(&SkpWorkItemListLock);
            v263 = SkpWorkItemList;
            if ( (__int64 *)SkpWorkItemList == &SkpWorkItemList )
            {
              v263 = 0;
              SkpWorkItemQueued = 0;
            }
            else
            {
              v264 = *(_QWORD *)SkpWorkItemList;
              if ( *(_QWORD *)(*(_QWORD *)SkpWorkItemList + 8LL) != SkpWorkItemList
                || *(v265 = *(_QWORD **)(SkpWorkItemList + 8)) != SkpWorkItemList )
              {
LABEL_929:
                __fastfail(3u);
              }
              *v265 = v264;
              *(_QWORD *)(v264 + 8) = v265;
              *(_QWORD *)v263 = 0;
            }
            SkpWorkItemListLock = 0;
            SkeLowerIrql(v262);
            if ( v263 != 0 )
            {
              (*(void (__fastcall **)(_QWORD))(v263 + 16))(*(_QWORD *)(v263 + 24));
              continue;
            }
            break;
          }
          goto LABEL_376;
        case 211:
          Thread = SkmmReserveProtectedPages(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 24),
                     *(_DWORD *)(a1 + 32));
          goto LABEL_1228;
        case 212:
          v348 = *(_QWORD *)(a1 + 16);
          v349 = *(_QWORD *)(a1 + 8);
          v648[2] = *(_QWORD *)(a1 + 24);
          v648[0] = v349;
          v648[1] = v348;
          Thread = SkmiOperateOnLockedNar(v349, SkmiApplyNormalDriverDynamicRelocations, v648);
          goto LABEL_1228;
        case 213:
          v459 = *(_QWORD *)(a1 + 56);
          v460 = *(_QWORD *)(a1 + 48);
          v461 = *(_QWORD *)(a1 + 40);
          v580 = *(_BYTE *)(a1 + 32);
          LODWORD(v579) = *(_DWORD *)(a1 + 24);
          v462 = KeGetPcr()->NtTib.StackBase;
          if ( v462 != nullptr )
          {
            v463 = v462[18];
            if ( v463 != 0 )
              --*(_WORD *)(qword_140150160 + v463);
          }
          v464 = _InterlockedCompareExchange64(&SkpEtwRegistrationAccessLock, 17, 0);
          if ( v464 != 0 )
            RtlpAcquireSRWLockSharedContended(&SkpEtwRegistrationAccessLock, a2, v464);
          v465 = nullptr;
          v466 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockSharedAtDpcLevel(&SkpEtwRegistrationListLock);
          v467 = SkpEtwRegistrationListHead;
          if ( SkpEtwRegistrationListHead != (_UNKNOWN *)&SkpEtwRegistrationListHead )
          {
            do
            {
              v465 = v467;
              if ( v467[2] == v459 )
                break;
              v467 = (_QWORD *)*v467;
              v465 = nullptr;
            }
            while ( v467 != &SkpEtwRegistrationListHead );
          }
          _InterlockedDecrement(&SkpEtwRegistrationListLock);
          SkeLowerIrql(v466);
          if ( v465 != nullptr )
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD))v465[3])(
              a1 + 8,
              (unsigned int)v579,
              v580,
              v461,
              v460,
              0,
              v465[4]);
          SkReleasePushLockShared(&SkpEtwRegistrationAccessLock);
          v469 = KeGetPcr()->NtTib.StackBase;
          if ( v469 != nullptr )
          {
            v470 = v469[18];
            if ( v470 != 0 )
            {
              v18 = (*(_WORD *)(qword_140150160 + v470))++ == 0xFFFF;
              if ( v18
                && *(_QWORD *)(qword_140150170 + v470) != qword_140150170 + v469[17]
                && *(_WORD *)(qword_140150168 + v470) == 0 )
              {
                SkiCheckForKernelApcDelivery(qword_140150170, v470, v468);
              }
            }
          }
          goto LABEL_376;
        case 214:
          v195 = *(_QWORD *)(a1 + 8);
          v196 = *(_QWORD *)(a1 + 16);
          v613 = 0;
          if ( v195 == 0 || (v195 & 0x1FFFFF) != 0 || v196 == 0 || (v196 & 0x1FFFFF) != 0 )
            goto LABEL_787;
          if ( _InterlockedCompareExchange64(&qword_140141788, v195, 0) != 0 )
            goto LABEL_781;
          if ( v196 > 0x4000000000LL )
            v196 = 0x4000000000LL;
          inited = SkmiReserveNar(v195, v196, 0x10000, 0, 0, 0, (__int64)&v613);
          if ( inited < 0 )
            goto LABEL_377;
          inited = SkmiFillSparseMappingGaps(
                     ((v195 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL,
                     ((v195 >> 9) & 0x7FFFFFFFF8LL) - 0xA0000000000LL + 8LL * *(_QWORD *)(v613 + 80),
                     1);
          if ( inited < 0 )
            goto LABEL_377;
          if ( (unsigned int)SkmiInitializePoolDescriptor(&unk_140141780, qword_1401418B0, v196, 0) == 0 )
            goto LABEL_1208;
          qword_1401417C0 = v195 - qword_1401418B0;
          dword_1401417C8 = 0;
          _InterlockedOr(v569, 0);
          dword_140141784 |= 2u;
          SkmiSecurePoolNar = v613;
          memset_0(&unk_140133714, 0, 0x3D3Cu);
          Src[0] = (void *)0x4000;
          qword_140133708 = (__int64)&SecurePoolGlobalState;
          SecurePoolGlobalState = (__int64)&SecurePoolGlobalState;
          dword_140133710 = 0;
          RtlHpHeapManagerInitialize(&unk_140133718, Src);
          memset_0(&qword_140137000, 0, 0x450u);
          memset_0(&unk_140137010, 0, 0x440u);
          dword_140137044 = 1032;
          qword_140137030 = -1;
          v198 = RtlHpHeapManagerStart(&unk_140133718, 3, v197, qword_140141788);
          if ( v198 < 0 )
            goto LABEL_477;
          qword_140137000 = qword_140141788;
          qword_140137008 = qword_140141788 + 0x8000000000LL;
          v198 = RtlCSparseBitmapStart(&unk_140137010, 0x800000000LL, v199, 1);
          if ( v198 < 0 )
            goto LABEL_477;
          *(_OWORD *)Src = 0;
          *(_WORD *)((char *)Src + 1) = 1;
          LOBYTE(Src[0]) = 7;
          v202 = RtlpHpHeapCreate(0, v200, v201, Src);
          qword_140136FF8 = v202;
          if ( v202 != 0 )
          {
            *(_BYTE *)(v202 + 333) |= 0x10u;
            *(_BYTE *)(qword_140136FF8 + 525) |= 0x10u;
            v198 = 0;
LABEL_477:
            inited = 0;
            if ( v198 < 0 )
              inited = v198;
          }
          else
          {
            inited = -1073741801;
          }
          goto LABEL_1229;
        case 215:
          inited = SkmmInitializeNtKernelCfg(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          if ( inited < 0 )
            goto LABEL_377;
          v190 = nullptr;
          v191 = (unsigned __int64 *)(a1 + 24);
          v192 = 0;
          while ( 1 )
          {
            v193 = *v191;
            if ( *v191 < 0xFFFF800000000000uLL )
              goto LABEL_787;
            if ( (v193 & 0x7FFFFFFFFFLL) != 0 )
              goto LABEL_787;
            v194 = v191[1];
            if ( (v194 & 0x7FFFFFFFFFLL) != 0
              || v193 + v194 - 1 < v193
              || v190 != nullptr && v193 <= *v190 + v190[1] - 1 )
            {
              goto LABEL_787;
            }
            v190 = v191;
            ++v192;
            v191 += 2;
            if ( v192 >= 2 )
            {
              SkpgKernelCfgRanges = *(_OWORD *)(a1 + 24);
              xmmword_1401500C8 = *(_OWORD *)(a1 + 40);
              SkpgKernelCfgRangesInitialized = 1;
              goto LABEL_376;
            }
          }
        case 216:
          Thread = SkmmInitializeKscpFunctions();
          goto LABEL_1228;
        case 217:
          v314 = *(_DWORD *)(a1 + 32);
          v315 = *(_DWORD *)(a1 + 24);
          v316 = *(_QWORD *)(a1 + 16);
          v317 = *(_QWORD *)(a1 + 8);
          v635 = 0;
          v634 = 0;
          if ( (v314 & 0xFFFFFFFC) != 0 )
            goto LABEL_787;
          v635 = __PAIR64__(v314, v315);
          *((_QWORD *)&v634 + 1) = v317;
          *(_QWORD *)&v634 = v316;
          Thread = SkmiOperateOnLockedNar(v316, SkmiLoadNormalDriver, &v634);
          goto LABEL_1228;
        case 218:
          Thread = SkmiOperateOnLockedNar(*(_QWORD *)(a1 + 8), SkmiUnloadNormalDriver, *(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 219:
          if ( (SkmiFlags & 0x10) == 0 )
            goto LABEL_787;
          Thread = SkmiOperateOnLockedNar(*(_QWORD *)(a1 + 8), SkmiMapKernelScpPages, *(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 220:
          if ( (SkmiFlags & 0x1000) == 0 )
            goto LABEL_787;
          Thread = SkmiOperateOnLockedNar(
                     *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFFFF0uLL,
                     SkmiEnableNtosCfgTarget,
                     *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFFFF0uLL);
          goto LABEL_1228;
        case 221:
          v359 = *(_BYTE *)(a1 + 8);
          v707 = 0;
          v701 = 0;
          v702 = 0;
          v703 = 0;
          v704 = 0;
          v705 = 0;
          v706 = 0;
          if ( (SkmiFlags & 4) != 0 || _InterlockedExchange(&SkmiSlabConfigurationComplete, 1) != 0 )
            goto LABEL_787;
          if ( v359 != 0 )
          {
            while ( 1 )
            {
              v360 = SkmiBootSlabList;
              if ( (__int64 *)SkmiBootSlabList == &SkmiBootSlabList )
                break;
              v361 = *(_QWORD *)SkmiBootSlabList;
              if ( *(_QWORD *)(*(_QWORD *)SkmiBootSlabList + 8LL) != SkmiBootSlabList )
                goto LABEL_929;
              v362 = *(_QWORD **)(SkmiBootSlabList + 8);
              if ( *v362 != SkmiBootSlabList )
                goto LABEL_929;
              *v362 = v361;
              *(_QWORD *)(v361 + 8) = v362;
              BYTE1(v701) = 0;
              WORD1(v701) = 41;
              *((_QWORD *)&v701 + 1) = *(_QWORD *)(v360 + 32);
              *(_QWORD *)&v702 = 512;
              *((_QWORD *)&v702 + 1) = (unsigned int)SkmiBootSlabProtections[*(int *)(v360 + 24)];
              SkCallNormalMode((unsigned int *)&v701);
              RtlpHpFreeHeap(qword_1401456C0, v360);
            }
          }
          else
          {
            SkmiFlags |= 8u;
          }
          goto LABEL_376;
        case 222:
          Thread = SkmmReapplyBootDriverHotPatch(*(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 223:
          Thread = SkmmInitializeNtDynamicFixups(*(unsigned int *)(a1 + 8));
          goto LABEL_1228;
        case 224:
          v540 = *(_BYTE *)(a1 + 16);
          v541 = *(_QWORD *)(a1 + 8);
          v631 = 0;
          if ( !_bittest(&SkmiFlags, 0xEu) )
            goto LABEL_787;
          WORD4(v631) = v540;
          *(_QWORD *)&v631 = v541;
          Thread = SkmiOperateOnLockedNar(v541, SkmiApplyDynamicFixupsOnImage, &v631);
          goto LABEL_1228;
        case 225:
          v533 = *(_QWORD *)(a1 + 8);
          v630 = 0;
          if ( (SkmiFlags & 0x8000) == 0 )
            goto LABEL_787;
          *(_QWORD *)&v630 = v533;
          WORD4(v630) = 256;
          Thread = SkmiOperateOnLockedNar(v533, SkmiApplyDynamicFixupsOnImage, &v630);
          goto LABEL_1228;
        case 226:
          v537 = *(_QWORD *)(a1 + 24);
          v538 = *(_QWORD *)(a1 + 16);
          v539 = *(_QWORD *)(a1 + 8);
          v641 = 0;
          v642 = 0;
          if ( (SkmiFlags & 0x8000) == 0 )
            goto LABEL_787;
          v642 = v537;
          *(_QWORD *)&v641 = v539;
          *((_QWORD *)&v641 + 1) = v538;
          Thread = SkmiOperateOnLockedNar(v539, SkmiReapplyImportRelocationsOnImage, &v641);
          goto LABEL_1228;
        case 227:
          v542 = *(_QWORD *)(a1 + 16);
          v543 = *(_QWORD *)(a1 + 8);
          Src[0] = nullptr;
          v544 = SkmmMapDataTransfer(v543, v542, 2, Src, 0);
          v545 = Src[0];
          inited = v544;
          if ( v544 >= 0 )
          {
            if ( *((_DWORD *)Src[0] + 10) >= 0x5Au )
            {
              v546 = *((_QWORD *)Src[0] + 3);
              inited = 0;
              *(_OWORD *)v546 = xmmword_140141A3C;
              *(_OWORD *)(v546 + 16) = xmmword_140141A4C;
              *(_OWORD *)(v546 + 32) = xmmword_140141A5C;
              *(_OWORD *)(v546 + 48) = xmmword_140141A6C;
              *(_OWORD *)(v546 + 64) = xmmword_140141A7C;
              *(_QWORD *)(v546 + 80) = qword_140141A8C;
              *(_WORD *)(v546 + 88) = word_140141A94;
              dword_140141ABC |= 1u;
            }
            else
            {
              inited = -1073741811;
            }
          }
          if ( v545 != nullptr )
            SkmmUnmapDataTransfer(v545);
          goto LABEL_1229;
        case 228:
          v547 = *(_BYTE *)(a1 + 16);
          v638[0] = *(_QWORD *)(a1 + 8);
          v638[1] = v547;
          Thread = SkmiOperateOnLockedNar(v638[0], SkmiPerformFunctionOverridesFixups, v638);
          goto LABEL_1228;
        case 229:
          v548 = *(_DWORD *)(a1 + 16);
          Handler = KeGetPcr()->NtTib.ExceptionList[142].Handler;
          if ( (dword_140141ABC & 1) != 0 || Handler != nullptr )
          {
            inited = -1073741436;
            goto LABEL_377;
          }
          v550 = *(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFF9FFFFuLL;
          if ( (MEMORY[0xFFFFF780000003D8] | MEMORY[0xFFFFF780000005F0]) == v550 && MEMORY[0xFFFFF780000003EC] == v548 )
            goto LABEL_376;
          if ( v550 != 0 )
          {
            if ( (~(MEMORY[0xFFFFF780000003D8] | MEMORY[0xFFFFF780000005F0]) & v550) != 0
              || (~MEMORY[0xFFFFF780000003EC] & v548) != 0 )
            {
LABEL_787:
              inited = -1073741811;
              goto LABEL_377;
            }
            MEMORY[0xFFFFF780000003D8] &= v550;
            MEMORY[0xFFFFF780000005F0] &= v550;
            MEMORY[0xFFFFF780000003EC] &= v548;
            RtlUpdateXSaveSizeAndVolatileFeatures(0xFFFFF780000003D8uLL);
          }
          else
          {
            memset_0((void *)0xFFFFF780000003D8LL, 0, 0x348u);
            SkeFeatureBits &= 0xFF7FFFBFFF7F7FFFuLL;
          }
          SkeEnabledXStateFeatures = MEMORY[0xFFFFF780000003D8];
          LODWORD(SkiXSaveState) = MEMORY[0xFFFFF78000000600];
          dword_140139CE4 = MEMORY[0xFFFFF78000000718];
          SkmmInitFunctionOverridesCapabilities();
          goto LABEL_376;
        case 230:
          v551 = *(_DWORD *)(a1 + 20);
          LODWORD(v574) = 0;
          LODWORD(v577[0]) = 0;
          if ( v551 > 9 )
            goto LABEL_787;
          inited = SkmmTranslateKernelShadowStackType(*(unsigned int *)(a1 + 24), v577, &v574);
          if ( inited < 0 )
            goto LABEL_377;
          Thread = SkmmCreateNtKernelShadowStack(*(_QWORD *)(a1 + 8), a1 + 32, v551, a1 + 16);
          goto LABEL_1228;
        case 231:
          v552 = *(_QWORD *)(a1 + 8);
          *(_OWORD *)v645 = 0;
          v647 = 0;
          v646 = 0;
          if ( (SkmiFlags & 0x80000) == 0 )
            goto LABEL_1210;
          if ( (v552 & 7) != 0 )
            goto LABEL_787;
          *(_QWORD *)v645 = v552;
          LOBYTE(v647) = 0;
          inited = SkmiOperateOnLockedNar(v552, SkmiCleanupNtKernelShadowStack, v645);
          if ( inited < 0 )
          {
            SKMI_SECURITY(3088, v553);
            goto LABEL_377;
          }
          Thread = SkmiReserveNar(0, 0, 1, 2, 0, v645[2], 0);
          goto LABEL_1228;
        case 232:
          v554 = *(unsigned int *)(a1 + 8);
          LODWORD(v574) = 0;
          LODWORD(v577[0]) = 0;
          inited = SkmmTranslateKernelShadowStackType(v554, v577, &v574);
          if ( inited < 0 )
            goto LABEL_377;
          Thread = SkmmResetNtKernelShadowStack(LODWORD(v577[0]), (unsigned int)v574, a1 + 16);
          goto LABEL_1228;
        case 233:
          v561 = *(unsigned int *)(a1 + 8);
          v562 = *(_QWORD *)(a1 + 24);
          v563 = *(_QWORD *)(a1 + 16);
          v602 = nullptr;
          if ( (unsigned int)v561 >= 2 )
            goto LABEL_787;
          if ( SkmiServiceTableMetadata[v561] != 0 )
            goto LABEL_535;
          inited = SkmmMapDataTransfer(v563, v562, 1, &v602, 0);
          if ( inited < 0 )
            goto LABEL_377;
          v564 = v602;
          v565 = *((unsigned int *)v602 + 10);
          if ( (unsigned int)v565 > 0x1388 )
          {
            inited = -1073741811;
            SkmmUnmapDataTransfer(v602);
            goto LABEL_1229;
          }
          v566 = (unsigned int *)SkAllocatePool(1, (unsigned int)(v565 + 4), 1666411347);
          v567 = v566;
          if ( v566 == nullptr )
          {
            inited = -1073741670;
            SkmmUnmapDataTransfer(v564);
            goto LABEL_1229;
          }
          *v566 = v565;
          memmove(v566 + 1, (const void *)v564[3], v565);
          SkmmUnmapDataTransfer(v564);
          for ( jj = 0; jj < *v567; ++jj )
          {
            *((_BYTE *)v567 + jj + 4) >>= 2;
            if ( *((_BYTE *)v567 + jj + 4) > 0xEu )
            {
              inited = -1073741811;
              RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v567);
              goto LABEL_1229;
            }
          }
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(8 * v561 + 1389072 + 0x140000000LL),
                 (signed __int64)v567,
                 0) != 0 )
          {
            inited = -1073741790;
            RtlpHpFreeHeap(qword_1401456C0, (ULONG_PTR)v567);
            goto LABEL_1229;
          }
          goto LABEL_968;
        case 234:
          v555 = *(unsigned int *)(a1 + 16);
          if ( SkmiNtosNar == 0 )
            goto LABEL_1210;
          v556 = *(_QWORD *)(SkmiNtosNar + 32);
          if ( v556 == 0 )
            goto LABEL_1210;
          v557 = 24 * v555;
          if ( (unsigned __int64)(24 * v555) > 0xFFFFFFFF )
            goto LABEL_787;
          v558 = *(_QWORD *)(a1 + 8) - *(unsigned int *)(SkmiNtosNar + 68) - *(_QWORD *)(SkmiNtosNar + 24);
          if ( v557 == 0 )
            goto LABEL_787;
          v559 = *(_DWORD *)(SkmiNtosNar + 72);
          if ( v557 > v559 || v558 > v559 - v557 || (v558 & 7) != 0 )
            goto LABEL_787;
          if ( _InterlockedCompareExchange64(&SkmiNtServiceDescriptorGroupTable, v556 + v558, 0) != 0 )
            goto LABEL_535;
          SkmiNtServiceDescriptorGroupTableEntries = v555;
          v560 = SkSpCreateSecurePool(0);
          if ( v560 != 0 )
          {
            SkmiScPrvSecurePool = v560;
          }
          else
          {
            SkmiNtServiceDescriptorGroupTableEntries = 0;
            SkmiNtServiceDescriptorGroupTable = 0;
LABEL_1208:
            inited = -1073741670;
          }
          goto LABEL_377;
        case 240:
          LOBYTE(a3) = 1;
          inited = SkobReferenceObjectByHandle(
                     *(_QWORD *)(a1 + 8),
                     0,
                     a3,
                     (unsigned int)&SkpsProcessType,
                     (__int64)&v576,
                     0);
          if ( inited >= 0 )
          {
            SkmmFlushAddressSpace(v576);
            SkobDereferenceObject(v576);
          }
          goto LABEL_377;
        case 241:
          v224 = *(_QWORD *)(a1 + 8);
          if ( v224 != 0 )
          {
            LOBYTE(a3) = 1;
            v227 = SkobReferenceObjectByHandle(v224, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v576, 0);
            v225 = v576;
            inited = v227;
            v226 = v576;
            if ( v227 < 0 )
              goto LABEL_377;
          }
          else
          {
            v225 = v576;
            v226 = nullptr;
          }
          v228 = (_QWORD *)(a1 + 16);
          do
          {
            if ( *v228 == 0 )
              break;
            LODWORD(v3) = v3 + 1;
            ++v228;
          }
          while ( (unsigned int)v3 < 0xB );
          v229 = KeGetCurrentIrql();
          __writecr8(2u);
          v230 = (unsigned __int8)SkmiFlushRangeList(v226, a1 + 16, (unsigned int)v3);
          SkeLowerIrql(v229);
          *(_QWORD *)(a1 + 16) = v230;
          if ( v225 != nullptr )
            SkobDereferenceObject(v225);
          goto LABEL_1229;
        case 242:
          v231 = *(_QWORD *)(a1 + 8);
          if ( v231 != 0 )
          {
            LOBYTE(a3) = 1;
            v233 = SkobReferenceObjectByHandle(v231, 0, a3, (unsigned int)&SkpsProcessType, (__int64)&v576, 0);
            v232 = v576;
            inited = v233;
            v3 = (ULONG_PTR)v576;
            if ( v233 < 0 )
              goto LABEL_377;
          }
          else
          {
            v232 = v576;
          }
          inited = SkmmSlowFlushRangeList(v3, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 32), a1 + 16);
          if ( v3 != 0 )
            SkobDereferenceObject(v232);
          goto LABEL_1229;
        case 243:
          Thread = SkmmRemoveProtectedPage(*(_QWORD *)(a1 + 8), (_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 40));
          goto LABEL_1228;
        case 244:
          Thread = SkmmCopyProtectedPage(
                     *(_QWORD *)(a1 + 8),
                     (_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 32),
                     (__int64 *)(a1 + 40),
                     *(_QWORD *)(a1 + 56),
                     *(_BYTE *)(a1 + 64));
          goto LABEL_1228;
        case 245:
          Thread = SkmmWriteProtectedPage(a1 + 8);
          goto LABEL_1228;
        case 246:
          Thread = SkmmRegisterProtectedPage(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 247:
          Thread = SkmmSetProtectedPte(
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     (_QWORD *)(a1 + 24),
                     *(_DWORD *)(a1 + 40));
          goto LABEL_1228;
        case 248:
          SkmmQueryPrivilegedAccessState(a1 + 16, *(unsigned __int8 *)(a1 + 8));
          goto LABEL_377;
        case 249:
          Thread = SkmmValidateProtectedPageTables(
                     (_BYTE *)(a1 + 16),
                     (unsigned __int64 *)(a1 + 24),
                     (unsigned __int64 *)(a1 + 32),
                     (unsigned __int64 *)(a1 + 40));
          goto LABEL_1228;
        case 250:
          if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
          {
            Thread = SkmiDemandFillNormalKernelPage(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
LABEL_1228:
            inited = Thread;
            goto LABEL_1229;
          }
          inited = -1073741819;
          goto LABEL_377;
        case 251:
          SkmmQueryStrongCodeFeatures(a1);
          goto LABEL_377;
        case 252:
          Thread = SkhalEfiInvokeRuntimeService(
                     *(_DWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     (int)a1 + 32,
                     a1 + 40);
          goto LABEL_1228;
        case 253:
          Thread = SkLiveDumpCollect(*(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 254:
          Thread = SkmmRegisterFailureLog(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 255:
          v234 = *(_QWORD *)(a1 + 8);
          Src[0] = nullptr;
          if ( (int)SkmiObtainPartition(v234, Src, 1) >= 0 )
          {
            SkmiReclaimPartitionPages(Src[0]);
            SkmiDereferencePartition(Src[0]);
          }
          goto LABEL_377;
        case 257:
          v350 = *(_QWORD *)(a1 + 8);
          v351 = *(_DWORD *)(a1 + 32);
          v352 = *(unsigned int *)(a1 + 24);
          v353 = *(_QWORD *)(a1 + 16);
          BugCheckParameter3 = v350;
          LODWORD(v574) = 0;
          LODWORD(v577[0]) = 0;
          if ( v350 > 0xFFFFFFFFFFLL || v350 + v353 <= v350 || v350 + v353 - 1 > 0xFFFFFFFFFFLL )
          {
            SKMI_SECURITY(2052, 0xFFFFFFFFFFLL);
            goto LABEL_787;
          }
          if ( (unsigned int)SkmiPlaceholderPfnClass(v352, v577) == 0
            || (unsigned int)SkmiPlaceholderPfnClass(v351, &v574) == 0 )
          {
            goto LABEL_787;
          }
          v355 = (unsigned int)v574;
          if ( v351 != 0 )
          {
            v356 = (_DWORD)v574 - 1032;
            v357 = (unsigned int)((_DWORD)v574 - 1032 + 1072);
          }
          else
          {
            v356 = 5;
            v357 = 1025;
          }
          if ( (unsigned int)SkmiInterlockedFillPfnEntries(v354, v353, LODWORD(v577[0]), v357) != 0 )
          {
            if ( v351 != 0 )
              SkmiProtectPlaceholderPages(&BugCheckParameter3, v353, v356, 1);
            else
              SkmiProtectPageRange(BugCheckParameter3, v353, SkmmDefaultVtlProtection);
            SkmiFillPfnEntries(BugCheckParameter3, v353, v355);
            goto LABEL_376;
          }
          SKMI_SECURITY(2051, v358);
LABEL_781:
          inited = -1073741800;
          goto LABEL_377;
        case 258:
          Thread = SkeQuerySpeculationFeaturesInformation(a1 + 8);
          goto LABEL_1228;
        case 259:
          Thread = SkmmProtectKernelDataPage(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_1228;
        case 260:
          v299 = *(_QWORD *)(a1 + 16);
          v300 = *(_QWORD *)(a1 + 8);
          v301 = *(_BYTE *)(a1 + 24);
          v302 = v300 + v299 - 1;
          if ( v301 != 0 && (v299 == 0 || v302 < v300) )
            goto LABEL_787;
          v303 = KeGetCurrentIrql();
          __writecr8(2u);
          SkAcquireSpinLockExclusiveAtDpcLevel(&dword_140141550);
          if ( dword_140141554 == 0 || SkmiSecurePteExemption == v300 && qword_140141548 == v302 )
          {
            dword_140141554 = 0;
            _InterlockedOr(v569, 0);
            if ( v299 != 0 )
            {
              SkmiSecurePteExemption = v300;
              qword_140141548 = v300 + v299 - 1;
              if ( v301 != 0 )
                dword_140141554 = 1;
            }
            else
            {
              SkmiSecurePteExemption = 0;
              qword_140141548 = 0;
            }
            inited = 0;
            dword_140141550 = 0;
            SkeLowerIrql(v303);
          }
          else
          {
            dword_140141550 = 0;
            inited = -1073741811;
            SkeLowerIrql(v303);
          }
          goto LABEL_1229;
        case 261:
          v457 = *(unsigned int *)(a1 + 16);
          if ( (v457 & 0xFFFFFFFC) != 0 )
            goto LABEL_787;
          Thread = SkpgVerifyPage(*(_QWORD *)(a1 + 8), v457, 0);
          goto LABEL_1228;
        case 262:
          Thread = SkPrepareForHibernate(*(_QWORD *)(a1 + 8));
          goto LABEL_1228;
        case 263:
          SkPrepareForCrashDump(*(unsigned __int8 *)(a1 + 8));
          IumpLimitedDispatchFromNormalDispatch = 1;
          goto LABEL_377;
        case 264:
          Thread = SkhalReportBugCheckProgress(
                     *(_DWORD *)(a1 + 8),
                     (int)a1 + 16,
                     *(_QWORD *)(a1 + 32),
                     *(_DWORD *)(a1 + 40),
                     *(_DWORD *)(a1 + 48));
          goto LABEL_1228;
        case 265:
          SkeSwapHiberShadowStacks(*(_QWORD *)(a1 + 8));
          goto LABEL_377;
        case 266:
          *(_QWORD *)(a1 + 16) = SkiPartitionTimeTscAdjustment;
          goto LABEL_377;
        case 267:
          if ( byte_1401331C8 == 0 )
          {
            v296 = KeGetPcr()->NtTib.StackBase;
            if ( v296 != nullptr )
            {
              v297 = v296[18];
              if ( v297 != 0 )
                --*(_WORD *)(v297 + qword_140150160);
            }
            v298 = _InterlockedCompareExchange64(&qword_1401332C8, 17, 0);
            if ( v298 != 0 )
              RtlpAcquireSRWLockSharedContended(&qword_1401332C8, a2, v298);
            byte_1401331C8 = 1;
          }
          goto LABEL_377;
        case 268:
          v494 = *(_QWORD *)(a1 + 8);
          v495 = *(_DWORD *)(a1 + 16);
          v579 = v494;
          *(_DWORD *)(a1 + 16) = 0;
          if ( (v495 & 1) != 0 )
          {
            if ( _bittest(&SkpnpSdevDeviceTypesAvailable, 1u) != 0 || (SkpnpIoProtectionPolicy & 2) != 0 )
              *(_DWORD *)(a1 + 16) |= 1u;
            goto LABEL_376;
          }
          if ( (v495 & 2) == 0 )
            goto LABEL_376;
          if ( (unsigned __int8)SkhalPciEnabled() == 0 )
          {
            *(_BYTE *)(a1 + 16) = -1;
            goto LABEL_376;
          }
          v675 = 0;
          v674[0] = v496;
          v674[1] = v496;
          KeGetCurrentIrql();
          KeGetCurrentIrql();
          __writecr8(4u);
          v497 = SkhalpPciSegHead;
          if ( SkhalpPciSegHead != 0 )
          {
            while ( *(unsigned __int16 *)(v497 + 8) != (_DWORD)v494 )
            {
              v497 = *(_QWORD *)v497;
              if ( v497 == 0 )
                goto LABEL_1097;
            }
            v498 = KeGetPcr()->NtTib.ExceptionList;
            BugCheckParameter2 = v497 + 16;
            while ( _InterlockedCompareExchange64(
                      (volatile signed __int64 *)BugCheckParameter2,
                      (signed __int64)v498,
                      0) != 0 )
              _mm_pause();
          }
LABEL_1097:
          FunctionInTree = SkhalpPciFindFunctionInTree((unsigned int)v494, BYTE4(v579), BYTE5(v579), BYTE6(v579));
          SkhalpPciReleaseSegmentFunctionTreeLock((unsigned int)v494, v499);
          if ( FunctionInTree != 0
            && (*(_DWORD *)(FunctionInTree + 40) & 1) != 0
            && (v501 = *(_DWORD **)(FunctionInTree + 32),
                LODWORD(v577[0]) = 0,
                (unsigned int)SkpnpGetDmaTargetsExposedToVtl0(v501, 0, v577) == -1073741789)
            && LODWORD(v577[0]) == 1
            && (int)SkpnpGetDmaTargetsExposedToVtl0(*(_DWORD **)(FunctionInTree + 32), (__int64)v674, v577) >= 0 )
          {
            v502 = BYTE14(v674[0]);
            if ( LODWORD(v674[0]) != 1 )
              v502 = -1;
            *(_BYTE *)(a1 + 16) = v502;
          }
          else
          {
            *(_BYTE *)(a1 + 16) = -1;
          }
          goto LABEL_376;
        case 269:
          v517 = *(_DWORD *)(a1 + 32);
          if ( v517 > 0x40 )
          {
            inited = -2147483643;
            goto LABEL_377;
          }
          Thread = SkhalAccessPciDevice(
                     0,
                     *(_BYTE *)(a1 + 8),
                     *(unsigned int *)(a1 + 12),
                     *(unsigned int *)(a1 + 16),
                     *(_DWORD *)(a1 + 20),
                     *(_DWORD *)(a1 + 24),
                     *(_DWORD *)(a1 + 28),
                     v517,
                     (void *)(a1 + 40));
          goto LABEL_1228;
        case 270:
          v503 = *(unsigned int *)(a1 + 16);
          v504 = (_BYTE *)(a1 + 20);
          v505 = (_QWORD *)(a1 + 32);
          v506 = *(_BYTE *)(a1 + 12);
          v507 = *(_DWORD *)(a1 + 8);
          LOBYTE(v573) = 0;
          if ( a1 == -20 || a1 == -32 || a1 == -24 )
            goto LABEL_787;
          *v504 = 0;
          *v505 = 0;
          *(_QWORD *)(a1 + 24) = 0;
          SkhalpPciAcquireSegmentFunctionTreeLock(v507, &v573);
          v510 = SkhalpPciFindFunctionInTree(v507, v506, v508, v509);
          v512 = v510;
          if ( v510 == 0 )
          {
            inited = -1073741810;
            SkhalpPciReleaseSegmentFunctionTreeLock(v507, (unsigned __int8)v573);
            goto LABEL_1229;
          }
          if ( (*(_DWORD *)(v510 + 40) & 1) == 0 )
          {
            inited = -1073741637;
            SkhalpPciReleaseSegmentFunctionTreeLock(v507, (unsigned __int8)v573);
            goto LABEL_1229;
          }
          if ( (unsigned int)v503 >= 6 )
            goto LABEL_1122;
          v513 = *(_BYTE *)(v510 + 57);
          if ( v513 == 1 )
          {
            v514 = (unsigned int)v503 < 2;
          }
          else
          {
            if ( v513 != 2 )
              goto LABEL_1120;
            v514 = (unsigned int)v503 < 5;
          }
          if ( !v514 )
          {
LABEL_1122:
            inited = -1073741811;
            goto LABEL_1123;
          }
LABEL_1120:
          inited = 0;
          if ( *(_BYTE *)(v512 + 24 * v503 + 225) == 0 )
          {
            *v504 = 1;
            *v505 = *(_QWORD *)(v512 + 24 * v503 + 216);
            v515 = *(_QWORD *)(v512 + 24 * v503 + 208);
            v516 = (unsigned __int8)v573;
            *v511 = v515;
            SkhalpPciReleaseSegmentFunctionTreeLock(v507, v516);
            goto LABEL_1229;
          }
LABEL_1123:
          SkhalpPciReleaseSegmentFunctionTreeLock(v507, (unsigned __int8)v573);
          goto LABEL_1229;
        case 271:
          goto LABEL_377;
        case 272:
          v668 = 0;
          v669 = 0;
          v670 = 0;
          v671 = 0;
          v672 = 0;
          v673 = 0;
          if ( qword_1401331C0 == nullptr )
            goto LABEL_1210;
          v668 = *(_OWORD *)(a1 + 8);
          v669 = *(_OWORD *)(a1 + 24);
          v670 = *(_OWORD *)(a1 + 40);
          v671 = *(_OWORD *)(a1 + 56);
          v672 = *(_OWORD *)(a1 + 72);
          v673 = *(_OWORD *)(a1 + 88);
          qword_1401331C0(&v668);
          *(_OWORD *)(a1 + 8) = v668;
          *(_OWORD *)(a1 + 24) = v669;
          *(_OWORD *)(a1 + 40) = v670;
          *(_OWORD *)(a1 + 56) = v671;
          *(_OWORD *)(a1 + 72) = v672;
          *(_OWORD *)(a1 + 88) = v673;
          inited = *(_DWORD *)(a1 + 8);
          goto LABEL_1229;
        case 273:
          v688 = 0;
          v689 = 0;
          v690 = 0;
          v691 = 0;
          v692 = 0;
          v693 = 0;
          v682 = 0;
          v683 = 0;
          v684 = 0;
          v685 = 0;
          v686 = 0;
          v687 = 0;
          if ( qword_140152010 != nullptr )
          {
            v688 = *(_OWORD *)(a1 + 8);
            v689 = *(_OWORD *)(a1 + 24);
            v690 = *(_OWORD *)(a1 + 40);
            v691 = *(_OWORD *)(a1 + 56);
            v692 = *(_OWORD *)(a1 + 72);
            v693 = *(_OWORD *)(a1 + 88);
            qword_140152010(&v688, &v682);
            *(_OWORD *)(a1 + 8) = v682;
            *(_OWORD *)(a1 + 24) = v683;
            *(_OWORD *)(a1 + 40) = v684;
            *(_OWORD *)(a1 + 56) = v685;
            *(_OWORD *)(a1 + 72) = v686;
            *(_OWORD *)(a1 + 88) = v687;
            inited = *(_DWORD *)(a1 + 8);
            goto LABEL_1229;
          }
LABEL_1210:
          inited = -1073741637;
          goto LABEL_377;
        case 275:
          Thread = SkmmNtKernelShadowStackAssist(
                     *(_DWORD *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     *(_QWORD *)(a1 + 24),
                     *(_QWORD *)(a1 + 32),
                     *(_QWORD *)(a1 + 40),
                     *(_DWORD *)(a1 + 48));
          goto LABEL_1228;
        case 276:
          Thread = SkpnppSwdValidateTrustlet();
          goto LABEL_1228;
        case 277:
          Thread = SkhalConfigureSecureAtsDevice();
          goto LABEL_1228;
        case 278:
          Thread = SkTerminate();
          goto LABEL_1228;
        case 279:
          Thread = SkProduceRuntimeSignedReport(
                     *(unsigned __int16 *)(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     (int)a1 + 24,
                     *(_QWORD *)(a1 + 56),
                     *(_QWORD *)(a1 + 64),
                     a1 + 72);
          goto LABEL_1228;
        default:
          SkeBugCheckEx(0x121u, 0xFFFFFFFFC000001CuLL, v17, 0, 0);
      }
    }
LABEL_55:
    if ( KeGetCurrentIrql() >= 2u )
      goto LABEL_38;
    goto LABEL_56;
  }
  if ( SkiMirrorOwner == 0 )
  {
LABEL_9:
    v6 = 0;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a1 + 2) != 263 )
  {
    v7 = SkiMirrorOwner;
    for ( kk = (__int64)KeGetPcr()->NtTib.ExceptionList | 1; SkiMirrorOwner != 0; v7 = SkiMirrorOwner )
    {
      if ( v7 == 1 && (unsigned __int64)_InterlockedCompareExchange64(&SkiMirrorOwner, kk, 1) < 2 )
        break;
      _mm_pause();
    }
    goto LABEL_9;
  }
  SkiHibernateAborted = 1;
  _InterlockedExchange64(&SkiBarrierWait, 0);
  _InterlockedExchange64(&SkiMirrorOwner, 0);
  v6 = 0;
LABEL_19:
  IumpInvokeLimitedModeSecureService(a1, v6);
  if ( SkiMirrorOwner != 0 )
    _InterlockedCompareExchange64(&SkiMirrorOwner, 1, (__int64)KeGetPcr()->NtTib.ExceptionList | 1);
  return 0;
}


// ==================== 0x140027904: IumInvokeLimitedModeSecureService ====================
signed __int64 __fastcall IumInvokeLimitedModeSecureService(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  signed __int64 result; // rax

  v2 = a1;
  if ( SkiMirrorOwner != 0 )
  {
    if ( *(_WORD *)(a1 + 2) == 263 )
    {
      SkiHibernateAborted = 1;
      _InterlockedExchange64(&SkiBarrierWait, 0);
      _InterlockedExchange64(&SkiMirrorOwner, 0);
    }
    else
    {
      SkeAcquireMirroringOwnership(a1, a2, a1);
    }
  }
  IumpInvokeLimitedModeSecureService(v2, 1);
  result = SkiMirrorOwner;
  if ( SkiMirrorOwner != 0 )
    return _InterlockedCompareExchange64(&SkiMirrorOwner, 1, (__int64)KeGetPcr()->NtTib.ExceptionList | 1);
  return result;
}


// ==================== 0x140027da0: IumpInvokeLimitedModeSecureService ====================
__int64 __fastcall IumpInvokeLimitedModeSecureService(__int64 a1, int a2)
{
  ULONG_PTR v3; // rcx
  int SecurePageList; // edi
  int started; // eax
  unsigned int v7; // ecx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v11; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+18h] BYREF
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 2);
  if ( a2 != 0 && _InterlockedExchange(&IumpSingleThreadedServiceRequestEntered, 1) != 0 )
  {
    SecurePageList = -1073741790;
    goto LABEL_36;
  }
  SecurePageList = -1073741811;
  if ( (unsigned int)v3 > 0x114 )
  {
    switch ( (_DWORD)v3 )
    {
      case 0x116:
        started = SkTerminate();
        goto LABEL_33;
      case 0x800:
        LOBYTE(v3) = *(_BYTE *)(a1 + 8);
        started = SkStartSecurePageIteration(
                    v3,
                    *(_QWORD *)(a1 + 16),
                    *(_QWORD *)(a1 + 24),
                    *(_DWORD *)(a1 + 32),
                    *(_DWORD *)(a1 + 40));
        goto LABEL_33;
      case 0x801:
        LOBYTE(v3) = *(_BYTE *)(a1 + 8);
        v12 = 0;
        SecurePageList = SkEndSecurePageIteration(v3, &v12);
        if ( SecurePageList >= 0 )
          *(_QWORD *)(a1 + 16) = v12;
        goto LABEL_34;
      case 0x802:
        v8 = *(_QWORD *)(a1 + 16);
        LOBYTE(v3) = *(_BYTE *)(a1 + 8);
        v11 = 0;
        v10 = 0;
        SecurePageList = SkGetSecurePageList(v3, v8, &v11, &v10);
        if ( SecurePageList >= 0 )
        {
          *(_QWORD *)(a1 + 16) = v11;
          *(_QWORD *)(a1 + 24) = v10;
        }
        goto LABEL_34;
      case 0x803:
        v13 = 0;
        qword_1401545E0 = 0;
        ShvlExitMinimalDispatchLoop();
        SkeResumeTimers(0);
        SkpSetHiberCrashState(1, &v13);
        IumpLimitedDispatchFromNormalDispatch = 0;
        goto LABEL_34;
      default:
LABEL_37:
        SkeBugCheckEx(0x121u, 0xFFFFFFFFC000001CuLL, v3, 1u, 0);
    }
  }
  switch ( (_DWORD)v3 )
  {
    case 0xF5:
      started = SkmmWriteProtectedPage(a1 + 8);
      goto LABEL_33;
    case 0x107:
      SkPrepareForCrashDump(0);
      goto LABEL_18;
    case 0x108:
      started = SkhalReportBugCheckProgress(
                  *(_DWORD *)(a1 + 8),
                  (int)a1 + 16,
                  *(_QWORD *)(a1 + 32),
                  *(_DWORD *)(a1 + 40),
                  *(_DWORD *)(a1 + 48));
      goto LABEL_33;
    case 0x10B:
LABEL_18:
      SecurePageList = 0;
      goto LABEL_34;
    case 0x10D:
      v7 = *(_DWORD *)(a1 + 32);
      if ( v7 > 0x40 )
      {
        SecurePageList = -2147483643;
        goto LABEL_34;
      }
      started = SkhalAccessPciDevice(
                  0,
                  *(_BYTE *)(a1 + 8),
                  *(unsigned int *)(a1 + 12),
                  *(unsigned int *)(a1 + 16),
                  *(_DWORD *)(a1 + 20),
                  *(_DWORD *)(a1 + 24),
                  *(_DWORD *)(a1 + 28),
                  v7,
                  (void *)(a1 + 40));
      goto LABEL_33;
    case 0x113:
      started = SkmmNtKernelShadowStackAssist(
                  *(_DWORD *)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(_QWORD *)(a1 + 24),
                  *(_QWORD *)(a1 + 32),
                  *(_QWORD *)(a1 + 40),
                  *(_DWORD *)(a1 + 48));
LABEL_33:
      SecurePageList = started;
LABEL_34:
      if ( a2 != 0 )
        _InterlockedExchange(&IumpSingleThreadedServiceRequestEntered, 0);
LABEL_36:
      *(_QWORD *)(a1 + 8) = SecurePageList;
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 2) = 0;
      return SecurePageList;
    case 0x114:
      started = SkpnppSwdValidateTrustlet();
      goto LABEL_33;
    default:
      goto LABEL_37;
  }
}


// ==================== 0x1400eb290: SkCallNormalMode ====================
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall SkCallNormalMode(unsigned int *a1)
{
  __int64 *v1; // rbp
  unsigned int *v2; // r15
  PEXCEPTION_ROUTINE StackBase; // rsi
  __int64 i; // rbx
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // r14
  __int64 v6; // rbx
  __m128i v7; // xmm10
  __m128i v8; // xmm11
  __m128i v9; // xmm12
  __m128i v10; // xmm13
  __m128i v11; // xmm14
  __m128i v12; // xmm15
  bool v13; // zf
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  struct _NT_TIB *Self; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 j; // rcx
  __int64 v21; // rdx
  _QWORD *StackLimit; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  _DWORD *v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v29; // rax
  struct _EXCEPTION_REGISTRATION_RECORD *v30; // r14
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  struct _EXCEPTION_REGISTRATION_RECORD *v38; // r14
  struct _EXCEPTION_REGISTRATION_RECORD *v39; // rax
  __int64 result; // rax
  __int64 v41; // [rsp-8h] [rbp-70h] BYREF
  __int64 v42; // [rsp+58h] [rbp-10h] BYREF
  __int64 v43; // [rsp+60h] [rbp-8h]
  __int64 vars0; // [rsp+68h] [rbp+0h]
  __int64 vars8; // [rsp+70h] [rbp+8h]
  __int64 vars20; // [rsp+88h] [rbp+20h]

  v1 = &v42;
  KeGetCurrentIrql();
  v2 = a1;
  StackBase = (PEXCEPTION_ROUTINE)KeGetPcr()->NtTib.StackBase;
  for ( i = *((unsigned int *)StackBase + 42); ; i = *((unsigned int *)StackBase + 42) )
  {
    _disable();
    ExceptionList = KeGetPcr()->NtTib.ExceptionList;
    if ( BYTE6(ExceptionList[11].Next) != 0 )
    {
      _fxsave(*((void **)StackBase + 14));
      _fxrstor(&SkeDefaultNpxState);
      BYTE6(ExceptionList[11].Next) = 0;
    }
    if ( (*((_DWORD *)StackBase + 43) & 0x800) != 0 && ExceptionList[4].Handler == StackBase )
    {
      *((_QWORD *)StackBase + 23) = __readmsr(0xC0000102);
      *((_QWORD *)StackBase + 22) = __readmsr(0xC0000100);
    }
    ((void (__fastcall *)(struct _EXCEPTION_REGISTRATION_RECORD *, PEXCEPTION_ROUTINE, __int64 *))SkiDeselectThread)(
      ExceptionList,
      StackBase,
      v1);
    v6 = *v2 | (unsigned __int64)(i << 32);
    v7 = *(__m128i *)(v2 + 2);
    v8 = *(__m128i *)(v2 + 6);
    v9 = *(__m128i *)(v2 + 10);
    v10 = *(__m128i *)(v2 + 14);
    v11 = *(__m128i *)(v2 + 18);
    v12 = *(__m128i *)(v2 + 22);
    v13 = *((_DWORD *)StackBase + 42) == 0;
    *((_QWORD *)StackBase + 16) = v1;
    if ( !v13 )
      ((void (__fastcall *)(PEXCEPTION_ROUTINE, __int64 *))SkiDetachThread)(StackBase, v1);
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = 0;
        v15 = __readcr4();
        if ( (v15 & 0x40000) != 0 )
        {
          Self = KeGetPcr()[6].NtTib.Self;
          if ( Self != (struct _NT_TIB *)SkeEnabledXStateFeatures && ((unsigned __int8)Self & 3) != 0 )
            __asm { xsetbv }
        }
        v17 = 0;
        v18 = 0;
        v19 = 0;
        __writecr2(0);
        for ( j = 1; ; j = 0 )
        {
          if ( (KeGetPcr()->HalReserved[0] & 2) != 0 && ((__int64)KeGetPcr()[7].Unused1[0] & 0x40) != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, __int64))SkiFlushBhb)(j, v17, v18, v19);
            j = (unsigned int)v43;
          }
          if ( SkiBarrierWait != 0 )
          {
            _InterlockedDecrement64(&SkiBarrierWait);
            do
            {
              v13 = SkiBarrierWait == 0;
              _mm_pause();
            }
            while ( !v13 );
            if ( (_BYTE)SkpHibernateResume != 0 )
              ((void (__fastcall *)(__int64, __int64, __int64, __int64))SkpVtl1ResumeAp)(j, v17, v18, v19);
          }
          v43 = ShvlpVtlReturn(j, v17, v18, v19);
          vars0 = v14;
          vars8 = v21;
          StackLimit = KeGetPcr()->NtTib.StackLimit;
          StackLimit[2] = v23;
          StackLimit[1] = v43;
          __writegsbyte(0xC0u, KeGetPcr()->HalReserved[0] & 0xF9);
          if ( ((__int64)KeGetPcr()[7].Unused1[0] & 1) != 0 )
          {
            v24 = WORD1(KeGetPcr()[7].Unused1[0]);
            if ( LOWORD(KeGetPcr()[7].Unused1[1]) != v24 )
            {
              __writegsword(0xAB8u, v24);
              __writemsr(0x48u, v24);
            }
            if ( ((__int64)KeGetPcr()[7].Unused1[0] & 4) != 0 )
              __writemsr(0x49u, 1u);
          }
          _mm_lfence();
          v25 = KeGetPcr()->NtTib.StackLimit;
          v17 = vars8;
          v26 = (unsigned int)(*v25 - 1);
          if ( *v25 == 1 )
            break;
          __readcr2();
          v27 = __readdr(6u);
          _enable();
          if ( _bittestandreset(MK_FP(__GS__, 192), 3u) )
            v29 = SkiDeliverIntercept(v27);
          _disable();
          __writedr(6u, v27);
          __writecr2(v29);
          v14 = vars0;
        }
        _mm_setcsr(0x1F80u);
        v30 = KeGetPcr()->NtTib.ExceptionList;
        HIDWORD(v30[143].Handler) = v19;
        v31 = v6 & 0xFFFFFFFFFFFFFF7FuLL;
        if ( (_BYTE)v31 != 3 )
          break;
        LOBYTE(v26) = -1;
        ((void (__fastcall *)(__int64, _QWORD))SkeFlushEntireTb)(v26, 0);
        v6 = 256;
      }
      v32 = __readcr4();
      if ( (v32 & 0x40000) != 0 )
      {
        __asm { xgetbv }
        v33 = v32 | (v17 << 32);
        if ( KeGetPcr()[6].NtTib.Self == nullptr )
          __writegsqword(0x900u, v33);
        if ( v33 != SkeEnabledXStateFeatures )
        {
          __writegsqword(0x900u, v33);
          __asm { xsetbv }
        }
      }
      vars20 = v7.m128i_i64[1];
      v34 = SkiSelectThread(HIDWORD(v31), v31, v18, 0, v7.m128i_i64[0]);
      if ( (int)v34 >= 0 )
        break;
      v7 = (__m128i)(unsigned __int64)v34;
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v6 = 256;
    }
    StackBase = v30->Handler;
    v1 = *((__int64 **)StackBase + 16);
    if ( _bittest64(v1 + 26, 9u) )
      _enable();
    v2 = (unsigned int *)v1[36];
    if ( (_BYTE)v31 != 0 )
      v2 = (unsigned int *)&v41;
    if ( v2 != nullptr )
    {
      *(_QWORD *)v2 = v31;
      *(__m128i *)(v2 + 2) = v7;
      *(__m128i *)(v2 + 6) = v8;
      *(__m128i *)(v2 + 10) = v9;
      *(__m128i *)(v2 + 14) = v10;
      *(__m128i *)(v2 + 18) = v11;
      *(__m128i *)(v2 + 22) = v12;
    }
    if ( (_BYTE)v31 == 0 )
      break;
    _enable();
    if ( IumInvokeSecureService((__int64)v2, (__int64)v1, v37) != 0 )
      break;
  }
  _disable();
  v38 = KeGetPcr()->NtTib.ExceptionList;
  v39 = *((struct _EXCEPTION_REGISTRATION_RECORD **)StackBase + 14);
  if ( v38[4].Handler != StackBase )
  {
    if ( SkiKvaShadow == 0 )
      *(struct _EXCEPTION_REGISTRATION_RECORD **)((char *)&v38[2].Next->Next + 4) = v39;
    v38[4].Handler = StackBase;
    v38[263].Next = v39;
    if ( (__GS__ & (unsigned __int16)(__ES__ & __DS__)) != 43 )
    {
      __DS__ = 43;
      __asm { swapgs }
      __asm { swapgs }
    }
    __writemsr(0xC0000100, *((_QWORD *)StackBase + 22));
    v35 = *((unsigned int *)StackBase + 47);
    v36 = 3221225730LL;
    __writemsr(0xC0000102, *((_QWORD *)StackBase + 23));
  }
  result = ((__int64 (__fastcall *)(__int64, __int64))SkpSyncUserSharedData)(v36, v35);
  if ( _bittest64(v1 + 26, 9u) )
    _enable();
  return result;
}


// ==================== 0x140026ef4: SkSyscall ====================
__int64 __fastcall SkSyscall(unsigned int a1, void *a2)
{
  _BYTE *StackBase; // rax
  unsigned int v3; // r12d
  __int64 v4; // rsi
  unsigned int v5; // r12d
  int v6; // ebx
  unsigned int v8; // ecx
  unsigned __int64 v9; // rbx
  unsigned int v10; // r14d
  unsigned int v11; // edi
  char *v12; // r8
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm1
  char v16; // r14
  char *v17; // r13
  char v18; // r15
  __int64 (__fastcall *v19)(_DWORD, _DWORD, _DWORD, _DWORD, char, __int64, __int64, __int64, __int64, char, char); // rax
  __int64 SyscallBuffer; // rdi
  bool v21; // zf
  int v22; // eax
  char v23; // [rsp+68h] [rbp-A0h]
  unsigned int v24; // [rsp+6Ch] [rbp-9Ch] BYREF
  void *Src; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  int v28; // [rsp+90h] [rbp-78h]
  _BYTE v29[48]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v30[12]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v31[176]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v32; // [rsp+238h] [rbp+130h]
  __int128 v33; // [rsp+248h] [rbp+140h]
  _WORD v34[3]; // [rsp+258h] [rbp+150h] BYREF
  char v35; // [rsp+25Eh] [rbp+156h] BYREF

  Src = a2;
  v4 = a1;
  memset_0(v30, 0, sizeof(v30));
  memset_0(&v27, 0, 0x68u);
  StackBase = KeGetPcr()->NtTib.StackBase;
  v3 = v4;
  v24 = 0;
  LODWORD(v4) = v4 & 0x7FFFFFFF;
  v5 = v3 >> 31;
  v23 = StackBase[96];
  if ( (unsigned int)v4 >= IumSyscallDescriptorLimit )
  {
    DbgPrint("ERROR :Invalid ServiceNumber 0x%x", v4);
    return (unsigned int)-1073741796;
  }
  v8 = 0;
  v26 = (unsigned int)v4;
  v9 = (unsigned int)IumSyscallDescriptor[v4];
  v10 = (unsigned int)IumSyscallDescriptor[v4] >> 12;
  v11 = (unsigned __int8)HIBYTE(LOWORD(IumSyscallDescriptor[v4])) >> 4;
  if ( (unsigned __int8)HIBYTE(LOWORD(IumSyscallDescriptor[v4])) >> 4 == 0
    || (memmove(v30, Src, 8LL * ((unsigned __int8)HIBYTE(LOWORD(IumSyscallDescriptor[v4])) >> 4)), v8 = v11, v11 < 0xC) )
  {
    memset_0(&v30[v8], 0, 8LL * (12 - v8));
  }
  if ( (v9 & 0x30000) == 0 || (v9 & 0x30000) == 0x30000 && (_BYTE)v5 == 0 )
    return (unsigned int)-1073741796;
  if ( v11 + (v9 & 0xFFF) >= 0x707 )
  {
    v12 = (char *)&v34[1];
    v13 = *(_OWORD *)"ERROR:ServiceNumber not valid = 0x";
    v34[0] = *(_WORD *)"0x";
    v14 = (unsigned int)v4;
    v15 = *(_OWORD *)"ber not valid = 0x";
LABEL_13:
    v33 = v15;
    v32 = v13;
    IumDebugNumToString(v14, 18, v12);
    return (unsigned int)-1073741796;
  }
  LODWORD(Src) = v23 == 1;
  v16 = v10 & 0xF;
  v23 = (v23 != 1) + 2;
  v17 = (char *)&IumSyscallArgDescriptor + 4 * (v9 & 0xFFF);
  if ( (v9 & 0x7C0000) >= 0x80000 )
  {
    v12 = &v35;
    v13 = *(_OWORD *)"ERROR:FcIndex not valid not valid = 0x";
    v14 = v26;
    v15 = *(_OWORD *)"t valid not valid = 0x";
    qmemcpy(v34, "d = 0x", sizeof(v34));
    goto LABEL_13;
  }
  v18 = (v9 & 0x800000) != 0 ? v5 : 0;
  v19 = *(&IumSyscallCustomApiFcnTable + ((v9 >> 18) & 0x1F));
  if ( v19 == nullptr )
    return (unsigned int)-1073741796;
  if ( v19 != IumApi_NtGENERIC )
    return (unsigned int)v19(
                           3,
                           v17,
                           v30,
                           &v27,
                           v16,
                           0,
                           0,
                           (__int64)v29,
                           (__int64)v31,
                           (unsigned __int8)v5 & (unsigned __int8)-((v9 & 0x800000) != 0),
                           0);
  v6 = IumApi_NtGENERIC(
         0,
         (_DWORD)v17,
         (unsigned int)v30,
         (unsigned int)&v27,
         v16,
         0,
         (__int64)&v24,
         (__int64)v29,
         (__int64)v31,
         v18,
         0);
  if ( v6 < 0 )
    return (unsigned int)v6;
  SyscallBuffer = 0;
  if ( v24 != 0 )
  {
    SyscallBuffer = SkAllocateSyscallBuffer(v24, (unsigned int)Src);
    if ( SyscallBuffer == 0 )
      return (unsigned int)-1073741801;
  }
  v6 = IumApi_NtGENERIC(
         1,
         (_DWORD)v17,
         (unsigned int)v30,
         (unsigned int)&v27,
         v16,
         SyscallBuffer,
         (__int64)&v24,
         (__int64)v29,
         (__int64)v31,
         v18,
         0);
  if ( v6 >= 0 )
  {
    v27 = 0;
    BYTE1(v27) = v23;
    WORD1(v27) = v4;
    SkCallNormalMode((unsigned int *)&v27);
    v6 = v28;
    v21 = v28 == 0;
    if ( v28 >= 0 )
      goto LABEL_29;
    if ( v28 == -1073741820 || v28 == -2147483643 || v28 == -1073741789 )
    {
      v21 = v28 == 0;
LABEL_29:
      v22 = IumApi_NtGENERIC(
              2,
              (_DWORD)v17,
              (unsigned int)v30,
              (unsigned int)&v27,
              v16,
              SyscallBuffer,
              (__int64)&v24,
              (__int64)v29,
              (__int64)v31,
              v18,
              !v21);
      if ( v22 < 0 )
        v6 = v22;
    }
  }
  if ( v24 != 0 )
    SkFreeSyscallBuffer(SyscallBuffer);
  return (unsigned int)v6;
}


// ==================== 0x1400ea2d0: IumGenericSyscall ====================
__int64 __fastcall IumGenericSyscall(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]
  __int64 v8; // [rsp+40h] [rbp+18h]
  __int64 v9; // [rsp+48h] [rbp+20h]

  v6 = a1;
  v7 = a2;
  v8 = a3;
  v9 = a4;
  return SkSyscall(v4, &v6);
}


// ==================== 0x1400b6ac8: SkVmSvcSysCall ====================
__int64 __fastcall SkVmSvcSysCall(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // rax
  _QWORD *StackBase; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rcx

  v2 = nullptr;
  if ( qword_140152008 == nullptr )
    return 3221225659LL;
  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
    v7 = StackBase[10];
  else
    v7 = 0;
  v8 = KeGetPcr()->NtTib.StackBase;
  if ( v8 != nullptr )
  {
    v2 = (_DWORD *)v8[10];
    if ( v2 == (_DWORD *)1 )
      return 3221225701LL;
  }
  if ( (*v2 & 0x1600) != 0 )
    return 3221225701LL;
  if ( *(_QWORD *)(v7 + 416) == 2 )
    return qword_140152008(a1, a2);
  return 3221225506LL;
}


// ==================== 0x1400b9e2c: SkpDispatchCryptoCall ====================
__int64 __fastcall SkpDispatchCryptoCall(unsigned __int16 *a1)
{
  _QWORD *StackBase; // rax
  _DWORD *v3; // rax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // rcx

  StackBase = KeGetPcr()->NtTib.StackBase;
  if ( StackBase != nullptr )
  {
    v3 = (_DWORD *)StackBase[10];
    if ( v3 != nullptr && (*v3 & 0x200) != 0 )
      return (unsigned int)SkpDispatchEnclaveCryptoCall(a1);
  }
  if ( *((_DWORD *)a1 + 2) != 0 )
    return (unsigned int)-1073741811;
  if ( *((_DWORD *)a1 + 3) != 0 )
    return (unsigned int)-1073741811;
  v6 = *a1;
  if ( (unsigned __int16)(v6 - 3) > 4u && (*((_QWORD *)a1 + 7) == 0 || *((_QWORD *)a1 + 3) == 0) )
    return (unsigned int)-1073741811;
  if ( v6 == 0 )
  {
    if ( *((_QWORD *)a1 + 10) == 0 || *((_QWORD *)a1 + 6) != 0 )
    {
      v17 = *(_QWORD *)&IumLkArrayHandle;
      if ( (*((_DWORD *)a1 + 1) & 0x8000) != 0 )
        v17 = *(_QWORD *)&IumMkPerBootHandle;
      return (unsigned int)SkEncryptTrustletData(v17, *((_QWORD *)a1 + 7), *((_QWORD *)a1 + 3));
    }
    return (unsigned int)-1073741811;
  }
  v7 = v6 - 1;
  if ( v7 == 0 )
    return (unsigned int)SkDecryptTrustletData(
                           *((_QWORD *)a1 + 7),
                           *((_QWORD *)a1 + 3),
                           *((_QWORD *)a1 + 8),
                           *((_QWORD *)a1 + 4),
                           a1 + 44,
                           a1 + 52);
  v8 = (unsigned int)(v7 - 1);
  if ( (_DWORD)v8 == 0 )
    return (unsigned int)SkDecryptTrustletBoundData(
                           v8,
                           *((_QWORD *)a1 + 7),
                           *((_QWORD *)a1 + 3),
                           *((_QWORD *)a1 + 8),
                           *((_QWORD *)a1 + 4),
                           a1 + 44);
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    v16 = *((_DWORD **)a1 + 10);
    if ( v16 != nullptr && *((_QWORD *)a1 + 6) == 8 )
      return (unsigned int)SkProduceSignedReport(
                             *v16,
                             v16[1],
                             *((_QWORD *)a1 + 7),
                             *((_QWORD *)a1 + 3),
                             *((_QWORD *)a1 + 8),
                             (__int64)(a1 + 44),
                             *((_QWORD *)a1 + 9),
                             (__int64)(a1 + 48),
                             *((_DWORD *)a1 + 1));
    return (unsigned int)-1073741811;
  }
  v10 = v9 - 1;
  if ( v10 == 0 )
  {
    v14 = *((_QWORD *)a1 + 8);
    if ( v14 != 0 )
    {
      v15 = *((_QWORD *)a1 + 4);
      if ( v15 != 0 )
        return (unsigned int)SkGetSeed(v14, v15, a1 + 56);
    }
    return (unsigned int)-1073741811;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    if ( *((_QWORD *)a1 + 8) != 0 && *((_QWORD *)a1 + 4) == 1 )
      return (unsigned int)SkGetFipsMode();
    return (unsigned int)-1073741811;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
    return (unsigned int)SkGetTpmBindingInfo(*((_QWORD *)a1 + 8), a1 + 44);
  v13 = v12 - 1;
  if ( v13 == 0 )
    return (unsigned int)SkVerifyEnclaveSignedReport(*((UCHAR **)a1 + 7), *((_QWORD *)a1 + 3));
  if ( v13 != 1 )
    return (unsigned int)-1073741811;
  v5 = SkVmSvcSysCall(*((_QWORD *)a1 + 7), *((_DWORD *)a1 + 6));
  if ( v5 >= 0 )
    *((_QWORD *)a1 + 11) = 0;
  return (unsigned int)v5;
}


// ==================== 0x1400ba0a4: SkpDispatchEnclaveCryptoCall ====================
__int64 __fastcall SkpDispatchEnclaveCryptoCall(unsigned __int16 *a1)
{
  __int64 v2; // rcx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8

  v2 = *a1;
  if ( (_DWORD)v2 != 0 )
  {
    v3 = v2 - 1;
    if ( v3 == 0 )
    {
      if ( *((_DWORD *)a1 + 1) == 0 )
      {
        v11 = *((_QWORD *)a1 + 9);
        if ( v11 == 0 || *((_QWORD *)a1 + 5) == 152 )
          return SkDecryptEnclaveData(
                   *((unsigned int **)a1 + 7),
                   *((_QWORD *)a1 + 3),
                   *((_QWORD *)a1 + 8),
                   *((_QWORD *)a1 + 4),
                   (_QWORD *)a1 + 11,
                   v11,
                   (_DWORD *)a1 + 26);
      }
      return 3221225485LL;
    }
    v4 = v3 - 2;
    if ( v4 == 0 )
      return SkProduceEnclaveSignedReport(
               *((_QWORD *)a1 + 7),
               *((_QWORD *)a1 + 3),
               *((UCHAR **)a1 + 8),
               (_QWORD *)a1 + 11);
    v5 = v4 - 1;
    if ( v5 == 0 )
    {
      v9 = *((_QWORD *)a1 + 8);
      if ( v9 != 0 )
      {
        v10 = *((_QWORD *)a1 + 4);
        if ( v10 != 0 )
          return SkGetSeed(v9, v10, a1 + 56);
      }
      return 3221225485LL;
    }
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 2;
      if ( v7 == 0 )
        return SkVerifyEnclaveSignedReport(*((UCHAR **)a1 + 7), *((_QWORD *)a1 + 3));
      if ( v7 == 2 && *((_DWORD *)a1 + 1) == 0 && *((_QWORD *)a1 + 10) == 0 && *((_QWORD *)a1 + 6) == 0 )
        return SkEncryptDataForTrustlet(
                 *((_QWORD *)a1 + 7),
                 *((_QWORD *)a1 + 3),
                 *((_QWORD *)a1 + 15),
                 *((_QWORD *)a1 + 8),
                 *((_QWORD *)a1 + 4),
                 a1 + 44);
      return 3221225485LL;
    }
    if ( *((_QWORD *)a1 + 8) != 0 && *((_QWORD *)a1 + 4) == 1 )
    {
      SkGetFipsMode();
      return SkProduceEnclaveSignedReport(
               *((_QWORD *)a1 + 7),
               *((_QWORD *)a1 + 3),
               *((UCHAR **)a1 + 8),
               (_QWORD *)a1 + 11);
    }
    return 3221225485LL;
  }
  if ( *((_DWORD *)a1 + 1) != 0 || *((_QWORD *)a1 + 10) != 0 || *((_QWORD *)a1 + 6) != 0 )
    return 3221225485LL;
  v12 = *((_QWORD *)a1 + 7);
  if ( v12 != 0 )
    v13 = *((_QWORD *)a1 + 3);
  else
    v13 = *((_QWORD *)a1 + 2);
  return SkEncryptEnclaveData(
           v2,
           v12,
           v13,
           *((_DWORD *)a1 + 2),
           *((_DWORD *)a1 + 3),
           *((_DWORD **)a1 + 8),
           *((_QWORD *)a1 + 4),
           (unsigned __int64 *)a1 + 11);
}


// ==================== 0x1400a761c: SkpspDispatchBasicEnclaveCall ====================
char __fastcall SkpspDispatchBasicEnclaveCall(_QWORD *a1, unsigned int a2)
{
  unsigned __int64 v3; // rdi
  char *v4; // r15
  _QWORD *v5; // r13
  _DWORD *v6; // r9
  int BasicEnclaveThread; // eax
  char result; // al
  int Seed; // esi
  volatile signed __int32 *v14; // rcx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _DWORD *v19; // rcx
  __int64 v25; // rax
  const void *v26; // r12
  size_t v27; // r13
  __int64 Pool; // rax
  void *v29; // r15
  __int64 v30; // rcx
  _QWORD *StackBase; // rax
  __int64 v32; // rsi
  _OWORD *v33; // rdi
  __int128 v34; // [rsp+20h] [rbp-168h] BYREF
  __int64 v35; // [rsp+30h] [rbp-158h]
  _QWORD *v36; // [rsp+38h] [rbp-150h]
  _QWORD *v37; // [rsp+40h] [rbp-148h]
  _QWORD *v38; // [rsp+48h] [rbp-140h]
  _QWORD *v39; // [rsp+50h] [rbp-138h]
  SIZE_T Length; // [rsp+60h] [rbp-128h]
  volatile void *Address; // [rsp+68h] [rbp-120h]
  _DWORD *v42; // [rsp+70h] [rbp-118h]
  _QWORD v43[2]; // [rsp+78h] [rbp-110h] BYREF
  int v44; // [rsp+88h] [rbp-100h]
  int v45; // [rsp+8Ch] [rbp-FCh]
  __int64 v46; // [rsp+90h] [rbp-F8h]
  __int64 v47; // [rsp+98h] [rbp-F0h]
  __int128 v48; // [rsp+A0h] [rbp-E8h] BYREF
  _QWORD v49[26]; // [rsp+B0h] [rbp-D8h] BYREF
  int v50; // [rsp+198h] [rbp+10h] BYREF
  __int64 v51; // [rsp+1A0h] [rbp+18h]
  __int64 v52; // [rsp+1A8h] [rbp+20h] BYREF

  v52 = 0;
  v34 = 0;
  LODWORD(v35) = 0;
  v45 = 0;
  v50 = 0;
  v36 = a1 + 7;
  v3 = a1[7];
  v37 = a1 + 8;
  v4 = (char *)a1[8];
  Length = (SIZE_T)v4;
  v38 = a1 + 9;
  v5 = (_QWORD *)a1[9];
  Address = v5;
  v39 = a1 + 10;
  v6 = (_DWORD *)a1[10];
  v42 = v6;
  if ( a2 > 6 )
  {
    switch ( a2 )
    {
      case 7u:
        BasicEnclaveThread = SkpsCreateBasicEnclaveThread(v3);
        goto LABEL_58;
      case 8u:
        if ( (v3 & 3) != 0 )
          ExRaiseDatatypeMisalignment();
        v30 = v3;
        if ( v3 >= 0x7FFFFFFF0000LL )
          v30 = 0x7FFFFFFF0000LL;
        *(_BYTE *)v30 = *(_BYTE *)v30;
        *(_BYTE *)(v30 + 175) = *(_BYTE *)(v30 + 175);
        StackBase = KeGetPcr()->NtTib.StackBase;
        if ( StackBase != nullptr )
          v32 = StackBase[10];
        else
          v32 = 0;
        memset_0((char *)&v48 + 4, 0, 0xACu);
        LODWORD(v48) = 17;
        SkmmGetEnclaveInformation((unsigned __int64 *)&v48 + 1, v49);
        SkpsGetEnclaveIdentity(v32, (__int64)&v49[1]);
        *(_OWORD *)v3 = v48;
        *(_OWORD *)(v3 + 16) = *(_OWORD *)v49;
        *(_OWORD *)(v3 + 32) = *(_OWORD *)&v49[2];
        *(_OWORD *)(v3 + 48) = *(_OWORD *)&v49[4];
        *(_OWORD *)(v3 + 64) = *(_OWORD *)&v49[6];
        *(_OWORD *)(v3 + 80) = *(_OWORD *)&v49[8];
        *(_OWORD *)(v3 + 96) = *(_OWORD *)&v49[10];
        v33 = (_OWORD *)(v3 + 128);
        *(v33 - 1) = *(_OWORD *)&v49[12];
        *v33 = *(_OWORD *)&v49[14];
        v33[1] = *(_OWORD *)&v49[16];
        v33[2] = *(_OWORD *)&v49[18];
        Seed = 0;
        v50 = 0;
        goto LABEL_59;
      case 9u:
        if ( (v3 & 3) != 0 )
          ExRaiseDatatypeMisalignment();
        v34 = *(_OWORD *)v3;
        LODWORD(v35) = *(_DWORD *)(v3 + 16);
        v27 = Length;
        ProbeForWrite(Address, Length, 1u);
        if ( (_DWORD)v34 == 20 && Length - 1 <= 0x3F )
        {
          Pool = SkAllocatePool(1, Length, 1718968912);
          v29 = (void *)Pool;
          v51 = Pool;
          if ( Pool != 0 )
          {
            Seed = SkGenerateEnclaveKey(&v34, Pool, Length);
            if ( Seed >= 0 )
            {
              *(_OWORD *)v3 = v34;
              *(_DWORD *)(v3 + 16) = v35;
              memmove((void *)Address, v29, v27);
            }
            memset(v29, 0, v27);
            goto LABEL_47;
          }
LABEL_43:
          Seed = -1073741670;
          goto LABEL_59;
        }
        break;
      case 0xAu:
        BasicEnclaveThread = SkpspGenerateBasicEnclaveReport((_OWORD *)v3, v4, (unsigned int)v5, v6);
        goto LABEL_58;
      case 0xBu:
        BasicEnclaveThread = SkpspVerifyEnclaveReport((void *)v3, (unsigned int)v4);
        goto LABEL_58;
      case 0xCu:
        if ( (unsigned __int64)(v4 - 1) <= 0xFFF )
        {
          ProbeForWrite((volatile void *)v3, (SIZE_T)v4, 1u);
          ProbeForWrite(v5, 8u, 8u);
          v25 = SkAllocatePool(1, v4, 1718968912);
          v26 = (const void *)v25;
          v51 = v25;
          if ( v25 != 0 )
          {
            Seed = SkGetSeed(v25, v4, &v52);
            if ( Seed >= 0 )
            {
              memmove((void *)v3, v26, (size_t)v4);
              *v5 = v52;
            }
LABEL_47:
            SkFreePool(1);
            goto LABEL_59;
          }
          goto LABEL_43;
        }
        break;
      default:
LABEL_30:
        Seed = -1073741822;
LABEL_59:
        a1[6] = Seed;
        *v36 = 0;
        *v37 = 0;
        *v38 = 0;
        *v39 = 0;
        a1[11] = 0;
        a1[12] = 0;
        return (unsigned __int8)memset_0(a1 + 14, 0, 0x60u);
    }
    Seed = -1073741811;
    goto LABEL_59;
  }
  switch ( a2 )
  {
    case 0u:
      v14 = (volatile signed __int32 *)KeGetPcr()->NtTib.StackBase;
      _InterlockedOr(v14 + 43, 0x2000u);
      if ( (v14[43] & 0x1000) != 0 )
      {
        _InterlockedAnd(v14 + 43, 0xFFFFDFFF);
        a1[45] -= 2LL;
        a1[6] = 0;
        return 0;
      }
      else
      {
        v46 = 0;
        v47 = 0;
        v43[0] = 0;
        v44 = 0;
        v43[1] = v3;
        a1[6] = 0;
        *v36 = 0;
        *v37 = 0;
        *v38 = 0;
        *v39 = 0;
        a1[11] = 0;
        a1[12] = 0;
        memset_0(a1 + 14, 0, 0x60u);
        v17 = *((_QWORD *)KeGetPcr()->NtTib.StackBase + 18);
        if ( v17 != 0 )
          --*(_WORD *)(v17 + qword_140150168);
        return SkeExitThreadWithReturn((unsigned int)SkpspCompleteEnclaveCall, (unsigned int)v43, v15, v16, v34, v35);
      }
    case 1u:
      result = SkpspReturnFromBasicEnclaveException((__int64)a1, &v50);
      if ( result != 0 )
        return result;
      Seed = v50;
      goto LABEL_59;
    case 2u:
      BasicEnclaveThread = SkpspTerminateBasicEnclaveThread(v3);
      goto LABEL_58;
    case 3u:
      BasicEnclaveThread = SkpspInterruptBasicEnclaveThread(v3);
      goto LABEL_58;
    case 4u:
      BasicEnclaveThread = SkmmCommitBasicEnclavePages(v3, (unsigned __int64)v4, v5, (unsigned int)v6);
      goto LABEL_58;
    case 5u:
      BasicEnclaveThread = SkmmDecommitBasicEnclavePages(v3, (unsigned __int64)v4);
LABEL_58:
      Seed = BasicEnclaveThread;
      goto LABEL_59;
    case 6u:
      v18 = KeGetPcr()->NtTib.StackBase;
      if ( v18 != nullptr )
        v19 = (_DWORD *)v18[10];
      else
        v19 = nullptr;
      BasicEnclaveThread = SkmmProtectBasicEnclavePageRange(v19, v3, Length, (unsigned int)Address);
      goto LABEL_58;
    default:
      goto LABEL_30;
  }
}


// ==================== 0x1400a6adc: SkpsCallEnclave ====================
__int64 __fastcall SkpsCallEnclave(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _QWORD *StackBase; // rbx
  __int64 v7; // r14
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h] BYREF

  v18 = 0;
  v19 = 0;
  v20 = 0;
  StackBase = KeGetPcr()->NtTib.StackBase;
  v7 = StackBase[10];
  if ( (*(_DWORD *)v7 & 0x200) == 0 || *((_BYTE *)StackBase + 96) != 1 )
    return 3221225711LL;
  if ( a2 != 0 )
    return 3221225712LL;
  if ( a1 != 0 && (a3 & 0xFFFFFFF6) != 0 )
    return 3221225713LL;
  v9 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
    v9 = (__int64)a4;
  *(_QWORD *)v9 = *(_QWORD *)v9;
  *((_QWORD *)&v18 + 1) = *a4;
  v10 = StackBase[14];
  v11 = StackBase[18];
  if ( v11 != 0 )
    --*(_WORD *)(v11 + qword_140150168);
  v12 = RtlPrepareEnclaveCall(
          v10 - 400,
          (__int64)a4,
          *(_QWORD *)(v7 + 256),
          *(_QWORD *)(v7 + 272),
          v17,
          (_QWORD *)&v19 + 1,
          &v20);
  if ( v12 >= 0 )
  {
    if ( (*(_DWORD *)v7 & 0x10) == 0 )
    {
      *((_QWORD *)&v19 + 1) = 0;
      v20 = 0;
    }
    *(_QWORD *)&v18 = a1;
    LODWORD(v19) = a3;
    SkeExitThreadWithReturn((unsigned int)SkpspCompleteEnclaveCall, (unsigned int)&v18, v13, v14);
    return *(unsigned int *)(v10 - 352);
  }
  else
  {
    v15 = StackBase[18];
    if ( v15 != 0
      && (*(_WORD *)(qword_140150168 + v15))++ == 0xFFFF
      && *(_QWORD *)(qword_140150170 + v15) != qword_140150170 + StackBase[17] )
    {
      SkiCheckForKernelApcDelivery(qword_140150170, v15, v13);
    }
    return (unsigned int)v12;
  }
}


// ==================== 0x140096104: ShvlpHandleHypercallIntercept ====================
char __fastcall ShvlpHandleHypercallIntercept(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  bool v7; // zf
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // edi
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  int v15; // edx
  unsigned __int16 v17; // ax
  unsigned int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  _QWORD v20[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  __int64 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int128 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+F0h] [rbp-10h]
  __int128 v30; // [rsp+100h] [rbp+0h]
  __int128 v31; // [rsp+110h] [rbp+10h]
  __int128 v32; // [rsp+120h] [rbp+20h]
  __int128 v33; // [rsp+130h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+40h]
  int v35; // [rsp+148h] [rbp+48h]

  memset_0(v20, 0, 0x110u);
  v7 = (*(_BYTE *)(a1 + 6) & 0x10) == 0;
  v8 = 0;
  v21 = *(_QWORD *)(a1 + 40);
  v24 = *(_QWORD *)(a1 + 48);
  v23 = *(_QWORD *)(a1 + 64);
  v27 = *(_QWORD *)(a1 + 72);
  v25 = *(_QWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 88);
  v20[0] = a2;
  v10 = *(_QWORD *)(a1 + 56);
  v26 = v9;
  v20[1] = a3;
  v20[2] = a1;
  v18 = 0;
  v22 = v10;
  if ( v7 || (v11 = 1, !_bittest16((const signed __int16 *)(a1 + 22), 0xDu)) )
    v11 = 0;
  v34 = *(_QWORD *)(a1 + 24);
  v35 = 0;
  v12 = *(_OWORD *)(a1 + 112);
  v28 = *(_OWORD *)(a1 + 96);
  v29 = v12;
  v13 = *(_OWORD *)(a1 + 144);
  v30 = *(_OWORD *)(a1 + 128);
  v31 = v13;
  v14 = *(_OWORD *)(a1 + 176);
  v32 = *(_OWORD *)(a1 + 160);
  v33 = v14;
  if ( v11 == 1 && (v19 = v10, (v10 & 0x3FFF) == 0x51) )
  {
    if ( (v10 & 0x10000) != 0 )
      v17 = HplDispatchFastHypercall(v11, (__int64)v20, v10, v6, &v18);
    else
      v17 = HplDispatchSlowHypercall(v11, (__int64)v20, v10, v6, &v18);
    v15 = v17;
    v8 = v18;
    if ( v17 == 0 && v18 < (WORD2(v19) & 0xFFFu) )
    {
      LODWORD(v19) = v10;
      HIDWORD(v19) = ((v18 & 0xFFF) << 16) | HIDWORD(v10) & 0xF000FFFF;
      v22 = v19;
      v35 |= 3u;
      LODWORD(v19) = 120;
      HIDWORD(v19) = HIWORD(HIDWORD(v19)) & 0xFFF;
      v21 = v19;
      goto LABEL_7;
    }
  }
  else
  {
    v15 = 3;
  }
  HplHypercallRetire(*(_BYTE *)(a1 + 4) & 0xF, v15, v8, v11, (__int64)v20);
LABEL_7:
  ShvlpSetHypercallInterceptRegisters((__int64)v20);
  return 0;
}


// ==================== 0x1400965d0: ShvlInterceptHandler ====================
char __fastcall ShvlInterceptHandler(__int64 a1, __int64 a2, __int64 a3)
{
  struct _EXCEPTION_REGISTRATION_RECORD *ExceptionList; // rax
  PEXCEPTION_ROUTINE Handler; // rdi
  int v5; // eax
  unsigned int *v6; // rbx
  int v7; // eax
  int v8; // edx
  unsigned __int16 v9; // r8
  int v10; // ecx
  int v11; // eax
  int v12; // r8d
  __int16 v13; // dx
  char v14; // dl
  unsigned int v15; // ecx
  signed __int64 v16; // r8
  __int64 v17; // rax
  int v18; // ecx
  int v19; // ecx
  __m128i v21; // [rsp+30h] [rbp-10h] BYREF
  struct _EXCEPTION_REGISTRATION_RECORD *v22; // [rsp+68h] [rbp+28h] BYREF

  ExceptionList = KeGetPcr()->NtTib.ExceptionList;
  v21.m128i_i64[1] = 0;
  Handler = ExceptionList[1].Handler;
  v5 = *(_DWORD *)Handler;
  v6 = (unsigned int *)((char *)Handler + 16);
  if ( *(_DWORD *)Handler == 0x80000000 || v5 == -2147483647 )
  {
    v16 = 1;
    if ( (*((_BYTE *)Handler + 61) & 1) != 0 )
      v17 = *((_QWORD *)Handler + 8);
    else
      v17 = -1;
    v18 = *((unsigned __int8 *)Handler + 21);
    v21.m128i_i64[0] = v17;
    v22 = *((struct _EXCEPTION_REGISTRATION_RECORD **)Handler + 9);
    if ( v18 == 0 )
      goto LABEL_29;
    v19 = v18 - 1;
    if ( v19 == 0 )
    {
      v16 = 4;
      goto LABEL_30;
    }
    if ( v19 != 1 )
LABEL_29:
      v16 = 2;
LABEL_30:
    LOBYTE(v7) = ShvlRaiseSecureFault(*v6, (*((_WORD *)Handler + 11) >> 7) & 0xF, v16, (PEXCEPTION_ROUTINE *)&v21, &v22);
    goto LABEL_31;
  }
  switch ( v5 )
  {
    case -2147483568:
      LOBYTE(v7) = ShvlpHandleHypercallIntercept((__int64)Handler + 16, a2, a3);
      goto LABEL_21;
    case -2147418112:
      LOBYTE(v7) = ShvlpHandleIoIntercept((__int64)Handler + 16);
      goto LABEL_21;
    case -2147418111:
      LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleMsrIntercept)((char *)Handler + 16);
      goto LABEL_21;
    case -2147418109:
      v7 = SkIcComplete((char *)Handler + 16);
      if ( v7 == 0 )
      {
        if ( ShvlpHandleExceptionIntercept == 0 )
        {
          v8 = *((unsigned __int16 *)Handler + 28);
          v9 = 1;
          v10 = v8;
          v21 = 0;
          if ( ((1 << v8) & 0x27D00) != 0 )
          {
            v9 = 257;
            v21.m128i_i32[1] = *((_DWORD *)Handler + 15);
            if ( v8 == 14 )
              v21.m128i_i64[1] = *((_QWORD *)Handler + 8);
          }
          v11 = v9;
          v12 = 65540;
          v13 = *((_WORD *)Handler + 11) >> 7;
          v21.m128i_i32[0] = v11 | (v10 << 16);
          v14 = v13 & 0xF;
          v15 = *v6;
          goto LABEL_17;
        }
        LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleExceptionIntercept)((char *)Handler + 16);
        goto LABEL_21;
      }
LABEL_31:
      *(_DWORD *)Handler = 0;
      return v7;
    case -2147418106:
      LOBYTE(v7) = ((__int64 (__fastcall *)(char *))ShvlpHandleRegisterIntercept)((char *)Handler + 16);
LABEL_21:
      if ( (_BYTE)v7 == 0 )
        goto LABEL_31;
    default:
      v15 = 0xFFFFFFFE;
      v12 = 131088;
      v21.m128i_i64[0] = *((_QWORD *)Handler + 5) + (*((_BYTE *)Handler + 20) & 0xF);
      v14 = 0;
LABEL_17:
      LOBYTE(v7) = ShvlSetVpRegister(v15, v14, v12, &v21);
      goto LABEL_31;
  }
}


// ==================== 0x140095558: ShvlpInitializeVsmCodeArea ====================
__int64 ShvlpInitializeVsmCodeArea()
{
  __int64 result; // rax
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  result = ShvlGetVpRegister(0, 255, 851970, (__int64)&v1);
  if ( (int)result >= 0 )
  {
    ShvlpVtlReturn = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))(ShvlpHypercallCodePage
                                                                            + (((unsigned __int64)v1 >> 12) & 0xFFF));
    ShvlpVtlCall = (__int64 (__fastcall *)(_QWORD))(ShvlpHypercallCodePage + (v1 & 0xFFF));
  }
  return result;
}


// ==================== 0x14009517c: ShvlInitializeVtl1 ====================
__int64 ShvlInitializeVtl1()
{
  __int64 result; // rax

  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SkeLoaderBlock + 48) + 240LL) + 3536LL) = __rdtsc();
  result = ShvlpEnablePartitionVtl();
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SkeLoaderBlock + 48) + 240LL) + 3544LL) = __rdtsc();
    ShvlEnableVpVtl(SkeProcessorBlock[0], 0);
    result = ShvlpInitializeVsmCodeArea();
    if ( (int)result >= 0 )
    {
      ShvlEarlyBootParameterPage = *(_QWORD *)(SkeLoaderBlock + 112);
      ShvlpEnterVtl1();
      return (unsigned int)SkPhase1InitStatus;
    }
  }
  return result;
}


// ==================== 0x140072294: SkmiPublishSyscallProviderServiceTables ====================
__int64 __fastcall SkmiPublishSyscallProviderServiceTables(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int16 v5; // cx
  _DWORD *v6; // r15
  __int64 i; // rdi
  _DWORD *v9; // r14
  __int64 j; // rbp
  __int64 v11; // r9
  int v12; // esi
  __int16 v13; // cx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != *(_QWORD *)a2 )
    return 3221225496LL;
  v5 = *(_WORD *)(a1 + 94);
  if ( (v5 & 6) != 2 )
    return 3221225496LL;
  if ( (v5 & 0x80u) != 0 )
    return 3221225485LL;
  v6 = *(_DWORD **)(a1 + 248);
  if ( v6 == nullptr )
    return 3221225485LL;
  if ( *v6 != -1 )
    return 3221225473LL;
  for ( i = 0; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= SkmiNtServiceDescriptorGroupTableEntries )
      return 3221225626LL;
    v9 = (_DWORD *)(SkmiNtServiceDescriptorGroupTable + 24 * i);
    if ( *(_QWORD *)v9 == 0 )
      break;
  }
  if ( v9 == nullptr )
    return 3221225626LL;
  *(_QWORD *)v9 = v3;
  for ( j = 0; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
  {
    v11 = *(_QWORD *)&v6[2 * j + 2];
    if ( v11 != 0 )
    {
      v12 = SkmiCreateSyscallProviderServiceTable(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 88) << 12, j, v11, &v14);
      if ( v12 < 0 )
        goto LABEL_20;
      *(_QWORD *)&v9[2 * j + 2] = qword_1401417C0 + v14;
    }
  }
  v13 = *(_WORD *)(a1 + 92);
  *(_WORD *)(a1 + 92) = v13 + 1;
  if ( v13 == -1 )
  {
    *(_WORD *)(a1 + 92) = -1;
    v12 = -1073741757;
LABEL_20:
    SkmiCleanSyscallProviderServiceDescriptorGroup(v9);
    return (unsigned int)v12;
  }
  *v6 = i;
  v12 = 0;
  *(_DWORD *)(a2 + 8) = i;
  return (unsigned int)v12;
}

