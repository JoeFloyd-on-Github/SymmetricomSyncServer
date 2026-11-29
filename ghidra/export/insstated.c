// ---- _init @ 0804bbe0

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_0804c4a4();
  FUN_0804c500();
  iVar1 = FUN_08054fc0();
  return iVar1;
}


// ---- FUN_0804bbf8 @ 0804bbf8

void FUN_0804bbf8(void)

{
  (*(code *)PTR_08058980)();
  return;
}


// ---- entry @ 0804c480

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(FUN_08054542,param_2,&param_3,FUN_08054f30,FUN_08054f80,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_0804c4a4 @ 0804c4a4

undefined4 __regparm3 FUN_0804c4a4(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___08058974 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___08058974)();
  }
  return param_2;
}


// ---- FUN_0804c4d0 @ 0804c4d0

void __regparm3 FUN_0804c4d0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (__bss_start == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_08058ba8, pcVar1 != (code *)0x0) {
      PTR_DAT_08058ba8 = PTR_DAT_08058ba8 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    __bss_start = '\x01';
  }
  return;
}


// ---- FUN_0804c500 @ 0804c500

/* WARNING: Removing unreachable block (ram,0x0804c518) */

void FUN_0804c500(void)

{
  return;
}


// ---- FUN_0804ca18 @ 0804ca18

void FUN_0804ca18(cIpc *param_1)

{
  undefined4 uVar1;
  int local_20;
  undefined1 local_1c [16];
  
  cIpc::cIpc(param_1);
  *(undefined **)param_1 = PTR_vtable_08058944 + 8;
                    /* try { // try from 0804ca54 to 0804ca58 has its CatchHandler @ 0804cdc7 */
  std::string::string((string *)(param_1 + 0x8d4));
  FUN_08052360(local_1c);
                    /* try { // try from 0804ca7b to 0804ca7f has its CatchHandler @ 0804ca85 */
  FUN_080523ac(param_1 + 0x914,local_1c);
  FUN_08052386(local_1c);
                    /* try { // try from 0804cabd to 0804cac1 has its CatchHandler @ 0804cd8e */
  CacheOptions::CacheOptions((CacheOptions *)(param_1 + 0x920));
                    /* try { // try from 0804cad1 to 0804cad5 has its CatchHandler @ 0804cd6f */
  AlarmUtil::AlarmUtil((AlarmUtil *)(param_1 + 0x948));
                    /* try { // try from 0804cae5 to 0804cae9 has its CatchHandler @ 0804cd50 */
  IfaceManager::IfaceManager((IfaceManager *)(param_1 + 0x998));
                    /* try { // try from 0804caf9 to 0804cafd has its CatchHandler @ 0804cd31 */
  SymmFPGA::SymmFPGA((SymmFPGA *)(param_1 + 0xd44));
                    /* try { // try from 0804cb0e to 0804cd09 has its CatchHandler @ 0804cd12 */
  cIpc::init((int)param_1,0x2326);
  memset(param_1 + 0x30,0,0xdc);
  memset(param_1 + 0x10c,0,0x710);
  memset(param_1 + 0x81c,0,0x94);
  memset(param_1 + 0x8b0,0,0x10);
  memset(param_1 + 0xd6c,0,0x108);
  *(undefined4 *)(param_1 + 0x8b8) = 3;
  FUN_0805243a(param_1 + 0x914);
  for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
    *(undefined4 *)(param_1 + local_20 * 4 + 0x8c0) = 0xffffffff;
    *(undefined4 *)(param_1 + local_20 * 4 + 0xd5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x8d0) = 0;
  *(undefined4 *)(param_1 + 0x8d8) = 0;
  *(undefined4 *)(param_1 + 0x8dc) = 0;
  param_1[0x8e0] = (cIpc)0x3;
  param_1[0x8e1] = (cIpc)0x10;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x8e8) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  param_1[0x8f0] = (cIpc)0x1;
  param_1[0x8f2] = (cIpc)0x0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x8fc),(pthread_mutexattr_t *)0x0);
  CacheOptions::initialize();
  uVar1 = 0;
  IfaceManager::initialize((bool)((char)param_1 + -0x68));
  FUN_080502e2(param_1,uVar1);
  FUN_08050498(param_1);
  param_1[0x8f1] = (cIpc)0x0;
  gettimeofday((timeval *)(param_1 + 0x8f4),(__timezone_ptr_t)0x0);
  param_1[0xe74] = (cIpc)0x0;
  param_1[0xe75] = (cIpc)0x0;
  param_1[0xe76] = (cIpc)0x1;
  FUN_080519dc(param_1);
  return;
}


// ---- FUN_0804cdf0 @ 0804cdf0

/* WARNING: Removing unreachable block (ram,0x0804cfb8) */

void FUN_0804cdf0(cIpc *param_1)

{
  *(undefined **)param_1 = PTR_vtable_08058944 + 8;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x8fc));
                    /* try { // try from 0804ce34 to 0804ce38 has its CatchHandler @ 0804ce3e */
  CacheEEPROM::deinitialize((bool)((char)param_1 + ' '));
                    /* try { // try from 0804ce69 to 0804ce6d has its CatchHandler @ 0804ce73 */
  SymmFPGA::~SymmFPGA((SymmFPGA *)(param_1 + 0xd44));
                    /* try { // try from 0804ce9e to 0804cea2 has its CatchHandler @ 0804cea8 */
  IfaceManager::~IfaceManager((IfaceManager *)(param_1 + 0x998));
                    /* try { // try from 0804ced3 to 0804ced7 has its CatchHandler @ 0804cedd */
  AlarmUtil::~AlarmUtil((AlarmUtil *)(param_1 + 0x948));
                    /* try { // try from 0804cf08 to 0804cf0c has its CatchHandler @ 0804cf12 */
  CacheOptions::~CacheOptions((CacheOptions *)(param_1 + 0x920));
                    /* try { // try from 0804cf3d to 0804cf41 has its CatchHandler @ 0804cf47 */
  FUN_080523d6(param_1 + 0x914);
                    /* try { // try from 0804cf72 to 0804cf76 has its CatchHandler @ 0804cf7c */
  std::string::~string((string *)(param_1 + 0x8d4));
  cIpc::~cIpc(param_1);
  return;
}


// ---- FUN_0804d38a @ 0804d38a

cIpc * FUN_0804d38a(cIpc *param_1,IPC_MSG *param_2)

{
  char *__src;
  IpcException *pIVar1;
  uint local_3f0;
  allocator local_3ec [16];
  string local_3dc [28];
  int local_3c0;
  IPC_MSG local_3bc [20];
  uint local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined2 local_31c;
  undefined4 auStack_318 [3];
  undefined2 auStack_30c [50];
  undefined4 local_2a8;
  undefined4 local_14;
  int local_10;
  
  local_10 = cIpc::getMsgId(param_1,param_2);
  local_14 = 0;
  memset(local_3bc,0,0x39c);
  switch(local_10) {
  case 0:
    memcpy(&local_3a8,param_1 + 0x30,0xdc);
    local_14 = 0xdc;
    break;
  case 1:
    strcpy((char *)&local_3a8,(char *)(param_1 + 0x30));
    local_14 = 0x200;
    break;
  case 2:
    local_3a8 = *(uint *)(param_1 + 0x80);
    local_14 = 4;
    break;
  case 3:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0x84]);
    local_14 = 1;
    break;
  case 4:
    local_3a8 = *(uint *)(param_1 + 0x88);
    local_14 = 4;
    break;
  case 5:
    local_3a8 = *(uint *)(param_1 + 0x8c);
    local_3a4 = *(undefined4 *)(param_1 + 0x90);
    local_3a0 = *(undefined4 *)(param_1 + 0x94);
    local_39c = *(undefined4 *)(param_1 + 0x98);
    local_14 = 0x10;
    break;
  case 6:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0x9c]);
    local_14 = 1;
    break;
  case 7:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0x9d]);
    local_14 = 1;
    break;
  case 8:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0x9e]);
    local_14 = 1;
    break;
  case 9:
    local_3a4 = *(undefined4 *)(param_1 + 0xa4);
    local_3a8 = *(uint *)(param_1 + 0xa0);
    local_14 = 8;
    break;
  case 10:
    local_3a4 = *(undefined4 *)(param_1 + 0xac);
    local_3a8 = *(uint *)(param_1 + 0xa8);
    local_14 = 8;
    break;
  case 0xb:
    local_3a8 = *(uint *)(param_1 + 0xb0);
    local_14 = 4;
    break;
  case 0xc:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0xbe]);
    local_14 = 1;
    break;
  case 0xd:
    local_3a8 = *(uint *)(param_1 + 0xb4);
    local_14 = 4;
    break;
  case 0xe:
    local_3a8 = *(uint *)(param_1 + 0xb8);
    local_14 = 4;
    break;
  case 0xf:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0xbc]);
    local_14 = 1;
    break;
  case 0x10:
    local_3a8 = CONCAT31(local_3a8._1_3_,param_1[0xbd]);
    local_14 = 1;
    break;
  case 0x11:
    local_3a4 = *(undefined4 *)(param_1 + 0xc4);
    local_3a8 = *(uint *)(param_1 + 0xc0);
    local_14 = 8;
    break;
  case 0x12:
    local_3a4 = *(undefined4 *)(param_1 + 0xcc);
    local_3a8 = *(uint *)(param_1 + 200);
    local_14 = 8;
    break;
  case 0x13:
    local_3a4 = *(undefined4 *)(param_1 + 0xd4);
    local_3a8 = *(uint *)(param_1 + 0xd0);
    local_14 = 8;
    break;
  case 0x14:
    local_3a8 = *(uint *)(param_1 + 0xd8);
    local_14 = 4;
    break;
  case 0x15:
    local_3a8 = *(uint *)(param_1 + 0xdc);
    local_14 = 4;
    break;
  case 0x16:
    local_3a8 = *(uint *)(param_1 + 0xe0);
    local_14 = 4;
    break;
  case 0x17:
    local_3a4 = *(undefined4 *)(param_1 + 0xe8);
    local_3a8 = *(uint *)(param_1 + 0xe4);
    local_14 = 8;
    break;
  case 0x18:
    local_3a4 = *(undefined4 *)(param_1 + 0xf0);
    local_3a8 = *(uint *)(param_1 + 0xec);
    local_14 = 8;
    break;
  case 0x19:
    local_3a8 = *(uint *)(param_1 + 0xf4);
    local_14 = 4;
    break;
  case 0x1a:
    local_3a8 = *(uint *)(param_1 + 0xf8);
    local_14 = 4;
    break;
  case 0x1b:
    local_3a8 = *(uint *)(param_1 + 0xfc);
    local_14 = 4;
    break;
  case 0x1c:
    local_3a8 = *(uint *)(param_1 + 0x100);
    local_14 = 4;
    break;
  case 0x1d:
    local_3a8 = *(uint *)(param_1 + 0x104);
    local_14 = 4;
    break;
  case 0x1e:
    local_3a8 = *(uint *)(param_1 + 0x108);
    local_14 = 4;
    break;
  case 0x1f:
    __src = (char *)std::string::c_str();
    strcpy((char *)&local_3a8,__src);
    local_14 = 0x200;
    break;
  case 0x20:
    local_3a8 = *(uint *)(param_1 + 0x8d0);
    local_14 = 4;
    break;
  default:
    std::allocator<char>::allocator();
                    /* try { // try from 0804dd13 to 0804dd17 has its CatchHandler @ 0804dd9f */
    std::string::string(local_3dc,"Unsupported client/server message.",local_3ec);
    pIVar1 = (IpcException *)__cxa_allocate_exception(4);
                    /* try { // try from 0804dd3e to 0804dd42 has its CatchHandler @ 0804dd48 */
    IpcException::IpcException(pIVar1,local_3dc);
    std::string::~string(local_3dc);
    std::allocator<char>::~allocator((allocator<char> *)local_3ec);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pIVar1,PTR_typeinfo_0805896c,PTR__IpcException_0805895c);
  case 0x22:
    FUN_08050cc6(param_1,local_3bc);
    local_14 = 0x388;
    break;
  case 0x23:
    local_3a8 = *(uint *)(param_1 + 0x8b0);
    local_3a4 = *(undefined4 *)(param_1 + 0x8b4);
    local_3a0 = *(undefined4 *)(param_1 + 0x8b8);
    local_39c = *(undefined4 *)(param_1 + 0x8bc);
    local_14 = 0x10;
    break;
  case 0x24:
    local_3a8 = *(uint *)(param_1 + 0x110);
    local_14 = 4;
    break;
  case 0x25:
    FUN_08050f8e(param_1,local_3bc);
    local_14 = 0x200;
    break;
  case 0x27:
    FUN_080510b2(param_1,0x4000000,local_3bc);
    local_14 = 0x284;
    break;
  case 0x28:
    FUN_080510b2(param_1,0x2000000,local_3bc);
    local_14 = 0x284;
    break;
  case 0x29:
    memcpy(&local_3a8,param_1 + 0x81c,0x94);
    local_14 = 0x94;
    break;
  case 0x2a:
    strcpy((char *)&local_3a8,(char *)(param_1 + 0x81c));
    local_14 = 0x200;
    break;
  case 0x2b:
    local_3a8 = *(uint *)(param_1 + 0x86c);
    local_14 = 4;
    break;
  case 0x2c:
    local_3a8 = *(uint *)(param_1 + 0x870);
    local_14 = 4;
    break;
  case 0x2d:
    local_3a8 = *(uint *)(param_1 + 0x874);
    local_14 = 4;
    break;
  case 0x2e:
    local_3a8 = *(uint *)(param_1 + 0x878);
    local_14 = 4;
    break;
  case 0x2f:
    local_3a8 = *(uint *)(param_1 + 0x87c);
    local_14 = 4;
    break;
  case 0x30:
    local_3a8 = *(uint *)(param_1 + 0x880);
    local_14 = 4;
    break;
  case 0x31:
    local_3a8 = *(uint *)(param_1 + 0x884);
    local_14 = 4;
    break;
  case 0x32:
    local_3a8 = *(uint *)(param_1 + 0x888);
    local_14 = 4;
    break;
  case 0x33:
    local_3a8 = *(uint *)(param_1 + 0x88c);
    local_14 = 4;
    break;
  case 0x34:
    local_3a8 = *(uint *)(param_1 + 0x890);
    local_14 = 4;
    break;
  case 0x35:
    local_3a8 = *(uint *)(param_1 + 0x894);
    local_14 = 4;
    break;
  case 0x36:
    local_3a8 = *(uint *)(param_1 + 0x898);
    local_14 = 4;
    break;
  case 0x37:
    local_3a8 = *(uint *)(param_1 + 0x89c);
    local_14 = 4;
    break;
  case 0x38:
    local_3a8 = *(uint *)(param_1 + 0x8a0);
    local_14 = 4;
    break;
  case 0x39:
    local_3a8 = *(uint *)(param_1 + 0x8a4);
    local_14 = 4;
    break;
  case 0x3a:
    local_3a8 = *(uint *)(param_1 + 0x8a8);
    local_14 = 4;
    break;
  case 0x3b:
    FUN_08051704(param_1,local_3bc);
    local_14 = 0x388;
    break;
  case 0x3d:
    local_3a8 = *(uint *)(param_1 + 0x8d8);
    local_14 = 4;
    break;
  case 0x40:
    local_3a8 = (uint)(byte)param_1[0x8f2];
    local_14 = 4;
    break;
  case 0x41:
    local_3f0 = (uint)(param_1[0x8ac] != (cIpc)0x0);
    local_3a8 = local_3f0;
    local_14 = 4;
    break;
  case 0x42:
    memcpy(&local_3a8,param_1 + 0xd6c,0x108);
    local_2a8 = *(undefined4 *)(param_1 + 0xefc);
    local_328 = *(undefined4 *)(param_1 + 0xe78);
    local_324 = *(undefined4 *)(param_1 + 0xe7c);
    local_320 = *(undefined4 *)(param_1 + 0xe80);
    local_31c = *(undefined2 *)(param_1 + 0xe84);
    for (local_3c0 = 0; local_3c0 < 7; local_3c0 = local_3c0 + 1) {
      auStack_318[local_3c0 * 4] = *(undefined4 *)(param_1 + local_3c0 * 0x10 + 0xe88);
      auStack_318[local_3c0 * 4 + 1] = *(undefined4 *)(param_1 + local_3c0 * 0x10 + 0xe8c);
      auStack_318[local_3c0 * 4 + 2] = *(undefined4 *)(param_1 + local_3c0 * 0x10 + 0xe90);
      auStack_30c[local_3c0 * 8] = *(undefined2 *)(param_1 + local_3c0 * 0x10 + 0xe94);
    }
    local_14 = 0x108;
  }
  cIpc::createMsgHdr(param_1,local_3bc,local_10,1,0,1);
  cIpc::sendMsg((IPC_MSG *)param_1,(uint)local_3bc);
  return param_1;
}


// ---- FUN_0804de44 @ 0804de44

cIpc * FUN_0804de44(cIpc *param_1,IPC_MSG *param_2)

{
  undefined4 uVar1;
  IpcException *pIVar2;
  allocator local_4c [16];
  string local_3c [24];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = cIpc::getMsgId(param_1,param_2);
  switch(local_10) {
  case 0:
    memcpy(param_1 + 0x30,param_2 + 0x14,0xdc);
    FUN_0804f312(param_1);
    break;
  case 1:
    memset(param_1 + 0x30,0,0x50);
    strcpy((char *)(param_1 + 0x30),(char *)(param_2 + 0x14));
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 3:
    param_1[0x84] = *(cIpc *)(param_2 + 0x14);
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x20);
    break;
  case 6:
    param_1[0x9c] = *(cIpc *)(param_2 + 0x14);
    break;
  case 7:
    param_1[0x9d] = *(cIpc *)(param_2 + 0x14);
    break;
  case 8:
    param_1[0x9e] = *(cIpc *)(param_2 + 0x14);
    break;
  case 9:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    break;
  case 10:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xac) = uVar1;
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x14);
    break;
  default:
    std::allocator<char>::allocator();
                    /* try { // try from 0804e585 to 0804e589 has its CatchHandler @ 0804e5f0 */
    std::string::string(local_3c,"Unsupported client/server message.",local_4c);
    pIVar2 = (IpcException *)__cxa_allocate_exception(4);
                    /* try { // try from 0804e5a7 to 0804e5ab has its CatchHandler @ 0804e5b1 */
    IpcException::IpcException(pIVar2,local_3c);
    std::string::~string(local_3c);
    std::allocator<char>::~allocator((allocator<char> *)local_4c);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pIVar2,PTR_typeinfo_0805896c,PTR__IpcException_0805895c);
  case 0xd:
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0xf:
    param_1[0xbc] = *(cIpc *)(param_2 + 0x14);
    break;
  case 0x10:
    param_1[0xbd] = *(cIpc *)(param_2 + 0x14);
    break;
  case 0x11:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xc4) = uVar1;
    break;
  case 0x12:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    break;
  case 0x13:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xd4) = uVar1;
    break;
  case 0x14:
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x15:
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x16:
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x17:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
    break;
  case 0x18:
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xf0) = uVar1;
    break;
  case 0x19:
    *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x1a:
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x1b:
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x1c:
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x1d:
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x1e:
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x14);
    break;
  case 0x21:
    local_14 = *(undefined4 *)(param_2 + 0x14);
    local_18 = *(undefined4 *)(param_2 + 0x18);
    FUN_0804f55a(param_1,local_14,local_18);
    break;
  case 0x26:
    local_14 = *(undefined4 *)(param_2 + 0x14);
    local_1c = *(undefined4 *)(param_2 + 0x18);
    FUN_080512c4(param_1,local_14,local_1c);
    break;
  case 0x3c:
    FUN_08051802(param_1,param_2);
    FUN_0804e9a6(param_1,"/etc/alarmd.conf");
    break;
  case 0x3e:
    *(undefined4 *)(param_1 + 0x8d8) = *(undefined4 *)(param_2 + 0x14);
    param_1[0x8f1] = (cIpc)0x1;
    FUN_0804f086(param_1);
    param_1[0x8f1] = (cIpc)0x0;
    break;
  case 0x3f:
    local_20 = *(undefined4 *)(param_2 + 0x14);
    FUN_080518c4(param_1,local_20);
    break;
  case 0x42:
    memcpy(param_1 + 0xd6c,param_2 + 0x14,0x108);
    *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xdec) + *(int *)(param_1 + 0xe78);
    *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xdf0) + *(int *)(param_1 + 0xe7c);
    *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xdf4) + *(int *)(param_1 + 0xe80);
    if (*(ushort *)(param_1 + 0xdf8) < *(ushort *)(param_1 + 0xe84)) {
      *(undefined2 *)(param_1 + 0xe84) = *(undefined2 *)(param_1 + 0xdf8);
    }
    for (local_24 = 0; local_24 < 7; local_24 = local_24 + 1) {
      *(int *)(param_1 + local_24 * 0x10 + 0xe88) =
           *(int *)(param_1 + local_24 * 0x10 + 0xdfc) + *(int *)(param_1 + local_24 * 0x10 + 0xe88)
      ;
      *(int *)(param_1 + local_24 * 0x10 + 0xe8c) =
           *(int *)(param_1 + local_24 * 0x10 + 0xe00) + *(int *)(param_1 + local_24 * 0x10 + 0xe8c)
      ;
      *(int *)(param_1 + local_24 * 0x10 + 0xe90) =
           *(int *)(param_1 + local_24 * 0x10 + 0xe04) + *(int *)(param_1 + local_24 * 0x10 + 0xe90)
      ;
      if (*(ushort *)(param_1 + local_24 * 0x10 + 0xe08) <
          *(ushort *)(param_1 + local_24 * 0x10 + 0xe94)) {
        *(undefined2 *)(param_1 + local_24 * 0x10 + 0xe94) = *(undefined2 *)(param_1 + 0xdf8);
      }
    }
    if (param_1[0xdba] != param_1[0xe74]) {
      param_1[0xe74] = (cIpc)(param_1[0xdba] != (cIpc)0x0);
      if (param_1[0xdba] == (cIpc)0x0) {
        FUN_0804f55a(param_1,0x28,0x20000);
      }
      else {
        FUN_0804f55a(param_1,0x28,0x10000);
      }
    }
    if (param_1[0xdbb] != param_1[0xe75]) {
      param_1[0xe75] = (cIpc)(param_1[0xdbb] != (cIpc)0x0);
      if (param_1[0xdbb] == (cIpc)0x0) {
        FUN_0804f55a(param_1,0x27,0x20000);
      }
      else {
        FUN_0804f55a(param_1,0x27,0x10000);
      }
    }
    if (param_1[0xe70] != param_1[0xe76]) {
      param_1[0xe76] = param_1[0xe70];
      if (param_1[0xe70] == (cIpc)0x0) {
        FUN_0804f55a(param_1,0x29,0x10000);
      }
      else {
        FUN_0804f55a(param_1,0x29,0x20000);
      }
    }
  }
  return param_1;
}


// ---- FUN_0804e646 @ 0804e646

undefined4 FUN_0804e646(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  time_t tVar4;
  undefined4 local_430;
  char local_42c [1036];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  FILE *local_10;
  
  local_10 = fopen(param_2,"r");
  if (local_10 == (FILE *)0x0) {
    local_430 = 0xffffff97;
  }
  else {
    memset((void *)(param_1 + 0x10c),0,0x710);
    while( true ) {
      pcVar2 = fgets(local_42c,0x3ff,local_10);
      if (pcVar2 == (char *)0x0) break;
      iVar3 = isspace((int)local_42c[0]);
      if ((iVar3 == 0) && (local_42c[0] != '#')) {
        iVar3 = sscanf(local_42c,"%x,%x,%x,%x",&local_14,&local_18,&local_1c,&local_20);
        if (iVar3 == 4) {
          *(uint *)(local_14 * 0x28 + param_1 + 0x118) = local_14;
          *(uint *)(local_14 * 0x28 + param_1 + 0x120) = local_18;
          *(uint *)(local_14 * 0x28 + param_1 + 0x11c) = local_1c;
          *(uint *)(local_14 * 0x28 + param_1 + 300) = local_20;
          *(undefined1 *)(local_14 * 0x28 + param_1 + 0x138) = 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0x138) = 0;
    cVar1 = CacheOptions::hasGPS();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x2f0) = 0;
      *(undefined1 *)(param_1 + 0x390) = 0;
      *(undefined1 *)(param_1 + 0x3b8) = 0;
    }
    cVar1 = CacheOptions::hasOscRubidium();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x408) = 0;
    }
    cVar1 = CacheOptions::hasTiming();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x318) = 0;
      *(undefined1 *)(param_1 + 0x340) = 0;
      *(undefined1 *)(param_1 + 0x368) = 0;
    }
    cVar1 = CacheOptions::hasLANG();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x610) = 0;
    }
    cVar1 = CacheOptions::hasLFRWWVB();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x660) = 0;
    }
    cVar1 = CacheOptions::hasLFRDCF77();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x688) = 0;
    }
    cVar1 = CacheOptions::hasLFRJJY40();
    if (cVar1 == '\0') {
      cVar1 = CacheOptions::hasLFRJJY60();
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x6b0) = 0;
      }
    }
    cVar1 = CacheOptions::hasOptTimingT1E1();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x6d8) = 0;
    }
    cVar1 = CacheOptions::hasRADIUS();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x700) = 0;
    }
    cVar1 = CacheOptions::hasPTP();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x750) = 0;
      *(undefined1 *)(param_1 + 0x778) = 0;
      *(undefined1 *)(param_1 + 0x7a0) = 0;
      *(undefined1 *)(param_1 + 0x7c8) = 0;
      *(undefined1 *)(param_1 + 0x7f0) = 0;
    }
    *(undefined1 *)(param_1 + 0x818) = 0;
    tVar4 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x10c) = tVar4;
    local_430 = 0;
  }
  return local_430;
}


// ---- FUN_0804e9a6 @ 0804e9a6

undefined4 FUN_0804e9a6(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int aiStack_64 [6];
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 local_30;
  undefined1 local_2c [24];
  int local_14;
  FILE *local_10;
  
  local_10 = fopen(param_2,"w");
  if (local_10 == (FILE *)0x0) {
    local_30 = 0xffffff97;
  }
  else {
    fprintf(local_10,"# Current alarm settings. The fields are\n");
    fprintf(local_10,"#\n");
    fprintf(local_10,"# alarmType,alarmClass,alarmMask,alarmFlag, alarmName\n");
    fprintf(local_10,"#\n");
    fprintf(local_10,"# The name of an alarm starts from the first non white space character\n");
    fprintf(local_10,"# after the fourth comma and ends at the end of the line excluding the\n");
    fprintf(local_10,"# newline character.\n");
    puVar2 = auStack_3c;
    for (local_14 = 0; local_14 < 0x2d; local_14 = local_14 + 1) {
      *(int *)(puVar2 + -0x18) = local_14;
      *(int *)(puVar2 + -0x1c) = param_1 + 0x948;
      *(undefined1 **)(puVar2 + -0x20) = local_2c;
      *(undefined4 *)(puVar2 + -0x24) = 0x804eaa7;
      AlarmUtil::getAlarmName(*(int *)(puVar2 + -0x20));
      *(undefined1 **)(puVar2 + -0x14) = local_2c;
                    /* try { // try from 0804eaae to 0804eb29 has its CatchHandler @ 0804eb2f */
      *(undefined4 *)(puVar2 + -0x18) = 0x804eab3;
      uVar1 = std::string::c_str();
      *(undefined4 *)(puVar2 + -0xc) = uVar1;
      *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(local_14 * 0x28 + param_1 + 300);
      *(undefined4 *)(puVar2 + -0x14) = *(undefined4 *)(local_14 * 0x28 + param_1 + 0x11c);
      *(undefined4 *)(puVar2 + -0x18) = *(undefined4 *)(local_14 * 0x28 + param_1 + 0x120);
      *(undefined4 *)(puVar2 + -0x1c) = *(undefined4 *)(local_14 * 0x28 + param_1 + 0x118);
      *(char **)(puVar2 + -0x20) = "0x%x,0x%x,0x%x,0x%x, %s\n";
      *(FILE **)(puVar2 + -0x24) = local_10;
      *(undefined4 *)(puVar2 + -0x28) = 0x804eb2a;
      fprintf(*(FILE **)(puVar2 + -0x24),*(char **)(puVar2 + -0x20));
      *(undefined1 **)(puVar2 + -0x14) = local_2c;
      *(undefined4 *)(puVar2 + -0x18) = 0x804eb5e;
      std::string::~string(*(string **)(puVar2 + -0x14));
      puVar2 = puVar2 + -4;
    }
    *(FILE **)(puVar2 + -0x10) = local_10;
    *(undefined4 *)(puVar2 + -0x14) = 0x804eb76;
    fclose(*(FILE **)(puVar2 + -0x10));
    local_30 = 0;
  }
  return local_30;
}


// ---- FUN_0804eb8a @ 0804eb8a

int FUN_0804eb8a(int param_1)

{
  char cVar1;
  int local_130;
  ifstream local_12c [288];
  
  std::ifstream::ifstream(local_12c);
                    /* try { // try from 0804ebc6 to 0804ec67 has its CatchHandler @ 0804ecd0 */
  std::ifstream::open(local_12c,"/etc/upgrade_available",8);
  cVar1 = std::ifstream::is_open();
  if (cVar1 == '\0') {
    std::ifstream::~ifstream(local_12c);
    local_130 = 0;
  }
  else {
    std::ifstream::close();
    if (*(int *)(param_1 + 0x8d0) != 1) {
      FUN_0804f55a(param_1,5,0x10000);
      *(undefined4 *)(param_1 + 0x8d0) = 1;
    }
    std::ifstream::open(local_12c,"/etc/upgrade_available.old",8);
    cVar1 = std::ifstream::is_open();
    if (cVar1 != '\0') {
      std::ifstream::close();
      unlink("/etc/upgrade_available.old");
    }
    local_130 = rename("/etc/upgrade_available","/etc/upgrade_available.old");
    std::ifstream::~ifstream(local_12c);
  }
  return local_130;
}


// ---- FUN_0804ed10 @ 0804ed10

int FUN_0804ed10(int param_1)

{
  char cVar1;
  char *__s;
  int iVar2;
  char *__format;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_60;
  string local_5c [16];
  int local_4c;
  int local_48;
  char local_41;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [4];
  uint local_1c [4];
  
  local_41 = 0;
  for (local_40 = 0; local_40 < 4; local_40 = local_40 + 1) {
    local_1c[local_40] = (uint)*(byte *)(local_40 * 0x28 + param_1 + 0x598);
  }
  local_48 = IfaceManager::initialize((bool)((char)param_1 + -0x68));
  if (local_48 != 0) {
    return local_48;
  }
  piVar5 = &local_30;
  piVar4 = local_2c;
  local_48 = IfaceManager::getConfiguredEtherIfaces((int *)(param_1 + 0x998),(int *)local_1c,piVar4)
  ;
  if (local_48 != 0) {
    return local_48;
  }
  local_4c = IfaceManager::getManagementIface();
  if (local_4c == 0) {
    return -0xe;
  }
  IfaceBase::getName();
  piVar3 = &local_60;
  __format = "eth%d";
                    /* try { // try from 0804ee0a to 0804f005 has its CatchHandler @ 0804f058 */
  __s = (char *)std::string::c_str();
  iVar2 = sscanf(__s,__format,piVar3,piVar4,piVar5);
  if (iVar2 < 1) {
    local_60 = 0;
  }
  local_41 = '\0';
  local_3c = 0;
  for (local_40 = 0; local_40 < 4; local_40 = local_40 + 1) {
    if ((local_1c[local_40] != 0) && (local_2c[local_40] != 0)) {
      FUN_08054dcc(local_40);
      FUN_08054dcc(local_40);
      iVar2 = FUN_08054dcc(local_40);
      if (iVar2 == 0) {
        local_34 = 0;
      }
      else if (iVar2 == 1) {
        local_34 = 1;
      }
      else {
        local_34 = 0;
      }
      if ((local_34 == 0) && (*(int *)(param_1 + 0xd5c + local_40 * 4) < 2)) {
        piVar5 = (int *)(param_1 + 0xd5c + local_40 * 4);
        *piVar5 = *piVar5 + 1;
      }
      else {
        if (local_34 != 0) {
          *(undefined4 *)(param_1 + 0xd5c + local_40 * 4) = 0;
        }
        if (1 < *(int *)(param_1 + 0xd5c + local_40 * 4)) {
          *(undefined4 *)(param_1 + 0xd5c + local_40 * 4) = 2;
        }
        if (local_40 == local_60) {
          local_38 = local_34;
        }
        if (*(int *)(param_1 + 0x8c0 + local_40 * 4) != local_34) {
          *(int *)(param_1 + 0x8c0 + local_40 * 4) = local_34;
          if (*(int *)(param_1 + 0x8c0 + local_40 * 4) == 1) {
            FUN_0804f55a(param_1,local_40 + 0x1c,0x20000);
          }
          else {
            FUN_0804f55a(param_1,local_40 + 0x1c,0x10000);
          }
          local_41 = '\x01';
        }
        if (local_34 != 0) {
          local_3c = local_3c + 1;
        }
      }
    }
  }
  if (local_41 != '\0') {
    if (local_3c < local_30) {
      FUN_0804f55a(param_1,4,0x10000);
    }
    else {
      FUN_0804f55a(param_1,4,0x20000);
    }
    if ((((local_1c[local_60] == 0) || (local_2c[local_60] == 0)) || (local_38 == 0)) ||
       (cVar1 = IfaceBase::getLinkUp(), cVar1 == '\0')) {
      *(undefined4 *)(param_1 + 0x8b4) = 0;
    }
    else if (local_3c < local_30) {
      *(undefined4 *)(param_1 + 0x8b4) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x8b4) = 1;
    }
  }
  std::string::~string(local_5c);
  return 0;
}


// ---- FUN_0804f086 @ 0804f086

undefined4 FUN_0804f086(int param_1)

{
  int iVar1;
  hc12Wrapper local_4c [44];
  int local_20;
  int local_1c;
  int local_18;
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  local_1c = 0;
  for (local_20 = 0; local_20 < 0x2d; local_20 = local_20 + 1) {
    if (*(char *)(local_20 * 0x28 + param_1 + 0x138) != '\0') {
      iVar1 = local_20 * 0x28 + param_1;
      local_18 = iVar1 + 0x114;
      if ((((*(uint *)(iVar1 + 300) >> 4 & 1) != 0) && (*(int *)(iVar1 + 0x124) != 0)) &&
         (*(int *)(iVar1 + 0x130) + 900 < local_14.tv_sec)) {
        *(undefined4 *)(iVar1 + 0x124) = 0;
        *(undefined4 *)(iVar1 + 0x128) = 0x20000;
      }
      if (local_1c < *(int *)(iVar1 + 0x124)) {
        local_1c = *(int *)(iVar1 + 0x124);
      }
    }
  }
  if (*(int *)(param_1 + 0x110) != local_1c) {
    *(int *)(param_1 + 0x110) = local_1c;
  }
  iVar1 = *(int *)(param_1 + 0x110);
  if (iVar1 == 0x2000000) {
LAB_0804f1c1:
    *(undefined4 *)(param_1 + 0x8bc) = 2;
  }
  else {
    if (iVar1 < 0x2000001) {
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x8bc) = 1;
        goto LAB_0804f1ec;
      }
      if (iVar1 == 0x1000000) goto LAB_0804f1c1;
    }
    else if ((iVar1 == 0x4000000) || (iVar1 == 0x8000000)) {
      *(undefined4 *)(param_1 + 0x8bc) = 0;
      goto LAB_0804f1ec;
    }
    *(undefined4 *)(param_1 + 0x8bc) = 0;
  }
LAB_0804f1ec:
  if ((*(int *)(param_1 + 0x8dc) + *(int *)(param_1 + 0x8f4) < local_14.tv_sec) ||
     (*(char *)(param_1 + 0x8f1) != '\0')) {
    hc12Wrapper::hc12Wrapper(local_4c);
    if ((*(int *)(param_1 + 0x8d8) == 0) || (*(int *)(param_1 + 0x110) == 0)) {
                    /* try { // try from 0804f242 to 0804f2cd has its CatchHandler @ 0804f2d3 */
      iVar1 = baseWrapper::GetAlarmRelay();
      if (iVar1 == 1) {
        baseWrapper::SetAlarmRelay((int)local_4c);
      }
    }
    else if ((*(int *)(param_1 + 0x110) == 0x4000000) || (*(int *)(param_1 + 0x8d8) == 2)) {
      iVar1 = baseWrapper::GetAlarmRelay();
      if (iVar1 == 0) {
        baseWrapper::SetAlarmRelay((int)local_4c);
      }
    }
    else {
      iVar1 = baseWrapper::GetAlarmRelay();
      if (iVar1 == 1) {
        baseWrapper::SetAlarmRelay((int)local_4c);
      }
    }
    hc12Wrapper::~hc12Wrapper(local_4c);
  }
  return 0;
}


// ---- FUN_0804f312 @ 0804f312

undefined4 FUN_0804f312(int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  
  uVar1 = 0x804f31e;
  *(int *)(param_1 + 0x8ec) = *(int *)(param_1 + 0x8ec) + 1;
  if (4 < *(int *)(param_1 + 0x8ec)) {
    if (*(char *)(param_1 + 0x8e0) != *(char *)(param_1 + 0x9c)) {
      FUN_0804f55a(param_1,3,0x10000,0x804f31e);
      *(undefined1 *)(param_1 + 0x8e0) = *(undefined1 *)(param_1 + 0x9c);
    }
    if (*(char *)(param_1 + 0x8e1) != *(char *)(param_1 + 0x9d)) {
      if ((*(char *)(param_1 + 0x8e1) != '\0') &&
         (*(byte *)(param_1 + 0x8e1) < *(byte *)(param_1 + 0x9d))) {
        FUN_0804f55a(param_1,2,0x10000,uVar1);
      }
      *(undefined1 *)(param_1 + 0x8e1) = *(undefined1 *)(param_1 + 0x9d);
    }
    if (*(int *)(param_1 + 0x8e4) != *(int *)(param_1 + 0x80)) {
      FUN_0804f55a(param_1,1,0x10000,uVar1);
      *(undefined4 *)(param_1 + 0x8e4) = *(undefined4 *)(param_1 + 0x80);
    }
    *(undefined4 *)(param_1 + 0x8ec) = 0;
  }
  if ((*(char *)(param_1 + 0x9d) == '\0') || (0xf < *(byte *)(param_1 + 0x9d))) {
    *(undefined4 *)(param_1 + 0x8b0) = 0;
  }
  else {
    if (*(char *)(param_1 + 0x9d) == '\x01') {
      local_10 = 1;
    }
    else {
      local_10 = 2;
    }
    *(undefined4 *)(param_1 + 0x8b0) = local_10;
  }
  if (*(int *)(param_1 + 0x8e8) == *(int *)(param_1 + 0x104)) {
    *(undefined4 *)(param_1 + 0x8b8) = 3;
  }
  else {
    if (*(uint *)(param_1 + 0x104) < *(uint *)(param_1 + 0x8e8)) {
      *(undefined4 *)(param_1 + 0x8b8) = 3;
    }
    else if ((uint)(*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x8e8)) < 0x1b59) {
      if ((uint)(*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0x8e8)) < 0x1389) {
        *(undefined4 *)(param_1 + 0x8b8) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x8b8) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x8b8) = 0;
    }
    *(undefined4 *)(param_1 + 0x8e8) = *(undefined4 *)(param_1 + 0x104);
  }
  return 0;
}


// ---- FUN_0804f55a @ 0804f55a

undefined4 FUN_0804f55a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  int local_34;
  ssAlarm local_2c [28];
  undefined4 *local_10;
  
  uStack_40 = 0x804f566;
  if (param_2 < 1) {
    return 0;
  }
  if (0x2c < param_2) {
    return 0;
  }
  iVar1 = param_2 * 0x28 + param_1;
  local_10 = (undefined4 *)(iVar1 + 0x114);
  if (param_2 == 0x2c) {
    if (param_3 == 0x10000) {
      FUN_08051ba2(param_1);
      return 0;
    }
    return 0;
  }
  if (*(char *)(iVar1 + 0x138) == '\0') {
    return 0;
  }
  if (param_3 == 0x60000) {
    if (*(int *)(iVar1 + 0x124) == 0) {
      return 0;
    }
    param_3 = 0x20000;
  }
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
  *local_10 = *(undefined4 *)(param_1 + 0x10c);
  gettimeofday((timeval *)(iVar1 + 0x130),(__timezone_ptr_t)0x0);
  puVar2 = (undefined4 *)auStack_3c;
  local_10[5] = param_3;
  local_34 = param_3;
  if (param_3 == 0x30000) {
    local_10[4] = 0;
    goto LAB_0804f6b6;
  }
  if (param_3 < 0x30001) {
    if (param_3 == 0x10000) {
LAB_0804f67f:
      local_10[4] = local_10[2];
      goto LAB_0804f6b6;
    }
    if (param_3 == 0x20000) {
      if ((((byte)((uint)local_10[6] >> 3) ^ 1) & 1) != 0) {
        local_10[4] = 0;
      }
      goto LAB_0804f6b6;
    }
  }
  else if ((param_3 == 0x40000) || (param_3 == 0x50000)) goto LAB_0804f67f;
  local_10[4] = 0;
LAB_0804f6b6:
  if (((uint)local_10[6] >> 1 & 1) != 0) {
    AlarmUtil::formatAndSendAlarmEmail(local_2c);
    std::string::~string((string *)local_2c);
    puVar2 = &uStack_40;
  }
  if ((local_10[6] & 1) != 0) {
    *(undefined4 **)((int)puVar2 + -0xc) = local_10;
    *(int *)((int)puVar2 + -0x10) = param_1;
    *(undefined4 *)((int)puVar2 + -0x14) = 0x804f70b;
    FUN_08050be2();
  }
  if (((uint)local_10[6] >> 2 & 1) != 0) {
    *(undefined4 **)((int)puVar2 + -8) = local_10;
    *(int *)((int)puVar2 + -0xc) = param_1 + 0x948;
    *(ssAlarm **)((int)puVar2 + -0x10) = local_2c;
    *(undefined4 *)((int)puVar2 + -0x14) = 0x804f737;
    AlarmUtil::formatAndSendAlarmLog(*(ssAlarm **)((int)puVar2 + -0x10));
    *(ssAlarm **)((int)puVar2 + -0x14) = local_2c;
    *(undefined4 *)((int)puVar2 + -0x18) = 0x804f746;
    std::string::~string(*(string **)((int)puVar2 + -0x14));
  }
  return 0;
}


// ---- FUN_0804f758 @ 0804f758

int FUN_0804f758(int param_1)

{
  int iVar1;
  char *__src;
  size_t sVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint local_148;
  uint local_140;
  int local_138;
  uint local_12c;
  uint local_128;
  undefined4 local_124;
  undefined4 local_120;
  char local_11c [268];
  int local_10;
  
  SymmFPGA::openDev();
  local_138 = SymmFPGA::getBinaryTime((fpga_ioc_time *)(param_1 + 0xd44));
  if (local_138 == 0) {
    local_10 = local_138;
    iVar1 = SymmFPGA::isTimeValid((bool *)(param_1 + 0xd44));
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x8ac) = 0;
    }
    __src = ctime(&local_120);
    strcpy(local_11c,__src);
    while ((sVar2 = strlen(local_11c), local_11c[sVar2 - 1] == '\r' ||
           (sVar2 = strlen(local_11c), local_11c[sVar2 - 1] == '\n'))) {
      sVar2 = strlen(local_11c);
      local_11c[sVar2 - 1] = '\0';
    }
    strcpy((char *)(param_1 + 0x81c),local_11c);
    *(time_t *)(param_1 + 0x86c) = local_120;
    *(undefined4 *)(param_1 + 0x870) = local_124;
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x40);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x87c) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x48);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x880) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x50);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x880) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x44);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x88c) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x4c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x890) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x54);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x894) = 0xffffffff;
    }
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x58);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x888) = 0xffffffff;
    }
    SymmFPGA::putRegister(param_1 + 0xd44,0x58);
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x5c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x898) = 0xffffffff;
    }
    SymmFPGA::putRegister(param_1 + 0xd44,0x5c);
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x60);
    if (iVar1 == 0) {
      local_140 = (uint)((local_128 >> 1 & 1) != 0);
      *(uint *)(param_1 + 0x874) = local_140;
      local_148 = (uint)((local_128 & 1) != 0);
      *(uint *)(param_1 + 0x878) = local_148;
    }
    else {
      *(undefined4 *)(param_1 + 0x874) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x878) = 0xffffffff;
    }
    puVar4 = &local_12c;
    uVar3 = 100;
    iVar1 = SymmFPGA::getRegister(param_1 + 0xd44,(uint *)0x64);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x89c) = local_12c & 0xff;
      if ((local_12c >> 8 & 3) != *(uint *)(param_1 + 0x8a0)) {
        *(uint *)(param_1 + 0x8a0) = local_12c >> 8 & 3;
        if (*(int *)(param_1 + 0x8a0) == 1) {
          puVar4 = (uint *)0x40000;
          uVar3 = 0x1b;
          FUN_0804f55a(param_1,0x1b,0x40000);
        }
        else if (*(int *)(param_1 + 0x8a0) == 2) {
          puVar4 = (uint *)0x50000;
          uVar3 = 0x1b;
          FUN_0804f55a(param_1,0x1b,0x50000);
        }
        else {
          puVar4 = (uint *)0x20000;
          uVar3 = 0x1b;
          FUN_0804f55a(param_1,0x1b,0x20000);
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x8a0) = 0;
    }
    if (*(char *)(param_1 + 0x8f0) != '\0') {
      *(undefined1 *)(param_1 + 0x8f0) = 0;
      *(undefined4 *)(param_1 + 0x888) = 0x3010f13;
      *(undefined4 *)(param_1 + 0x898) = 0x4fff;
    }
    if ((*(char *)(param_1 + 0x8f2) == '\0') &&
       ((((byte)(*(uint *)(param_1 + 0x88c) >> 4) ^ 1) & 1) != 0)) {
      *(undefined1 *)(param_1 + 0x8f2) = 1;
    }
    FUN_080512f2(param_1,uVar3,puVar4);
    FUN_080514ac(param_1);
    local_138 = 0;
  }
  return local_138;
}


// ---- FUN_0804fc88 @ 0804fc88

undefined4 FUN_0804fc88(int param_1)

{
  undefined4 uVar1;
  
  SymmFPGA::openDev();
  uVar1 = SymmFPGA::getHandle();
  getHC12ModuleClkMangCurrentSrc(uVar1,param_1 + 0x8a4);
  getHC12ModuleClkMangForcedSrc(uVar1,param_1 + 0x8a8);
  return 0;
}


// ---- FUN_0804fcfe @ 0804fcfe

undefined4 FUN_0804fcfe(undefined4 param_1)

{
  char cVar1;
  ifstream local_12c [288];
  
  std::ifstream::ifstream(local_12c);
                    /* try { // try from 0804fd3a to 0804fd7b has its CatchHandler @ 0804fdaf */
  std::ifstream::open(local_12c,"/etc/reset-default",8);
  cVar1 = std::ifstream::is_open();
  if (cVar1 != '\0') {
    std::ifstream::close();
    FUN_0804f55a(param_1,0x26,0x10000);
    unlink("/etc/reset-default");
  }
  std::ifstream::~ifstream(local_12c);
  return 0;
}


// ---- FUN_0804fdee @ 0804fdee

void FUN_0804fdee(cIpc *param_1,IPC_MSG *param_2)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  _func_ostream_ptr_ostream_ptr *p_Var5;
  
  cIpc::printMsgHdr(param_1,param_2);
  std::ostream::operator<<
            ((ostream *)PTR_cout_0805894c,
             (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970);
  iVar1 = cIpc::getMsgProtId(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = cIpc::getMsgId(param_1,param_2);
    iVar2 = cIpc::getMsgAction(param_1,param_2);
    if (iVar2 == 0) {
      if (iVar1 < 0x43) {
        pcVar4 = ".";
        p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970;
        poVar3 = std::operator<<((ostream *)PTR_cout_0805894c,"Get> msgId: ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
        poVar3 = std::operator<<(poVar3,pcVar4);
        std::ostream::operator<<(poVar3,p_Var5);
      }
      else {
        pcVar4 = ").";
        p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970;
        poVar3 = std::operator<<((ostream *)PTR_cout_0805894c,"Get> msgId unknown (");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
        poVar3 = std::operator<<(poVar3,pcVar4);
        std::ostream::operator<<(poVar3,p_Var5);
      }
    }
    else if (iVar1 < 0x43) {
      pcVar4 = ".";
      p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970;
      poVar3 = std::operator<<((ostream *)PTR_cout_0805894c,"Set> msgId: ");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
      poVar3 = std::operator<<(poVar3,pcVar4);
      std::ostream::operator<<(poVar3,p_Var5);
    }
    else {
      pcVar4 = ").";
      p_Var5 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970;
      poVar3 = std::operator<<((ostream *)PTR_cout_0805894c,"Set> msgId unknown (");
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar1);
      poVar3 = std::operator<<(poVar3,pcVar4);
      std::ostream::operator<<(poVar3,p_Var5);
    }
  }
  return;
}


// ---- FUN_0804ffc6 @ 0804ffc6

undefined4 FUN_0804ffc6(int param_1,char *param_2)

{
  FILE *__stream;
  uint param3;
  int local_10;
  
  __stream = fopen(param_2,"w");
  if (__stream != (FILE *)0x0) {
    fprintf(__stream,">>> NTP <<<<\n");
    fprintf(__stream,"version: %s\n",(char *)(param_1 + 0x30));
    param3 = (uint)*(byte *)(param_1 + 0x84);
    fprintf(__stream,"peer: %d, peer_mode: %d\n",*(int *)(param_1 + 0x80),param3);
    fprintf(__stream,"v6_flag: %d\n",*(int *)(param_1 + 0x88));
    fprintf(__stream,"in6_addr: ");
    for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
      fprintf(__stream,"%x:",(uint)*(ushort *)(param_1 + 0x8c + local_10 * 2),param3);
    }
    fprintf(__stream,"%x\n",(uint)*(ushort *)(param_1 + 0x9a),param3);
    fprintf(__stream,"leap: %d, stratum: %d, precision: %d\n",(uint)*(byte *)(param_1 + 0x9c),
            (uint)*(byte *)(param_1 + 0x9d),(int)*(char *)(param_1 + 0x9e));
    fprintf(__stream,"rootdelay: %lg, rootdispersion: %lg\n",*(ulong *)(param_1 + 0xa0),
            *(ulong *)(param_1 + 0xa4));
    fprintf(__stream,"refid: %d, reftime_maj: %d, reftime_min: %d\n",*(int *)(param_1 + 0xb0),
            *(int *)(param_1 + 0xb4),*(int *)(param_1 + 0xb8));
    fprintf(__stream,"poll: %d, flags: %d\n",(uint)*(byte *)(param_1 + 0xbc),
            (uint)*(byte *)(param_1 + 0xbd));
    fprintf(__stream,"bdelay: %lg, frequency: %lg, stability: %lg\n",*(ulong *)(param_1 + 0xc0),
            *(ulong *)(param_1 + 0xc4),*(ulong *)(param_1 + 200));
    fprintf(__stream,"authdelay_maj: %d, authdelay_min: %d, auth: %d\n",*(int *)(param_1 + 0xd8),
            *(int *)(param_1 + 0xdc),*(int *)(param_1 + 0xe0));
    fprintf(__stream,"last_offset: %lg, drift_comp: %lg\n",*(ulong *)(param_1 + 0xe4),
            *(ulong *)(param_1 + 0xe8));
    fprintf(__stream,"compliance: %d, watchdog_timer: %d\n",*(int *)(param_1 + 0xf4),
            *(int *)(param_1 + 0xf8));
    fprintf(__stream,"pkts_dropped: %d, pkts_ignored: %d\n",*(int *)(param_1 + 0xfc),
            *(int *)(param_1 + 0x100));
    fprintf(__stream,"pkts_received: %d, pkts_sent: %d\n",*(int *)(param_1 + 0x104),
            *(int *)(param_1 + 0x108));
    fclose(__stream);
  }
  return 0;
}


// ---- FUN_080502e2 @ 080502e2

undefined4 FUN_080502e2(int param_1)

{
  char cVar1;
  int iVar2;
  char *__s;
  char *__format;
  char *pcVar3;
  char local_14c [16];
  string local_13c [16];
  ifstream local_12c [288];
  
  std::ifstream::ifstream(local_12c);
                    /* try { // try from 08050315 to 08050319 has its CatchHandler @ 08050459 */
  std::string::string(local_13c);
  local_14c[0] = '\0';
                    /* try { // try from 08050337 to 080503ff has its CatchHandler @ 08050433 */
  std::ifstream::open(local_12c,"/etc/chronosver",8);
  cVar1 = std::ifstream::is_open();
  if (cVar1 != '\0') {
    do {
      cVar1 = std::ios::eof();
      if (cVar1 != '\0') goto LAB_080503d6;
      std::getline<char,std::char_traits<char>,std::allocator<char>>((istream *)local_12c,local_13c)
      ;
      iVar2 = std::string::find((char *)local_13c,0x805565a);
    } while (iVar2 == -1);
    pcVar3 = local_14c;
    __format = "Version=%s";
    __s = (char *)std::string::c_str();
    sscanf(__s,__format,pcVar3);
LAB_080503d6:
    std::ifstream::close();
  }
  std::string::operator=((string *)(param_1 + 0x8d4),local_14c);
                    /* try { // try from 0805040d to 08050411 has its CatchHandler @ 08050459 */
  std::string::~string(local_13c);
  std::ifstream::~ifstream(local_12c);
  return 0;
}


// ---- FUN_08050498 @ 08050498

undefined4 FUN_08050498(int param_1)

{
  FirebirdConnector *pFVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  allocator local_8c [16];
  string local_7c [16];
  allocator local_6c [16];
  string local_5c [16];
  allocator local_4c [16];
  string local_3c [28];
  FirebirdConnector *local_20;
  
  std::allocator<char>::allocator();
                    /* try { // try from 080504d1 to 080504d5 has its CatchHandler @ 0805070f */
  std::string::string(local_3c,"jcostanza",local_4c);
  std::allocator<char>::allocator();
                    /* try { // try from 08050503 to 08050507 has its CatchHandler @ 0805068f */
  std::string::string(local_5c,"shadow",local_6c);
  std::allocator<char>::allocator();
                    /* try { // try from 0805053b to 0805053f has its CatchHandler @ 08050609 */
  std::string::string(local_7c,"/var/database/applog.fdb",local_8c);
                    /* try { // try from 08050551 to 08050555 has its CatchHandler @ 080505c3 */
  pFVar1 = operator_new(0x74);
                    /* try { // try from 08050577 to 0805057b has its CatchHandler @ 08050581 */
  FirebirdConnector::FirebirdConnector(pFVar1,local_3c,local_5c,local_7c);
  local_20 = pFVar1;
                    /* try { // try from 080505ff to 08050603 has its CatchHandler @ 08050609 */
  std::string::~string(local_7c);
  std::allocator<char>::~allocator((allocator<char> *)local_8c);
                    /* try { // try from 08050685 to 08050689 has its CatchHandler @ 0805068f */
  std::string::~string(local_5c);
  std::allocator<char>::~allocator((allocator<char> *)local_6c);
                    /* try { // try from 08050705 to 08050709 has its CatchHandler @ 0805070f */
  std::string::~string(local_3c);
  std::allocator<char>::~allocator((allocator<char> *)local_4c);
                    /* try { // try from 08050766 to 08050767 has its CatchHandler @ 08050aa4 */
  (**(code **)(*(int *)local_20 + 8))(local_20);
  iVar2 = *(int *)local_20;
  std::allocator<char>::allocator();
                    /* try { // try from 080507a6 to 080507aa has its CatchHandler @ 08050810 */
  std::string::string(local_7c,"SELECT property FROM properties WHERE name=\'Alarm_Relay\'",local_6c
                     );
                    /* try { // try from 080507c3 to 080507c4 has its CatchHandler @ 080507ca */
  (**(code **)(iVar2 + 0x20))(local_8c,local_20,local_7c);
                    /* try { // try from 08050806 to 0805080a has its CatchHandler @ 08050810 */
  std::string::~string(local_7c);
  std::allocator<char>::~allocator((allocator<char> *)local_6c);
                    /* try { // try from 08050861 to 080508a7 has its CatchHandler @ 08050a55 */
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 1) {
    *(undefined4 *)(param_1 + 0x8d8) = 0;
  }
  iVar2 = param_1 + 0x8d8;
  pcVar4 = "%d";
  std::vector<std::string,std::allocator<std::string>>::operator[]
            ((vector<std::string,std::allocator<std::string>> *)local_8c,0);
  pcVar3 = (char *)std::string::c_str();
  sscanf(pcVar3,pcVar4,iVar2);
  iVar2 = *(int *)local_20;
  std::allocator<char>::allocator();
                    /* try { // try from 080508ef to 080508f3 has its CatchHandler @ 080509b2 */
  std::string::string((string *)local_6c,
                      "SELECT property FROM properties WHERE name=\'Relay_Delay\'",
                      (allocator *)local_5c);
                    /* try { // try from 0805090c to 0805090d has its CatchHandler @ 0805096c */
  (**(code **)(iVar2 + 0x20))(local_7c,local_20,local_6c);
                    /* try { // try from 0805091c to 08050920 has its CatchHandler @ 08050926 */
  std::vector<std::string,std::allocator<std::string>>::operator=
            ((vector<std::string,std::allocator<std::string>> *)local_8c,(vector *)local_7c);
                    /* try { // try from 08050962 to 08050966 has its CatchHandler @ 0805096c */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)local_7c);
                    /* try { // try from 080509a8 to 080509ac has its CatchHandler @ 080509b2 */
  std::string::~string((string *)local_6c);
  std::allocator<char>::~allocator((allocator<char> *)local_5c);
                    /* try { // try from 08050a00 to 08050a46 has its CatchHandler @ 08050a55 */
  iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
  if (iVar2 != 1) {
    *(undefined4 *)(param_1 + 0x8dc) = 10;
  }
  param_1 = param_1 + 0x8dc;
  pcVar4 = "%d";
  std::vector<std::string,std::allocator<std::string>>::operator[]
            ((vector<std::string,std::allocator<std::string>> *)local_8c,0);
  pcVar3 = (char *)std::string::c_str();
  sscanf(pcVar3,pcVar4,param_1);
                    /* try { // try from 08050a97 to 08050a9b has its CatchHandler @ 08050aa4 */
  std::vector<std::string,std::allocator<std::string>>::~vector
            ((vector<std::string,std::allocator<std::string>> *)local_8c);
  if (local_20 != (FirebirdConnector *)0x0) {
    (**(code **)(*(int *)local_20 + 4))(local_20);
  }
  return 0;
}


// ---- FUN_08050be2 @ 08050be2

undefined4 FUN_08050be2(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_2c = *param_2;
  local_28 = (undefined2)param_2[1];
  local_24 = param_2[4] & 0xff000000 |
             (uint)*(byte *)(param_2 + 6) | param_2[3] & 0xff00 | param_2[5] & 0xff0000;
  local_1c = param_2[8];
  local_20 = param_2[7];
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8fc));
  if (iVar1 == 0) {
    FUN_080527c8(param_1 + 0x914,&local_2c);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8fc));
    local_30 = 0;
  }
  else {
    piVar2 = __errno_location();
    syslog(3,"InsServer: pthread_mutex_lock failed (%d)",*piVar2);
    local_30 = 0xfffffff2;
  }
  return local_30;
}


// ---- FUN_08050cc6 @ 08050cc6

undefined4 FUN_08050cc6(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c [16];
  undefined1 local_2c [24];
  uint local_14;
  int local_10;
  
  *(undefined4 *)(param_2 + 0x14) = 0;
  iVar1 = FUN_0805282e(param_1 + 0x914);
  if (iVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_10 = 0;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8fc));
    if (iVar1 == 0) {
      uVar3 = FUN_0805282e(param_1 + 0x914);
      if (uVar3 < 0x2e) {
        local_44 = FUN_0805282e(param_1 + 0x914);
      }
      else {
        local_44 = 0x2d;
      }
      local_10 = local_44;
      *(int *)(param_2 + 0x14) = local_44;
      for (local_14 = 0; (int)local_14 < local_10; local_14 = local_14 + 1) {
        iVar1 = local_14 * 0x14 + param_2;
        puVar4 = (undefined4 *)FUN_0805287a(param_1 + 0x914,local_14);
        *(undefined4 *)(iVar1 + 0x18) = *puVar4;
        *(undefined4 *)(iVar1 + 0x1c) = puVar4[1];
        *(undefined4 *)(iVar1 + 0x20) = puVar4[2];
        *(undefined4 *)(iVar1 + 0x24) = puVar4[3];
        *(undefined4 *)(iVar1 + 0x28) = puVar4[4];
      }
      uVar3 = FUN_0805282e(param_1 + 0x914);
      if (uVar3 < 0x2e) {
        FUN_0805243a(param_1 + 0x914);
      }
      else {
        FUN_08052360(local_3c);
                    /* try { // try from 08050e31 to 08050e35 has its CatchHandler @ 08050e3b */
        FUN_080523ac(local_2c,local_3c);
        FUN_08052386(local_3c);
                    /* try { // try from 08050e74 to 08050f16 has its CatchHandler @ 08050f21 */
        FUN_0805243a(local_2c);
        local_14 = 0x2d;
        while( true ) {
          uVar3 = FUN_0805282e(param_1 + 0x914);
          if (uVar3 <= local_14) break;
          uVar5 = FUN_0805287a(param_1 + 0x914,local_14);
          FUN_080527c8(local_2c,uVar5);
          local_14 = local_14 + 1;
        }
        FUN_0805243a(param_1 + 0x914);
        local_14 = 0;
        while( true ) {
          uVar3 = FUN_0805282e(local_2c);
          if (uVar3 <= local_14) break;
          uVar5 = FUN_0805287a(local_2c,local_14);
          FUN_080527c8(param_1 + 0x914,uVar5);
          local_14 = local_14 + 1;
        }
        FUN_080523d6(local_2c);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8fc));
      local_40 = 0;
    }
    else {
      piVar2 = __errno_location();
      syslog(3,"InsServer: pthread_mutex_lock failed (%d)",*piVar2);
      local_40 = 0xfffffff2;
    }
  }
  return local_40;
}


// ---- FUN_08050f8e @ 08050f8e

undefined4 FUN_08050f8e(int param_1,int param_2)

{
  size_t sVar1;
  int local_230;
  char local_22c [31];
  char acStack_20d [517];
  
  strcpy(acStack_20d + 1,"ALARMS:");
  for (local_230 = 1; local_230 < 0x2d; local_230 = local_230 + 1) {
    if (*(char *)(local_230 * 0x28 + param_1 + 0x138) != '\0') {
      sprintf(local_22c,"%d,",*(int *)(local_230 * 0x28 + param_1 + 0x128) >> 0x10 & 0xff);
      strcat(acStack_20d + 1,local_22c);
    }
  }
  sVar1 = strlen(acStack_20d + 1);
  if (acStack_20d[sVar1] == ',') {
    sVar1 = strlen(acStack_20d + 1);
    acStack_20d[sVar1] = '\0';
  }
  strcpy((char *)(param_2 + 0x14),acStack_20d + 1);
  return 0;
}


// ---- FUN_080510b2 @ 080510b2

undefined4 FUN_080510b2(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int aiStackY_84 [6];
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  undefined1 local_4c [16];
  undefined1 local_3c [24];
  int local_24;
  int local_20;
  string local_1c [16];
  
  uStack_60 = 0x80510bf;
  std::string::string(local_1c);
  puVar3 = auStack_5c;
  local_20 = 0;
  for (local_24 = 0; local_24 < 0x2d; local_24 = local_24 + 1) {
    if ((*(char *)(local_24 * 0x28 + param_1 + 0x138) != '\0') &&
       (*(int *)(local_24 * 0x28 + param_1 + 0x124) == param_2)) {
      *(string **)(puVar3 + -0x10) = local_1c;
                    /* try { // try from 08051137 to 0805115d has its CatchHandler @ 08051296 */
      *(undefined4 *)(puVar3 + -0x14) = 0x805113c;
      iVar1 = std::string::length();
      if (iVar1 == 0) {
        *(int *)(puVar3 + -0x18) = local_24;
        *(int *)(puVar3 + -0x1c) = param_1 + 0x948;
        *(undefined1 **)(puVar3 + -0x20) = local_3c;
        *(undefined4 *)(puVar3 + -0x24) = 0x805115e;
        AlarmUtil::getAlarmName(*(int *)(puVar3 + -0x20));
        *(undefined1 **)(puVar3 + -0x10) = local_3c;
        *(string **)(puVar3 + -0x14) = local_1c;
                    /* try { // try from 08051169 to 0805116d has its CatchHandler @ 08051173 */
        *(undefined4 *)(puVar3 + -0x18) = 0x805116e;
        std::string::operator=(*(string **)(puVar3 + -0x14),*(string **)(puVar3 + -0x10));
        *(undefined1 **)(puVar3 + -0x14) = local_3c;
                    /* try { // try from 08051197 to 080511c4 has its CatchHandler @ 08051296 */
        *(undefined4 *)(puVar3 + -0x18) = 0x805119c;
        std::string::~string(*(string **)(puVar3 + -0x14));
      }
      else {
        local_58 = local_3c;
        *(int *)(puVar3 + -0x18) = local_24;
        *(int *)(puVar3 + -0x1c) = param_1 + 0x948;
        *(undefined1 **)(puVar3 + -0x20) = local_4c;
        *(undefined4 *)(puVar3 + -0x24) = 0x80511c5;
        AlarmUtil::getAlarmName(*(int *)(puVar3 + -0x20));
        *(undefined1 **)(puVar3 + -0x1c) = local_4c;
        *(undefined **)(puVar3 + -0x20) = &DAT_08055752;
        *(undefined1 **)(puVar3 + -0x24) = local_58;
                    /* try { // try from 080511d6 to 080511da has its CatchHandler @ 0805121b */
        *(undefined4 *)(puVar3 + -0x28) = 0x80511db;
        std::operator+(*(char **)(puVar3 + -0x24),*(string **)(puVar3 + -0x20));
        *(undefined1 **)(puVar3 + -0x10) = local_3c;
        *(string **)(puVar3 + -0x14) = local_1c;
                    /* try { // try from 080511e6 to 080511ea has its CatchHandler @ 080511f0 */
        *(undefined4 *)(puVar3 + -0x18) = 0x80511eb;
        std::string::operator+=(*(string **)(puVar3 + -0x14),*(string **)(puVar3 + -0x10));
        *(undefined1 **)(puVar3 + -0x14) = local_3c;
                    /* try { // try from 08051211 to 08051215 has its CatchHandler @ 0805121b */
        *(undefined4 *)(puVar3 + -0x18) = 0x8051216;
        std::string::~string(*(string **)(puVar3 + -0x14));
        *(undefined1 **)(puVar3 + -0x14) = local_4c;
                    /* try { // try from 0805123c to 0805126a has its CatchHandler @ 08051296 */
        *(undefined4 *)(puVar3 + -0x18) = 0x8051241;
        std::string::~string(*(string **)(puVar3 + -0x14));
      }
      puVar3 = puVar3 + -4;
      local_20 = local_20 + 1;
    }
  }
  *(int *)(param_3 + 0x14) = local_20;
  *(string **)(puVar3 + -0x10) = local_1c;
  *(undefined4 *)(puVar3 + -0x14) = 0x805126b;
  uVar2 = std::string::c_str();
  *(undefined4 *)(puVar3 + -0xc) = uVar2;
  *(int *)(puVar3 + -0x10) = param_3 + 0x18;
  *(undefined4 *)(puVar3 + -0x14) = 0x805127b;
  strcpy(*(char **)(puVar3 + -0x10),*(char **)(puVar3 + -0xc));
  *(string **)(puVar3 + -0x10) = local_1c;
  *(undefined4 *)(puVar3 + -0x14) = 0x805128a;
  std::string::~string(*(string **)(puVar3 + -0x10));
  return 0;
}


// ---- FUN_080512c4 @ 080512c4

undefined4 FUN_080512c4(int param_1,int param_2,int param_3)

{
  *(int *)(param_2 * 0x28 + param_1 + 0x11c) = param_3 << 0x18;
  return 0;
}


// ---- FUN_080512f2 @ 080512f2

undefined4 FUN_080512f2(int param_1)

{
  uint local_10;
  
  if ((*(uint *)(param_1 + 0x888) & 0x3010f13) != 0) {
    for (local_10 = 0; local_10 < 10; local_10 = local_10 + 1) {
      if (*(int *)(&DAT_08058bc8 + local_10 * 0xc) == 1) {
        if ((*(uint *)(&DAT_08058bc4 + local_10 * 0xc) & *(uint *)(param_1 + 0x888)) == 0) {
          if (*(int *)(*(int *)(&DAT_08058bc0 + local_10 * 0xc) * 0x28 + param_1 + 0x124) != 0) {
            FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058bc0 + local_10 * 0xc),0x20000);
          }
        }
        else {
          FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058bc0 + local_10 * 0xc),0x10000);
        }
      }
      else if ((*(uint *)(&DAT_08058bc4 + local_10 * 0xc) & *(uint *)(param_1 + 0x888)) != 0) {
        if ((*(uint *)(&DAT_08058bc4 + local_10 * 0xc) & *(uint *)(param_1 + 0x87c)) == 0) {
          FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058bc0 + local_10 * 0xc),0x20000);
        }
        else {
          FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058bc0 + local_10 * 0xc),0x10000);
        }
      }
    }
  }
  return 0;
}


// ---- FUN_080514ac @ 080514ac

undefined4 FUN_080514ac(int param_1)

{
  uint local_10;
  
  if ((*(uint *)(param_1 + 0x898) & 0x4fff) != 0) {
    for (local_10 = 0; local_10 < 0xd; local_10 = local_10 + 1) {
      if (*(int *)(&DAT_08058c48 + local_10 * 0xc) == 1) {
        if ((*(uint *)(&DAT_08058c44 + local_10 * 0xc) & *(uint *)(param_1 + 0x898)) == 0) {
          if (*(int *)(*(int *)(&DAT_08058c40 + local_10 * 0xc) * 0x28 + param_1 + 0x124) != 0) {
            FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x20000);
          }
        }
        else {
          FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x10000);
        }
      }
      else if (((*(uint *)(&DAT_08058c44 + local_10 * 0xc) & *(uint *)(param_1 + 0x898)) == 0) ||
              (*(int *)(&DAT_08058c40 + local_10 * 0xc) == 0x2c)) {
        if (*(int *)(&DAT_08058c40 + local_10 * 0xc) == 0x2c) {
          if ((*(uint *)(param_1 + 0x88c) >> 0xe & 1) == 0) {
            FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x20000);
          }
          else {
            FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x10000);
          }
        }
      }
      else if ((*(uint *)(&DAT_08058c44 + local_10 * 0xc) & *(uint *)(param_1 + 0x88c)) == 0) {
        FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x20000);
      }
      else {
        FUN_0804f55a(param_1,*(undefined4 *)(&DAT_08058c40 + local_10 * 0xc),0x10000);
      }
    }
  }
  return 0;
}


// ---- FUN_08051704 @ 08051704

undefined4 FUN_08051704(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  
  local_10 = 0;
  for (local_14 = 0; local_14 < 0x2d; local_14 = local_14 + 1) {
    if (*(char *)(local_14 * 0x28 + param_1 + 0x138) != '\0') {
      iVar1 = local_14 * 0x28 + param_1;
      iVar2 = local_10 * 0x14 + param_2;
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0x114);
      *(short *)(iVar2 + 0x1c) = (short)*(undefined4 *)(iVar1 + 0x118);
      *(uint *)(iVar2 + 0x20) =
           *(uint *)(iVar1 + 0x11c) & 0xff000000 |
           (uint)*(byte *)(iVar1 + 300) | *(uint *)(iVar1 + 0x120) & 0xff00 |
           *(uint *)(iVar1 + 0x128) & 0xff0000;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0x124);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar1 + 0x130);
      local_10 = local_10 + 1;
    }
  }
  *(int *)(param_2 + 0x14) = local_10;
  return 0;
}


// ---- FUN_08051802 @ 08051802

undefined4 FUN_08051802(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  
  for (local_10 = 0; local_10 < *(int *)(param_2 + 0x14); local_10 = local_10 + 1) {
    iVar1 = local_10 * 0x14 + param_2;
    iVar2 = (uint)*(ushort *)(iVar1 + 0x1c) * 0x28 + param_1;
    *(uint *)(iVar2 + 300) = (uint)*(byte *)(iVar1 + 0x20);
    *(uint *)(iVar2 + 0x120) = *(uint *)(iVar1 + 0x20) & 0xff00;
    *(uint *)(iVar2 + 0x128) = *(uint *)(iVar1 + 0x20) & 0xff0000;
    *(uint *)(iVar2 + 0x11c) = *(uint *)(iVar1 + 0x20) & 0xff000000;
    *(undefined4 *)(iVar2 + 0x124) = *(undefined4 *)(iVar1 + 0x24);
  }
  return 0;
}


// ---- FUN_080518c4 @ 080518c4

undefined4 FUN_080518c4(int param_1,int param_2)

{
  char cVar1;
  undefined1 local_1d;
  
  if (param_2 == 0) {
    cVar1 = CacheOptions::hasLFRWWVB();
    *(bool *)(param_1 + 0x660) = cVar1 != '\0';
    cVar1 = CacheOptions::hasLFRDCF77();
    *(bool *)(param_1 + 0x688) = cVar1 != '\0';
    cVar1 = CacheOptions::hasLFRJJY40();
    if ((cVar1 == '\0') && (cVar1 = CacheOptions::hasLFRJJY60(), cVar1 == '\0')) {
      local_1d = 0;
    }
    else {
      local_1d = 1;
    }
    *(undefined1 *)(param_1 + 0x6b0) = local_1d;
    system("/usr/bin/lfrinit");
    CacheOptions::checkLfrDataCollection((bool)((char)param_1 + ' '));
    system("kill -9 `pidof cron`; /etc/init.d/cron start > /dev/null 2>&1");
  }
  return 0;
}


// ---- FUN_080519dc @ 080519dc

void FUN_080519dc(int param_1)

{
  int local_c;
  
  memset((void *)(param_1 + 0xe78),0,0x8c);
  *(undefined2 *)(param_1 + 0xe84) = 100;
  for (local_c = 0; local_c < 7; local_c = local_c + 1) {
    *(undefined2 *)(local_c * 0x10 + param_1 + 0xe94) = 100;
  }
  *(undefined4 *)(param_1 + 0xef8) = 0;
  *(undefined4 *)(param_1 + 0xefc) = 0;
  return;
}


// ---- FUN_08051a60 @ 08051a60

undefined4 FUN_08051a60(int param_1)

{
  PmAccess *this;
  undefined1 local_a8 [120];
  undefined4 uStack_30;
  
  uStack_30 = 0x8051a7e;
  this = operator_new(0x30);
                    /* try { // try from 08051a8a to 08051a8e has its CatchHandler @ 08051a94 */
  uStack_30 = 0x8051a8f;
  PmAccess::PmAccess(this);
  memcpy(local_a8,(void *)(param_1 + 0xe78),0x8c);
  PmAccess::setPtpCounters(this);
  if (this != (PmAccess *)0x0) {
    uStack_30 = 0x8051b0c;
    (**(code **)(*(int *)this + 4))();
  }
  uStack_30 = 0x8051b1a;
  FUN_080519dc();
  return 0;
}


// ---- FUN_08051b2a @ 08051b2a

undefined4 FUN_08051b2a(int param_1)

{
  *(int *)(param_1 + 0xef8) = *(int *)(param_1 + 0xef8) + 1;
  FUN_0804f55a(param_1,0x2a,0x10000,0x8051b36);
  return 0;
}


// ---- FUN_08051b66 @ 08051b66

undefined4 FUN_08051b66(int param_1)

{
  *(int *)(param_1 + 0xefc) = *(int *)(param_1 + 0xefc) + 1;
  FUN_0804f55a(param_1,0x2b,0x10000,0x8051b72);
  return 0;
}


// ---- FUN_08051ba2 @ 08051ba2

undefined4 FUN_08051ba2(void)

{
  system("/usr/bin/hc12mlreader");
  return 0;
}


// ---- FUN_08051bd2 @ 08051bd2

void FUN_08051bd2(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_08058d64);
    __cxa_atexit(FUN_08051c26,0,PTR_DAT_08058958);
  }
  return;
}


// ---- FUN_08051c26 @ 08051c26

void FUN_08051c26(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_08058d64);
  return;
}


// ---- FUN_08051c50 @ 08051c50

void FUN_08051c50(void)

{
  FUN_08051bd2(1,0xffff);
  return;
}


// ---- ~cIpc @ 08051c6a

/* WARNING: Removing unreachable block (ram,0x08051ca5) */
/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_08058940 + 8;
  Socket::~Socket((Socket *)this);
  return;
}


// ---- cIpc @ 08051cb8

/* cIpc::cIpc() */

void __thiscall cIpc::cIpc(cIpc *this)

{
  Socket::Socket((Socket *)this);
  *(undefined **)this = PTR_vtable_08058940 + 8;
  return;
}


// ---- createMsgHdr @ 08051cec

/* cIpc::createMsgHdr(IPC_MSG*, int, int, int, int) */

undefined4 __thiscall
cIpc::createMsgHdr(cIpc *this,IPC_MSG *param_1,int param_2,int param_3,int param_4,int param_5)

{
  memset(param_1,0,0x14);
  *(uint *)(param_1 + 4) = 1 << ((char)param_3 + 0x10U & 0x1f) & 0xffff0000;
  *(uint *)(param_1 + 4) = param_2 & 0xffffU | *(uint *)(param_1 + 4);
  *(int *)(param_1 + 0xc) = param_4;
  *(int *)(param_1 + 0x10) = param_5;
  *(undefined4 *)param_1 = 2;
  return 0;
}


// ---- ~IpcException @ 08051d62

/* IpcException::~IpcException() */

void __thiscall IpcException::~IpcException(IpcException *this)

{
  std::string::~string((string *)this);
  return;
}


// ---- IpcException @ 08051d88

/* IpcException::IpcException(std::string) */

void __thiscall IpcException::IpcException(IpcException *this,string *param_2)

{
  std::string::string((string *)this,param_2);
  return;
}


// ---- getMsgId @ 08051db2

/* cIpc::getMsgId(IPC_MSG*) */

undefined2 __thiscall cIpc::getMsgId(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined2 *)(param_1 + 4);
}


// ---- getMsgAction @ 08051dbe

/* cIpc::getMsgAction(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgAction(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ---- getMsgProtId @ 08051dca

/* cIpc::getMsgProtId(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgProtId(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


// ---- printMsgHdr @ 08051dd6

/* cIpc::printMsgHdr(IPC_MSG*) */

void __thiscall cIpc::printMsgHdr(cIpc *this,IPC_MSG *param_1)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  _func_ios_base_ptr_ios_base_ptr *p_Var4;
  char *local_10;
  char *local_c;
  
  iVar1 = getMsgVersion(this,param_1);
  poVar2 = std::operator<<((ostream *)PTR_cout_0805894c,"Ver=");
  std::ostream::operator<<(poVar2,iVar1);
  uVar3 = getMsgId(this,param_1);
  uVar3 = uVar3 & 0xffff;
  p_Var4 = (_func_ios_base_ptr_ios_base_ptr *)PTR_dec_08058964;
  poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," ID=");
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,p_Var4);
  std::ostream::operator<<(poVar2,uVar3);
  iVar1 = getMsgSize(this,param_1);
  poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," Len=");
  std::ostream::operator<<(poVar2,iVar1);
  iVar1 = getMsgVersion(this,param_1);
  if (iVar1 == 2) {
    iVar1 = getMsgClass(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," Class=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgAction(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," Action=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgProtId(this,param_1);
    if (iVar1 == 0) {
      local_c = "Req";
    }
    else {
      iVar1 = getMsgProtId(this,param_1);
      if (iVar1 == 1) {
        local_10 = "Ack";
      }
      else {
        local_10 = "Nack";
      }
      local_c = local_10;
    }
    poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," Prot=");
    std::operator<<(poVar2,local_c);
  }
  else {
    iVar1 = getMsgAction(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," TimoutSecs=");
    std::ostream::operator<<(poVar2,iVar1);
    iVar1 = getMsgProtId(this,param_1);
    poVar2 = std::operator<<((ostream *)PTR_cout_0805894c," TimeoutFrac=");
    std::ostream::operator<<(poVar2,iVar1);
  }
  return;
}


// ---- getMsgClass @ 08052000

/* cIpc::getMsgClass(IPC_MSG*) */

int __thiscall cIpc::getMsgClass(cIpc *this,IPC_MSG *param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((local_8 < 0x10 && (*(int *)(param_1 + 4) >> ((char)local_8 + 0x10U & 0x1f) == 0))) {
    local_8 = local_8 + 1;
  }
  return local_8;
}


// ---- getMsgSize @ 08052034

/* cIpc::getMsgSize(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgSize(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ---- dec @ 08052040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::dec(std::ios_base&) */

ios_base * std::dec(ios_base *param_1)

{
  ios_base::setf(param_1,2,0x4a,0x805204c);
  return param_1;
}


// ---- setf @ 0805206e

/* std::ios_base::setf(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::setf(ios_base *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(this + 0xc);
  uVar2 = operator~(param_3);
  operator&=(this + 0xc,uVar2);
  uVar2 = operator&(param_2,param_3);
  operator|=(this + 0xc,uVar2);
  return uVar1;
}


// ---- operator|= @ 080520d4

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator|=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = operator|(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}


// ---- operator| @ 0805210a

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

uint std::operator|(uint param_1,uint param_2)

{
  return param_2 | param_1;
}


// ---- operator& @ 08052116

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags, std::_Ios_Fmtflags) */

uint std::operator&(uint param_1,uint param_2)

{
  return param_2 & param_1;
}


// ---- operator&= @ 08052122

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator&=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = operator&(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}


// ---- operator~ @ 08052158

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags) */

uint std::operator~(uint param_1)

{
  return ~param_1;
}


// ---- getMsgVersion @ 08052162

/* cIpc::getMsgVersion(IPC_MSG*) */

undefined4 __thiscall cIpc::getMsgVersion(cIpc *this,IPC_MSG *param_1)

{
  return *(undefined4 *)param_1;
}


// ---- ~DatabaseError @ 0805216c

/* WARNING: Removing unreachable block (ram,0x080521e4) */
/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined **)this = PTR_vtable_08058948 + 8;
                    /* try { // try from 08052197 to 0805219b has its CatchHandler @ 080521c5 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 080521a9 to 080521ad has its CatchHandler @ 080521ca */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  return;
}


// ---- FUN_080521f8 @ 080521f8

void FUN_080521f8(char *param_1)

{
  syslog(3,param_1);
  return;
}


// ---- FUN_08052220 @ 08052220

void FUN_08052220(void)

{
  std::string::c_str();
  return;
}


// ---- FUN_0805224a @ 0805224a

void FUN_0805224a(void)

{
  std::string::c_str();
  return;
}


// ---- FUN_08052274 @ 08052274

void FUN_08052274(int *param_1,int param_2)

{
  *param_1 = (int)(PTR_vtable_08058948 + 8);
  std::string::string((string *)(param_1 + 1),(string *)(param_2 + 4));
                    /* try { // try from 080522c0 to 080522c4 has its CatchHandler @ 0805230c */
  std::string::string((string *)(param_1 + 2),(string *)(param_2 + 8));
                    /* try { // try from 080522d9 to 080522dd has its CatchHandler @ 080522ef */
  std::string::string((string *)(param_1 + 3),(string *)(param_2 + 0xc));
  param_1[4] = *(int *)(param_2 + 0x10);
  return;
}


// ---- min<unsigned_int> @ 0805233a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::min<unsigned int>(unsigned int const&, unsigned int const&) */

uint * std::min<unsigned_int>(uint *param_1,uint *param_2)

{
  uint *local_8;
  
  if (*param_2 < *param_1) {
    local_8 = param_2;
  }
  else {
    local_8 = param_1;
  }
  return local_8;
}


// ---- FUN_08052360 @ 08052360

void FUN_08052360(undefined4 param_1)

{
  FUN_0805299e(param_1);
  return;
}


// ---- FUN_08052386 @ 08052386

void FUN_08052386(undefined4 param_1)

{
  FUN_080529a4(param_1);
  return;
}


// ---- FUN_080523ac @ 080523ac

void FUN_080523ac(undefined4 param_1,undefined4 param_2)

{
  FUN_080529aa(param_1,param_2);
  return;
}


// ---- FUN_080523d6 @ 080523d6

void FUN_080523d6(undefined4 *param_1)

{
                    /* try { // try from 080523f8 to 080523fc has its CatchHandler @ 08052402 */
  FUN_08052ab4(*param_1,param_1[1]);
  FUN_080529d4(param_1);
  return;
}


// ---- FUN_0805243a @ 0805243a

void FUN_0805243a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  uVar2 = 0x8052447;
  uVar1 = param_1;
  FUN_08052b12(&local_14,param_1);
  FUN_08052ae4(&local_18,param_1,uVar1,local_14,uVar2);
  FUN_08052b44(local_10,param_1,local_18);
  return;
}


// ---- ~vector @ 0805248e

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 080524b0 to 080524b4 has its CatchHandler @ 080524ba */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- size @ 080524f2

/* std::vector<std::string, std::allocator<std::string > >::size() const */

void std::vector<std::string,std::allocator<std::string>>::size(void)

{
  undefined1 *puVar1;
  __normal_iterator local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- operator[] @ 0805253e

/* std::vector<std::string, std::allocator<std::string > >::operator[](unsigned int) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::operator[]
          (vector<std::string,std::allocator<std::string>> *this,uint param_1)

{
  int local_18;
  uint local_14;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_10 [4];
  
  local_14 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator+(local_10,&local_18);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  operator*(local_10);
  return;
}


// ---- operator= @ 08052594

/* std::vector<std::string, std::allocator<std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::string, std::allocator<std::string > > const&) */

vector<std::string,std::allocator<std::string>> * __thiscall
std::vector<std::string,std::allocator<std::string>>::operator=
          (vector<std::string,std::allocator<std::string>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  string *local_14;
  uint local_10;
  
  if (param_1 != (vector *)this) {
    local_10 = size();
    uVar1 = capacity(this);
    if (uVar1 < local_10) {
      end();
      begin();
      local_14 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>>
                           (this,local_10,local_1c,local_18);
      _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
      _Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
                ((string *)this,*(uint *)this);
      *(string **)this = local_14;
      *(uint *)(this + 8) = local_10 * 4 + *(int *)this;
    }
    else {
      uVar1 = size();
      if (uVar1 < local_10) {
        uVar2 = *(undefined4 *)this;
        local_34 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
        operator+((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_30,&local_38);
        begin();
        copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (local_3c,local_30,uVar2);
        uVar2 = *(undefined4 *)(this + 4);
        end();
        local_48 = size();
        begin();
        __gnu_cxx::
        __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
        operator+((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_44,&local_4c);
        uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                  (local_44,local_40,uVar2);
      }
      else {
        begin();
        end();
        begin();
        copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                  (&local_14,local_28,local_24,local_20);
        end();
        _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
                  (local_14,local_2c);
      }
    }
    *(uint *)(this + 4) = local_10 * 4 + *(int *)this;
  }
  return this;
}


// ---- FUN_080527c8 @ 080527c8

void FUN_080527c8(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    FUN_08052b12(&local_c,param_1,param_2,0x80527d4);
    FUN_080530da(param_1,local_c);
  }
  else {
    FUN_08053072(*(undefined4 *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x14;
  }
  return;
}


// ---- FUN_0805282e @ 0805282e

void FUN_0805282e(undefined4 param_1)

{
  undefined1 local_10 [4];
  undefined1 local_c [4];
  
  FUN_080533ee(local_c,param_1);
  FUN_08053428(local_10,param_1);
  FUN_08053464(local_10);
  return;
}


// ---- FUN_0805287a @ 0805287a

void FUN_0805287a(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined1 local_10 [4];
  
  local_14 = param_2;
  FUN_08052ae4(local_18,param_1,&local_14);
  FUN_080534c6(local_10,local_18);
  FUN_08053510(local_10);
  return;
}


// ---- operator+ @ 080528d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  FUN_08052978(param_2);
  std::string::string((string *)param_1);
                    /* try { // try from 0805290c to 08052944 has its CatchHandler @ 0805294a */
  std::string::size();
  std::string::reserve((uint)param_1);
  std::string::append(param_1,(uint)param_2);
  std::string::append((string *)param_1);
  return param_1;
}


// ---- FUN_08052978 @ 08052978

void FUN_08052978(char *param_1)

{
  strlen(param_1);
  return;
}


// ---- FUN_0805299e @ 0805299e

void FUN_0805299e(void)

{
  return;
}


// ---- FUN_080529a4 @ 080529a4

void FUN_080529a4(void)

{
  return;
}


// ---- FUN_080529aa @ 080529aa

void FUN_080529aa(undefined4 param_1,undefined4 param_2)

{
  FUN_0805351a(param_1,param_2);
  return;
}


// ---- FUN_080529d4 @ 080529d4

void FUN_080529d4(int *param_1)

{
                    /* try { // try from 08052a26 to 08052a2a has its CatchHandler @ 08052a30 */
  FUN_08053590(param_1,*param_1,(param_1[2] - *param_1 >> 2) * -0x33333333,0x80529e1);
  FUN_08052a68(param_1);
  return;
}


// ---- FUN_08052a68 @ 08052a68

void FUN_08052a68(undefined4 param_1)

{
  FUN_08052a8e(param_1);
  return;
}


// ---- FUN_08052a8e @ 08052a8e

void FUN_08052a8e(undefined4 param_1)

{
  FUN_080529a4(param_1);
  return;
}


// ---- FUN_08052ab4 @ 08052ab4

void FUN_08052ab4(undefined4 param_1,undefined4 param_2)

{
  FUN_080535c2(param_1,param_2,0,0x8052ac0);
  return;
}


// ---- FUN_08052ae4 @ 08052ae4

undefined4 FUN_08052ae4(undefined4 param_1,undefined4 param_2)

{
  FUN_080535f6(param_1,param_2);
  return param_1;
}


// ---- FUN_08052b12 @ 08052b12

undefined4 FUN_08052b12(undefined4 param_1,int param_2)

{
  FUN_080535f6(param_1,param_2 + 4);
  return param_1;
}


// ---- FUN_08052b44 @ 08052b44

undefined4 * FUN_08052b44(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_08052b12(&local_18,param_2);
  FUN_08053606(&local_14,param_4,local_18);
  FUN_08052b12(&local_1c,param_2);
  FUN_08053646(local_14,local_1c);
  iVar1 = FUN_08053678(&param_4,&param_3);
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar1 * -0x14;
  *param_1 = param_3;
  return param_1;
}


// ---- ~_Vector_base @ 08052bee

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 08052c1e to 08052c22 has its CatchHandler @ 08052c28 */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 08052c60

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 08052c86

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0,0x8052c92);
  return;
}


// ---- ~allocator @ 08052cb6

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- begin @ 08052cdc

/* std::vector<std::string, std::allocator<std::string > >::begin() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  undefined4 *in_stack_00000008;
  string *local_10;
  
  local_10 = (string *)*in_stack_00000008;
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 08052d16

/* std::vector<std::string, std::allocator<std::string > >::end() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  string *local_10;
  
  local_10 = *(string **)(in_stack_00000008 + 4);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 08052d52

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*) */

string * std::
         uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (param_1,param_2,param_3,0x8050000);
  return psVar1;
}


// ---- operator- @ 08052d84

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- begin @ 08052dc4

/* std::vector<std::string, std::allocator<std::string > >::begin() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::begin(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  string **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- operator+ @ 08052df2

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         ,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- operator* @ 08052e34

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- capacity @ 08052e3e

/* std::vector<std::string, std::allocator<std::string > >::capacity() const */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::capacity
          (vector<std::string,std::allocator<std::string>> *this)

{
  undefined1 *puVar1;
  string *local_14;
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
  local_10 [4];
  undefined1 local_c [4];
  
  begin();
  puVar1 = local_c;
  local_14 = *(string **)(this + 8);
  __gnu_cxx::
  __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(local_10,&local_14);
  __gnu_cxx::operator-(local_10,puVar1);
  return;
}


// ---- _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>> @ 08052e94

/* std::string* std::vector<std::string, std::allocator<std::string >
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > >(unsigned int, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >) */

string * __thiscall
std::vector<std::string,std::allocator<std::string>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>>
          (vector<std::string,std::allocator<std::string>> *this,uint param_1,undefined4 param_3,
          undefined4 param_4)

{
  string *psVar1;
  undefined4 uVar2;
  
  uVar2 = 0x8052ea1;
  psVar1 = (string *)
           _Vector_base<std::string,std::allocator<std::string>>::_M_allocate
                     ((_Vector_base<std::string,std::allocator<std::string>> *)this,param_1);
                    /* try { // try from 08052eca to 08052ece has its CatchHandler @ 08052eda */
  uninitialized_copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
            (param_3,param_4,psVar1,uVar2);
  return psVar1;
}


// ---- _M_deallocate @ 08052f28

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_deallocate(std::string*,
   unsigned int) */

void std::_Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
               (string *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<std::string>::deallocate(param_1,param_2);
  }
  return;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08052f5a

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- end @ 08052f9a

/* std::vector<std::string, std::allocator<std::string > >::end() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::vector<std::string,std::allocator<std::string>>::end(void)

{
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
  *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(in_stack_00000004,(string **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08052fcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,0,0x8052fd8);
  return;
}


// ---- operator+ @ 08052ffe

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator+(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          *this,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 08053040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::copy<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, std::string*>(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, std::string*) */

string * std::
         copy<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                     (param_1,param_2,param_3,0x8050000);
  return psVar1;
}


// ---- FUN_08053072 @ 08053072

void FUN_08053072(void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0x14,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
  }
  return;
}


// ---- operator.new @ 080530d2

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- FUN_080530da @ 080530da

void FUN_080530da(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_1[1] == param_1[2]) {
    local_30 = FUN_0805282e(param_1);
    if (local_30 == 0) {
      local_6c = 1;
    }
    else {
      local_6c = local_30 * 2;
    }
    local_44 = local_6c;
    local_4c = FUN_08053980(param_1,local_6c);
    FUN_080535f6(&local_48,&local_4c);
    local_50 = local_48;
                    /* try { // try from 08053236 to 080532ab has its CatchHandler @ 080532b7 */
    FUN_080535f6(&local_58,param_1,param_2,local_48);
    FUN_080539ac(&local_54,local_58);
    local_50 = local_54;
    puVar1 = (undefined4 *)FUN_080539ec(&local_50,param_3);
    FUN_08053072(*puVar1);
    FUN_080539f4(&local_50);
    FUN_080535f6(&local_60,param_1 + 1,local_58,local_50);
    FUN_080539ac(&local_5c,param_2,local_60);
    local_50 = local_5c;
    FUN_08052b12(local_64,param_1);
    FUN_08052ae4(&local_68,param_1);
    FUN_08053646(local_68);
    FUN_08053590(param_1,*param_1,(param_1[2] - *param_1 >> 2) * -0x33333333);
    piVar2 = (int *)FUN_080539ec(&local_48);
    *param_1 = *piVar2;
    piVar2 = (int *)FUN_080539ec(&local_50);
    param_1[1] = *piVar2;
    piVar2 = (int *)FUN_080539ec(&local_48);
    param_1[2] = local_44 * 0x14 + *piVar2;
  }
  else {
    FUN_08053072(param_1[1],param_1[1] + -0x14);
    param_1[1] = param_1[1] + 0x14;
    local_2c = *param_3;
    local_28 = param_3[1];
    local_24 = param_3[2];
    local_20 = param_3[3];
    local_1c = param_3[4];
    local_38 = param_1[1] + -0x14;
    FUN_080535f6(&local_34,&local_38);
    local_40 = param_1[1] + -0x28;
    FUN_080535f6(&local_3c,&local_40);
    FUN_08053940(&local_30,param_2,local_3c,local_34);
    puVar1 = (undefined4 *)FUN_08053510(&param_2);
    *puVar1 = local_2c;
    puVar1[1] = local_28;
    puVar1[2] = local_24;
    puVar1[3] = local_20;
    puVar1[4] = local_1c;
  }
  return;
}


// ---- FUN_080533ee @ 080533ee

undefined4 FUN_080533ee(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_10;
  
  local_10 = *param_2;
  FUN_08053a02(param_1,&local_10);
  return param_1;
}


// ---- FUN_08053428 @ 08053428

undefined4 FUN_08053428(undefined4 param_1,int param_2)

{
  undefined4 local_10;
  
  local_10 = *(undefined4 *)(param_2 + 4);
  FUN_08053a02(param_1,&local_10);
  return param_1;
}


// ---- FUN_08053464 @ 08053464

int FUN_08053464(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_08053a12(param_1);
  piVar2 = (int *)FUN_08053a12(param_2);
  return (*piVar1 - *piVar2 >> 2) * -0x33333333;
}


// ---- FUN_080534c6 @ 080534c6

undefined4 FUN_080534c6(undefined4 param_1,int *param_2,int *param_3)

{
  int local_10;
  
  local_10 = *param_3 * 0x14 + *param_2;
  FUN_080535f6(param_1,&local_10);
  return param_1;
}


// ---- FUN_08053510 @ 08053510

undefined4 FUN_08053510(undefined4 *param_1)

{
  return *param_1;
}


// ---- FUN_0805351a @ 0805351a

void FUN_0805351a(undefined4 *param_1,undefined4 param_2)

{
  FUN_08053560(param_1,param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ---- FUN_08053560 @ 08053560

void FUN_08053560(undefined4 param_1,undefined4 param_2)

{
  FUN_0805358a(param_1,param_2);
  return;
}


// ---- FUN_0805358a @ 0805358a

void FUN_0805358a(void)

{
  return;
}


// ---- FUN_08053590 @ 08053590

void FUN_08053590(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    FUN_08053a1a(param_1,param_2,param_3,0x805359c);
  }
  return;
}


// ---- FUN_080535c2 @ 080535c2

void FUN_080535c2(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_08053a40(param_1);
  }
  return;
}


// ---- FUN_080535f6 @ 080535f6

void FUN_080535f6(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}


// ---- FUN_08053606 @ 08053606

undefined4 FUN_08053606(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08053a46(param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- FUN_08053646 @ 08053646

void FUN_08053646(undefined4 param_1,undefined4 param_2)

{
  FUN_08053aa0(param_1,param_2,0,0x8053652);
  return;
}


// ---- FUN_08053678 @ 08053678

int FUN_08053678(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_080539ec(param_1);
  piVar2 = (int *)FUN_080539ec(param_2);
  return (*piVar1 - *piVar2 >> 2) * -0x33333333;
}


// ---- __destroy_aux<std::string*> @ 080536da

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- ~new_allocator @ 0805370e

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _M_allocate @ 08053714

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- __normal_iterator @ 08053740

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::__normal_iterator(std::string const* const&) */

void __thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 08053750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*, __false_type) */

string * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                    param_1,__normal_iterator param_2,string *param_3)

{
  bool bVar1;
  string *psVar2;
  string *local_10;
  
  local_10 = param_3;
  while( true ) {
                    /* try { // try from 08053775 to 080537aa has its CatchHandler @ 080537be */
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
             ::operator*(&param_1);
    _Construct<std::string,std::string>(local_10,psVar2);
    __gnu_cxx::
    __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
    operator++(&param_1);
    local_10 = local_10 + 4;
  }
  return local_10;
}


// ---- base @ 08053808

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::base() const */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::base
          (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  return this;
}


// ---- __normal_iterator @ 08053810

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::__normal_iterator(std::string* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *this,string **param_1)

{
  *(string **)this = *param_1;
  return;
}


// ---- deallocate @ 08053820

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08053846

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_2);
  __copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 080538a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > > >(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
               (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                param_1,__normal_iterator param_2)

{
  bool bVar1;
  string *psVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=(&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_1);
    _Destroy<std::string>(psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_1);
  }
  return;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*> @ 080538f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_ni1<__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >,
   std::string*>(__gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > >, std::string*, __true_type) */

string * std::
         __copy_ni1<__gnu_cxx::__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>,std::string*>
                   (__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                    param_1,__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                            param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x8050000;
  uVar4 = param_3;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_2);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           ::base(&param_1);
  psVar2 = __copy_ni2<std::string_const*,std::string*>(*puVar1,uVar3,uVar4,uVar5);
  return psVar2;
}


// ---- FUN_08053940 @ 08053940

undefined4 FUN_08053940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08053cf2(param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- FUN_08053980 @ 08053980

void FUN_08053980(undefined4 param_1,undefined4 param_2)

{
  FUN_08053d4c(param_1,param_2,0,0x805398c);
  return;
}


// ---- FUN_080539ac @ 080539ac

undefined4 FUN_080539ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08053d7e(param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- FUN_080539ec @ 080539ec

undefined4 FUN_080539ec(undefined4 param_1)

{
  return param_1;
}


// ---- FUN_080539f4 @ 080539f4

int * FUN_080539f4(int *param_1)

{
  *param_1 = *param_1 + 0x14;
  return param_1;
}


// ---- FUN_08053a02 @ 08053a02

void FUN_08053a02(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  return;
}


// ---- FUN_08053a12 @ 08053a12

undefined4 FUN_08053a12(undefined4 param_1)

{
  return param_1;
}


// ---- FUN_08053a1a @ 08053a1a

void FUN_08053a1a(undefined4 param_1,void *param_2)

{
  operator_delete(param_2);
  return;
}


// ---- FUN_08053a40 @ 08053a40

void FUN_08053a40(void)

{
  return;
}


// ---- FUN_08053a46 @ 08053a46

undefined4 FUN_08053a46(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)FUN_080539ec(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_080539ec(&param_2);
  FUN_08053e4c(param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- FUN_08053aa0 @ 08053aa0

void FUN_08053aa0(undefined1 param_1,undefined1 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  while( true ) {
    cVar1 = FUN_08053ea6(&param_1,&param_2);
    if (cVar1 == '\0') break;
    uVar2 = FUN_08053510(&param_1);
    FUN_08053a40(uVar2);
    FUN_080539f4(&param_1);
  }
  return;
}


// ---- _Destroy<std::string> @ 08053af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- allocate @ 08053b1e

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- operator!= @ 08053b48

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string const*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 08053b8c

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>> *
__thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator++(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- operator* @ 08053b9a

/* __gnu_cxx::__normal_iterator<std::string const*, std::vector<std::string,
   std::allocator<std::string > > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string_const*,std::vector<std::string,std::allocator<std::string>>>
          *this)

{
  return *(undefined4 *)this;
}


// ---- _Construct<std::string,std::string> @ 08053ba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 08053bda to 08053bde has its CatchHandler @ 08053be4 */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 08053c10

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- __copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 08053c16

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_ni2<std::string const*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > >(std::string const*, std::string
   const*, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_ni2<std::string_const*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,undefined4 param_2,undefined4 param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  string *local_10;
  
  uVar2 = 0x8050000;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_aux2<std::string_const*,std::string*>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 08053c70

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_1);
  piVar2 = (int *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                          *)param_2);
  return *piVar1 != *piVar2;
}


// ---- operator++ @ 08053cb4

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator++(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- __copy_ni2<std::string_const*,std::string*> @ 08053cc2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_ni2<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, __false_type) */

string * std::__copy_ni2<std::string_const*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  
  psVar1 = __copy_aux2<std::string_const*,std::string*>(param_1,param_2,param_3,0x8050000);
  return psVar1;
}


// ---- FUN_08053cf2 @ 08053cf2

undefined4 FUN_08053cf2(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)FUN_080539ec(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)FUN_080539ec(&param_2);
  FUN_08053f34(param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- FUN_08053d4c @ 08053d4c

void FUN_08053d4c(undefined4 param_1,int param_2)

{
  operator_new(param_2 * 0x14);
  return;
}


// ---- FUN_08053d7e @ 08053d7e

undefined4 *
FUN_08053d7e(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  *param_1 = param_4;
  while( true ) {
                    /* try { // try from 08053da5 to 08053da9 has its CatchHandler @ 08053dfb */
    cVar1 = FUN_08053ea6(&param_2,&param_3);
    if (cVar1 == '\0') break;
    uVar2 = FUN_08053510(&param_2);
    uVar2 = FUN_08053510(param_1,uVar2);
    FUN_08053072(uVar2);
    FUN_080539f4(&param_2);
    FUN_080539f4(param_1);
  }
  return param_1;
}


// ---- FUN_08053e4c @ 08053e4c

undefined4 FUN_08053e4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_10;
  
  uVar2 = 0x8050000;
  puVar1 = (undefined4 *)FUN_080539ec(&param_4);
  local_10 = FUN_08053f8c(param_2,param_3,*puVar1,uVar2);
  FUN_080535f6(param_1,&local_10);
  return param_1;
}


// ---- FUN_08053ea6 @ 08053ea6

bool FUN_08053ea6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_080539ec(param_1);
  piVar2 = (int *)FUN_080539ec(param_2);
  return *piVar1 != *piVar2;
}


// ---- base @ 08053eea

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- __copy_aux2<std::string_const*,std::string*> @ 08053ef2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_aux2<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, __false_type) */

string * std::__copy_aux2<std::string_const*,std::string*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  uint uVar2;
  undefined1 local_9;
  
  uVar2 = 0x8053efe;
  __iterator_category<std::string_const*>((string **)&local_9);
  psVar1 = __copy<std::string_const*,std::string*>(param_1,param_2,param_3,uVar2 & 0xffff0000);
  return psVar1;
}


// ---- FUN_08053f34 @ 08053f34

undefined4 FUN_08053f34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 local_10;
  
  puVar1 = (undefined4 *)FUN_080539ec(&param_4);
  local_10 = FUN_0805402a(param_2,param_3,*puVar1);
  FUN_080535f6(param_1,&local_10);
  return param_1;
}


// ---- FUN_08053f8c @ 08053f8c

void FUN_08053f8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_9;
  
  uVar1 = 0x8053f98;
  FUN_08054056(&local_9,&param_1);
  FUN_08054060(param_1,param_2,param_3,0,uVar1);
  return;
}


// ---- __iterator_category<std::string_const*> @ 08053fce

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string const*>::iterator_category std::__iterator_category<std::string
   const*>(std::string const* const&) */

string ** std::__iterator_category<std::string_const*>(string **param_1)

{
  return param_1;
}


// ---- __copy<std::string_const*,std::string*> @ 08053fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy<std::string const*, std::string*>(std::string const*, std::string
   const*, std::string*, std::random_access_iterator_tag) */

string * std::__copy<std::string_const*,std::string*>(string *param_1,int param_2,string *param_3)

{
  int local_c;
  
  for (local_c = param_2 - (int)param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    std::string::operator=(param_3,param_1);
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  }
  return param_3;
}


// ---- FUN_0805402a @ 0805402a

void FUN_0805402a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_080540d4(param_1,param_2,param_3,0x8054036);
  return;
}


// ---- FUN_08054056 @ 08054056

undefined4 FUN_08054056(undefined4 param_1)

{
  return param_1;
}


// ---- FUN_08054060 @ 08054060

undefined4 * FUN_08054060(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int local_8;
  
  for (local_8 = (param_2 - (int)param_1 >> 2) * -0x33333333; 0 < local_8; local_8 = local_8 + -1) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  }
  return param_3;
}


// ---- FUN_080540d4 @ 080540d4

void FUN_080540d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_9;
  
  uVar1 = 0x80540e0;
  FUN_08054056(&local_9,&param_1);
  FUN_08054116(param_1,param_2,param_3,0,uVar1);
  return;
}


// ---- FUN_08054116 @ 08054116

undefined4 * FUN_08054116(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int local_8;
  
  local_8 = ((int)param_2 - param_1 >> 2) * -0x33333333;
  for (; 0 < local_8; local_8 = local_8 + -1) {
    param_3[-5] = param_2[-5];
    param_3[-4] = param_2[-4];
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -5;
    param_3 = param_3 + -5;
  }
  return param_3;
}


// ---- ~DatabaseError @ 0805418c

/* DatabaseError::~DatabaseError() */

void __thiscall DatabaseError::~DatabaseError(DatabaseError *this)

{
  *(undefined **)this = PTR_vtable_08058948 + 8;
                    /* try { // try from 080541b7 to 080541bb has its CatchHandler @ 080541e5 */
  std::string::~string((string *)(this + 0xc));
                    /* try { // try from 080541c9 to 080541cd has its CatchHandler @ 080541ea */
  std::string::~string((string *)(this + 8));
  std::string::~string((string *)(this + 4));
  operator_delete(this);
  return;
}


// ---- ~cIpc @ 08054218

/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_08058940 + 8;
  Socket::~Socket((Socket *)this);
  operator_delete(this);
  return;
}


// ---- ~cIpc @ 08054266

/* WARNING: Removing unreachable block (ram,0x080542a1) */
/* cIpc::~cIpc() */

void __thiscall cIpc::~cIpc(cIpc *this)

{
  *(undefined **)this = PTR_vtable_08058940 + 8;
  Socket::~Socket((Socket *)this);
  return;
}


// ---- FUN_080542b4 @ 080542b4

bool FUN_080542b4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  char *pcVar4;
  bool local_21;
  uint local_20;
  bool local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = std::string::size();
  local_c = iVar1 - 1;
  local_14 = param_2 - 1;
  puVar2 = std::min<unsigned_int>(&local_c,&local_14);
  local_10 = *puVar2;
  local_18 = local_c;
  local_20 = 0;
  local_19 = true;
  while ((local_20 < local_10 && (local_19 != false))) {
    pcVar3 = (char *)std::string::operator[](param_3);
    pcVar4 = (char *)(local_20 + param_1);
    local_18 = local_18 - 1;
    local_20 = local_20 + 1;
    local_19 = *pcVar3 == *pcVar4;
  }
  while ((local_18 != 0 && (local_19 != false))) {
    pcVar3 = (char *)std::string::operator[](param_3);
    local_18 = local_18 - 1;
    local_19 = *pcVar3 == *(char *)(local_10 + param_1);
  }
  pcVar3 = (char *)std::string::operator[](param_3);
  if (*(char *)(local_10 + param_1) < *pcVar3) {
    local_21 = false;
  }
  else {
    local_21 = local_19;
  }
  return local_21;
}


// ---- insstated_stop @ 080543c8

/* insstated_stop(int) */

void insstated_stop(int param_1)

{
  __sighandler_t p_Var1;
  
  if (param_1 == 0) {
    p_Var1 = signal(0xf,(__sighandler_t)0x0);
    if (p_Var1 == (__sighandler_t)0xffffffff) {
      syslog(6,"insstated: SIGHANDLER restore");
    }
    p_Var1 = signal(1,(__sighandler_t)0x0);
    if (p_Var1 == (__sighandler_t)0xffffffff) {
      syslog(6,"insstated: SIGHANDLER restore");
    }
    closelog();
  }
  else if (param_1 == 1) {
    if (DAT_08058d6c != 0) {
      FUN_0804e9a6(DAT_08058d6c,"/etc/alarmd.conf");
      syslog(6,"insstated: updated alarm config file\n");
    }
  }
  else {
    syslog(6,"insstated: shutdown signal received (%d)\n",param_1);
    if (DAT_08058d6c != 0) {
      FUN_0804f55a(DAT_08058d6c,8,0x10000);
      syslog(6,"insstated: system shutting down\n");
    }
    DAT_08058d69 = 1;
    DAT_08058d6a = 1;
  }
  return;
}


// ---- insstated_ptpd @ 080544e8

/* insstated_ptpd(int) */

void insstated_ptpd(int param_1)

{
  if (param_1 == 10) {
    if (DAT_08058d6c != 0) {
      FUN_08051b2a(DAT_08058d6c);
    }
  }
  else if ((param_1 == 0xc) && (DAT_08058d6c != 0)) {
    FUN_08051b66(DAT_08058d6c);
  }
  return;
}


// ---- FUN_08054542 @ 08054542

undefined4 FUN_08054542(void)

{
  undefined4 uVar1;
  __pid_t _Var2;
  ostream *this;
  __sighandler_t p_Var3;
  cIpc *pcVar4;
  int iVar5;
  _func_ostream_ptr_ostream_ptr *p_Var6;
  undefined4 uVar7;
  undefined4 local_4f0;
  pthread_t local_4d0;
  IPC_MSG local_4cc [928];
  ofstream local_12c [288];
  
  daemon(0,0);
  std::ofstream::ofstream(local_12c);
  uVar1 = std::operator|(0x10,0x20);
                    /* try { // try from 080545b1 to 0805463e has its CatchHandler @ 08054aaf */
  std::ofstream::open(local_12c,"/var/run/insstated.pid",uVar1);
  p_Var6 = (_func_ostream_ptr_ostream_ptr *)PTR_endl<char,std_char_traits<char>>_08058970;
  _Var2 = getpid();
  this = (ostream *)std::ostream::operator<<((ostream *)local_12c,_Var2);
  std::ostream::operator<<(this,p_Var6);
  std::ofstream::close();
  openlog("insstated",0,0x80);
  p_Var3 = signal(0xf,(__sighandler_t)PTR_insstated_stop_08058950);
  if (p_Var3 == (__sighandler_t)0xffffffff) {
    syslog(6,"insstated: SIGHANDLER");
    std::ofstream::~ofstream(local_12c);
    local_4f0 = 0xfffffffe;
  }
  else {
    p_Var3 = signal(1,(__sighandler_t)PTR_insstated_stop_08058950);
    if (p_Var3 == (__sighandler_t)0xffffffff) {
                    /* try { // try from 08054688 to 0805468c has its CatchHandler @ 08054aaf */
      syslog(6,"insstated: SIGHANDLER");
      std::ofstream::~ofstream(local_12c);
      local_4f0 = 0xfffffffe;
    }
    else {
      p_Var3 = signal(10,(__sighandler_t)PTR_insstated_ptpd_08058968);
      if (p_Var3 == (__sighandler_t)0xffffffff) {
                    /* try { // try from 080546d6 to 080546da has its CatchHandler @ 08054aaf */
        syslog(6,"insstated: ptpd SIGHANDLER");
        std::ofstream::~ofstream(local_12c);
        local_4f0 = 0xfffffffe;
      }
      else {
        p_Var3 = signal(0xc,(__sighandler_t)PTR_insstated_ptpd_08058968);
        if (p_Var3 == (__sighandler_t)0xffffffff) {
                    /* try { // try from 08054724 to 08054728 has its CatchHandler @ 08054aaf */
          syslog(6,"insstated: ptpd SIGHANDLER");
          std::ofstream::~ofstream(local_12c);
          local_4f0 = 0xfffffffe;
        }
        else {
                    /* try { // try from 08054755 to 08054759 has its CatchHandler @ 08054aaf */
          pcVar4 = operator_new(0xf04);
                    /* try { // try from 0805476c to 08054770 has its CatchHandler @ 08054776 */
          FUN_0804ca18(pcVar4);
          DAT_08058d6c = pcVar4;
          if (pcVar4 == (cIpc *)0x0) {
                    /* try { // try from 080547c6 to 080547ca has its CatchHandler @ 08054aaf */
            syslog(3,"%s can\'t allocate memory\n",&DAT_0805589b);
            std::ofstream::~ofstream(local_12c);
            local_4f0 = 0xffffffff;
          }
          else {
                    /* try { // try from 080547ff to 08054858 has its CatchHandler @ 08054aaf */
            FUN_0804e646(pcVar4,"/etc/alarmd.conf");
            iVar5 = pthread_create(&local_4d0,(pthread_attr_t *)0x0,
                                   (__start_routine *)PTR_task_thread_func_08058954,DAT_08058d6c);
            if (iVar5 != 0) {
              syslog(3,"insstated: pthread_create failed.");
              DAT_08058d69 = '\x01';
            }
            FUN_0804f55a(DAT_08058d6c,8,0x10000);
            while (DAT_08058d69 == '\0') {
              uVar7 = 1;
              uVar1 = 0xffffffff;
                    /* try { // try from 0805487a to 080548e7 has its CatchHandler @ 080548f0 */
              cIpc::rcvMsg((char *)DAT_08058d6c,(int)local_4cc,-1);
              iVar5 = cIpc::getMsgAction(DAT_08058d6c,local_4cc);
              if (iVar5 == 1) {
                FUN_0804de44(DAT_08058d6c,local_4cc,uVar1,uVar7);
              }
              iVar5 = cIpc::getMsgAction(DAT_08058d6c,local_4cc);
              if (iVar5 == 0) {
                FUN_0804d38a(DAT_08058d6c,local_4cc);
              }
            }
            DAT_08058d6a = 1;
            insstated_stop(0);
            if (DAT_08058d6c != (cIpc *)0x0) {
              if (DAT_08058d6c != (cIpc *)0x0) {
                (**(code **)(*(int *)DAT_08058d6c + 4))(DAT_08058d6c);
              }
              DAT_08058d6c = (cIpc *)0x0;
            }
            std::ofstream::~ofstream(local_12c);
            local_4f0 = 0;
          }
        }
      }
    }
  }
  return local_4f0;
}


// ---- task_thread_func @ 08054aee

/* task_thread_func(void*) */

undefined4 task_thread_func(void *param_1)

{
  int iVar1;
  time_t tVar2;
  int local_20;
  timespec local_1c;
  uint local_14;
  void *local_10;
  
  local_10 = param_1;
  if (param_1 != (void *)0x0) {
    FUN_0804fcfe(param_1);
    local_14 = 0xffffffff;
    local_1c.tv_sec = 1;
    local_1c.tv_nsec = 0;
    local_20 = 0;
    while (DAT_08058d6a == '\0') {
      iVar1 = nanosleep(&local_1c,(timespec *)0x0);
      if (iVar1 != -1) {
        local_14 = local_14 + 1;
        FUN_0804f758(local_10);
        FUN_0804f086(local_10);
        tVar2 = time((time_t *)0x0);
        if (tVar2 % 0x3c < local_20) {
          local_20 = 0;
          FUN_08051a60(local_10);
        }
        else {
          local_20 = tVar2 % 0x3c;
        }
        if ((local_14 & 1) == 0) {
          FUN_0804ed10(local_10);
        }
        if ((local_14 & 7) == 0) {
          FUN_0804fc88(local_10);
        }
        if ((int)local_14 % 599 == 0) {
          FUN_0804eb8a(local_10);
        }
        if (599 < (int)local_14) {
          FUN_0804eb8a(local_10);
          local_14 = 0;
        }
      }
    }
  }
  return 0;
}


// ---- FUN_08054c5c @ 08054c5c

void FUN_08054c5c(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_08058d68);
    __cxa_atexit(FUN_08054cb0,0,PTR_DAT_08058958);
  }
  return;
}


// ---- FUN_08054cb0 @ 08054cb0

void FUN_08054cb0(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_08058d68);
  return;
}


// ---- FUN_08054cda @ 08054cda

void FUN_08054cda(void)

{
  FUN_08054c5c(1,0xffff);
  return;
}


// ---- FUN_08054cf4 @ 08054cf4

string * FUN_08054cf4(string *param_1,string *param_2)

{
  std::string::string(param_1,param_2);
  return param_1;
}


// ---- operator| @ 08054d22

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Openmode, std::_Ios_Openmode) */

uint std::operator|(uint param_1,uint param_2)

{
  return param_2 | param_1;
}


// ---- FUN_08054d30 @ 08054d30

uint FUN_08054d30(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  char *param3;
  uint local_10;
  
  DAT_08058d92 = param_2;
  iVar1 = ioctl(param_1,0x8948,&DAT_08058d80);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    param3 = strerror(*piVar2);
    fprintf(*(FILE **)PTR_stderr_08058960,"SIOCGMIIREG on %s failed: %s\n",&DAT_08058d80,param3);
    local_10 = 0xffffffff;
  }
  else {
    local_10 = (uint)DAT_08058d96;
  }
  return local_10;
}


// ---- FUN_08054dcc @ 08054dcc

uint FUN_08054dcc(int param_1)

{
  int iVar1;
  uint local_70;
  char local_6c [80];
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  
  local_10 = socket(2,2,0);
  if (local_10 < 0) {
    perror("socket");
    local_70 = 0xffffffff;
  }
  else {
    sprintf(local_6c,"eth%d",param_1);
    strncpy(&DAT_08058d80,local_6c,0x10);
    iVar1 = ioctl(local_10,0x8947,&DAT_08058d80);
    if (iVar1 < 0) {
      perror("siocgmiiphy");
      close(local_10);
      local_70 = 0xffffffff;
    }
    else {
      local_14 = FUN_08054d30(local_10,1);
      local_18 = FUN_08054d30(local_10,0);
      if (local_18 == 0xffff) {
        perror("no transceiver");
        close(local_10);
        local_70 = 0xffffffff;
      }
      else {
        local_1c = (uint)((local_14 >> 2 & 1) != 0);
        close(local_10);
        local_70 = local_1c;
      }
    }
  }
  return local_70;
}


// ---- FUN_08054f30 @ 08054f30

/* WARNING: Removing unreachable block (ram,0x08054f64) */
/* WARNING: Removing unreachable block (ram,0x08054f66) */

void FUN_08054f30(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_08054f80 @ 08054f80

void FUN_08054f80(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_080587dc)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_08054fc0 @ 08054fc0

undefined4 __regparm3 FUN_08054fc0(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_080587e4;
  pcVar1 = (code *)PTR_FUN_080587e4;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return param_2;
}


// ---- _fini @ 08054fe4

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0804c4d0(param_1);
  return;
}


