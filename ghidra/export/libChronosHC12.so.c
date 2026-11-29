// ---- _init @ 0001b5b8

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  entry(in_EDX,0x1b5c3);
  FUN_0001d180();
  iVar1 = FUN_0002e1b0();
  return iVar1;
}


// ---- FUN_0001b5d0 @ 0001b5d0

void FUN_0001b5d0(void)

{
  (*(code *)PTR_000355bc)();
  return;
}


// ---- entry @ 0001d0f0

undefined4 processEntry entry(undefined4 param_1)

{
  if (PTR___gmon_start___000355b0 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___000355b0)();
  }
  return param_1;
}


// ---- FUN_0001d120 @ 0001d120

void FUN_0001d120(void)

{
  code *pcVar1;
  undefined4 in_ECX;
  
  if (DAT_00035efc == '\0') {
    if (PTR___cxa_finalize_000355a0 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_00035ca0);
    }
    while( true ) {
      pcVar1 = *(code **)PTR_DAT_00035ca4;
      if (pcVar1 == (code *)0x0) break;
      PTR_DAT_00035ca4 = PTR_DAT_00035ca4 + 4;
      (*pcVar1)(in_ECX);
    }
    DAT_00035efc = '\x01';
  }
  return;
}


// ---- FUN_0001d180 @ 0001d180

void FUN_0001d180(void)

{
  if ((DAT_00035494 != 0) && (PTR__Jv_RegisterClasses_000355ac != (undefined *)0x0)) {
    _Jv_RegisterClasses(&DAT_00035494);
  }
  return;
}


// ---- FUN_0001d1bc @ 0001d1bc

bool FUN_0001d1bc(int param_1,int param_2,uint param_3)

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


// ---- generalGetHC12Data @ 0001d2d0

undefined4 generalGetHC12Data(int param_1,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  ushort uVar3;
  SbPkt *pSVar4;
  SymmSem local_29c [29];
  undefined1 local_27f;
  ushort local_27e;
  undefined1 local_27c [8];
  undefined4 local_274;
  uint local_270;
  SbPkt *local_26c;
  SbPkt *local_268;
  char local_15c [52];
  char *local_128;
  char local_122;
  char local_121;
  undefined4 local_120;
  SbPkt local_11c [264];
  uint local_14;
  int local_10;
  
  local_120 = 0;
  if (*param_4 == '\0') {
    sprintf(local_15c,"%d,%d",param_2,param_3);
  }
  else {
    sprintf(local_15c,"%d,%d,%s",param_2,param_3,param_4);
  }
  pSVar4 = local_11c;
  uVar3 = 0x100;
  sVar1 = strlen(local_15c);
  local_14 = GenSbusPacket('\x02',local_15c,(ushort)sVar1,uVar3,(char *)pSVar4);
  local_14 = local_14 & 0xffff;
  if (local_14 == 0) {
    local_120 = 2;
  }
  else {
    SymmSem::SymmSem(local_29c,0x6402);
    local_27f = 0;
    memset(local_27c,0,0x18);
    local_270 = local_14;
    local_268 = local_11c;
                    /* try { // try from 0001d3e1 to 0001d3e5 has its CatchHandler @ 0001d621 */
    local_10 = SymmSem::initialize();
    if (local_10 != 0) {
      SymmSem::~SymmSem(local_29c);
      return 3;
    }
                    /* try { // try from 0001d41d to 0001d421 has its CatchHandler @ 0001d621 */
    local_10 = SymmSem::lock();
    if (local_10 != 0) {
      SymmSem::~SymmSem(local_29c);
      return 3;
    }
    local_10 = ioctl(param_1,0xc018cb0d,local_27c);
    if (local_10 != 0) {
                    /* try { // try from 0001d47c to 0001d497 has its CatchHandler @ 0001d621 */
      local_10 = SymmSem::unlock();
      SymmSem::deinitialize(SUB41(local_29c,0));
      SymmSem::~SymmSem(local_29c);
      return 2;
    }
    local_274 = 0x100;
    local_26c = local_11c;
    local_10 = ioctl(param_1,0xc018cb0c,local_27c);
                    /* try { // try from 0001d4f9 to 0001d517 has its CatchHandler @ 0001d621 */
    SymmSem::unlock();
    SymmSem::deinitialize(SUB41(local_29c,0));
    if (local_10 != 0) {
      SymmSem::~SymmSem(local_29c);
      return 2;
    }
                    /* try { // try from 0001d568 to 0001d56c has its CatchHandler @ 0001d621 */
    iVar2 = ReadsbusPacket(local_11c,&local_121,&local_128,&local_122,&local_27e);
    if (iVar2 == 0) {
      if (local_27e < 0x100) {
        iVar2 = toupper((int)*param_4);
        if (((iVar2 == 0x45) && (iVar2 = toupper((int)param_4[1]), iVar2 == 0x52)) &&
           (iVar2 = toupper((int)param_4[2]), iVar2 == 0x52)) {
          local_120 = 3;
        }
        local_128[local_27e] = '\0';
        strcpy(param_4,local_128);
      }
      else {
        local_120 = 2;
      }
    }
    else {
      local_120 = 2;
    }
    SymmSem::~SymmSem(local_29c);
  }
  return local_120;
}


// ---- getHC12ModuleDescString @ 0001d67e

void getHC12ModuleDescString(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0,param_3);
  return;
}


// ---- getHC12ModuleEnable @ 0001d6b0

void getHC12ModuleEnable(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,3,param_3);
  return;
}


// ---- setHC12ModuleEnable @ 0001d6e2

void setHC12ModuleEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  generalGetHC12Data(param_1,param_2,4,param_3);
  return;
}


// ---- getHC12ModuleChannelLockFlags @ 0001d70e

undefined4 getHC12ModuleChannelLockFlags(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 local_10c [260];
  
  local_10c[0] = 0;
  *param_3 = 0;
  uVar1 = generalGetHC12Data(param_1,param_2,5,local_10c);
  *param_3 = local_10c[0];
  param_3[1] = 0;
  return uVar1;
}


// ---- getHC12ModuleCableDelay @ 0001d76c

undefined4 getHC12ModuleCableDelay(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,param_2,6,local_10c);
  sscanf(local_10c,"%ld",param_3);
  return uVar1;
}


// ---- setHC12ModuleCableDelay @ 0001d7ce

undefined4 setHC12ModuleCableDelay(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  sprintf(local_10c,"L%ld",param_3);
  uVar1 = generalGetHC12Data(param_1,param_2,7,local_10c);
  return uVar1;
}


// ---- getHC12ModuleTAU @ 0001d828

undefined4 getHC12ModuleTAU(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,8,local_10c);
  sscanf(local_10c,"%e",param_2);
  return uVar1;
}


// ---- getHC12ModuleUnlockDriftWindow @ 0001d888

undefined4 getHC12ModuleUnlockDriftWindow(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x24,local_10c);
  sscanf(local_10c,"%lu",param_2);
  return uVar1;
}


// ---- setHC12ModuleUnlockDriftWindow @ 0001d8e8

undefined4 setHC12ModuleUnlockDriftWindow(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  sprintf(local_10c,"L%lu",param_2);
  uVar1 = generalGetHC12Data(param_1,0x22,0x25,local_10c);
  return uVar1;
}


// ---- getHC12ModuleRecvOK @ 0001d942

undefined4 getHC12ModuleRecvOK(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,param_2,0xb,local_10c);
  sscanf(local_10c,"%d",param_3);
  return uVar1;
}


// ---- getHC12ModuleNumberOfSats @ 0001d9a4

undefined4 getHC12ModuleNumberOfSats(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,param_2,0xc,local_10c);
  sscanf(local_10c,"%d",param_3);
  return uVar1;
}


// ---- getHC12ModuleBias @ 0001da06

undefined4 getHC12ModuleBias(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,param_2,0xd,local_10c);
  sscanf(local_10c,"%e",param_3);
  return uVar1;
}


// ---- getHC12ModuleRecvStaticDynMode @ 0001da68

undefined4 getHC12ModuleRecvStaticDynMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,param_2,0xf,local_10c);
  sscanf(local_10c,"%d",param_3);
  return uVar1;
}


// ---- setHC12ModuleRecvStaticDynMode @ 0001daca

void setHC12ModuleRecvStaticDynMode
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  sprintf(param_4,"D%d",param_3);
  generalGetHC12Data(param_1,param_2,0x10,param_4);
  return;
}


// ---- getHC12ModuleRecvSatList @ 0001db0e

void getHC12ModuleRecvSatList(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x11,param_3);
  return;
}


// ---- commandHC12ModuleRecvReset @ 0001db40

void commandHC12ModuleRecvReset(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10c [260];
  
  local_10c[0] = 0;
  generalGetHC12Data(param_1,param_2,0x12,local_10c);
  return;
}


// ---- getHC12ModuleAntStatus @ 0001db7a

void getHC12ModuleAntStatus(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x13,param_3);
  return;
}


// ---- getHC12Module24HrsDrift @ 0001dbac

undefined4 getHC12Module24HrsDrift(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x14,local_10c);
  sscanf(local_10c,"%e",param_2);
  return uVar1;
}


// ---- getHC12ModuleOscillatorDAC @ 0001dc0c

undefined4 getHC12ModuleOscillatorDAC(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x15,local_10c);
  sscanf(local_10c,"%e",param_2);
  return uVar1;
}


// ---- setHC12ModuleOscillatorDAC @ 0001dc6c

void setHC12ModuleOscillatorDAC(undefined4 param_1,float param_2)

{
  char local_10c [260];
  
  local_10c[0] = '\0';
  sprintf(local_10c,"F%e",(double)param_2);
  generalGetHC12Data(param_1,0x22,0x16,local_10c);
  return;
}


// ---- getHC12ModuleOscillatorType @ 0001dcc4

undefined4 getHC12ModuleOscillatorType(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x17,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- setHC12ModuleOscillatorType @ 0001dd24

void setHC12ModuleOscillatorType(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x22,0x18,local_10c);
  return;
}


// ---- getHC12ModuleOscillatorTypeRbStatus @ 0001dd72

void getHC12ModuleOscillatorTypeRbStatus(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x22,0x19,param_2);
  return;
}


// ---- getHC12ModuleOscillatorDescription @ 0001dda2

void getHC12ModuleOscillatorDescription(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"D%d",param_2);
  generalGetHC12Data(param_1,0x22,0x22,param_3);
  return;
}


// ---- getHC12ModuleOscillatorMaxOscNumber @ 0001dde4

undefined4 getHC12ModuleOscillatorMaxOscNumber(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x23,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- getHC12ModuleIrigInputType @ 0001de44

undefined4 getHC12ModuleIrigInputType(undefined4 param_1,int *param_2,int *param_3)

{
  char local_11c [268];
  undefined4 local_10;
  
  local_11c[0] = '\0';
  local_10 = generalGetHC12Data(param_1,8,0x1c,local_11c);
  sscanf(local_11c,"%d %d",param_2,param_3);
  return local_10;
}


// ---- setHC12ModuleIrigInputType @ 0001de9e

void setHC12ModuleIrigInputType(undefined4 param_1,undefined4 param_2)

{
  char local_11c [276];
  
  sprintf(local_11c,"D%d",param_2);
  generalGetHC12Data(param_1,8,0x1d,local_11c);
  return;
}


// ---- setHC12ModuleIrigOutputType @ 0001deec

void setHC12ModuleIrigOutputType(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x25,0x46,local_10c);
  return;
}


// ---- setHC12ModuleIrigOutputTimeType @ 0001df3a

void setHC12ModuleIrigOutputTimeType(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x25,0x47,local_10c);
  return;
}


// ---- getHC12ModuleIrigOutputSettings @ 0001df88

undefined4 getHC12ModuleIrigOutputSettings(undefined4 param_1,int *param_2,int *param_3)

{
  char local_11c [268];
  undefined4 local_10;
  
  local_11c[0] = '\0';
  local_10 = generalGetHC12Data(param_1,0x25,0x48,local_11c);
  sscanf(local_11c,"%d %d",param_2,param_3);
  return local_10;
}


// ---- getHC12ModuleIrigInputSpecialFuncFields @ 0001dfe2

void getHC12ModuleIrigInputSpecialFuncFields(undefined4 param_1,undefined4 param_2)

{
  generalGetHC12Data(param_1,8,0x26,param_2);
  return;
}


// ---- getHC12ModuleFreqSteerMode @ 0001e00c

undefined4 getHC12ModuleFreqSteerMode(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x1e,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- getHC12ModuleLeapSecInfo @ 0001e06c

undefined4 getHC12ModuleLeapSecInfo(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x20,local_10c);
  sscanf(local_10c,"%d,%d",param_2,param_3);
  return uVar1;
}


// ---- setHC12ModuleLeapSecInfo @ 0001e0cc

void setHC12ModuleLeapSecInfo(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x21,local_10c);
  return;
}


// ---- getHC12ModuleClkMangForcedSrc @ 0001e11a

undefined4 getHC12ModuleClkMangForcedSrc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x23,0x29,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- setHC12ModuleClkMangForcedSrc @ 0001e17a

void setHC12ModuleClkMangForcedSrc(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x23,0x2a,local_10c);
  return;
}


// ---- getHC12ModuleClkMangCurrentSrc @ 0001e1c8

undefined4 getHC12ModuleClkMangCurrentSrc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x22,0x2b,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- getHC12ModuleCurrentPosition @ 0001e228

void getHC12ModuleCurrentPosition(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x50,param_3);
  return;
}


// ---- setHC12ModuleCurrentPosition @ 0001e25a

undefined4
setHC12ModuleCurrentPosition
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,long param_13)

{
  undefined4 uVar1;
  char local_10c [260];
  
  sprintf(local_10c,"D%d,D%d,D%d,D%d,D%d,D%d,D%d,D%d,D%d,D%d,L%ld",param_3,param_4,param_5,param_6,
          param_7,param_8,param_9,param_10,param_11,param_12,param_13);
  printf(local_10c);
  printf("\n\r");
  uVar1 = generalGetHC12Data(param_1,param_2,0x51,local_10c);
  return uVar1;
}


// ---- getHC12ModuleLocalTimeZoneOffsetInMinutes @ 0001e2f6

undefined4 getHC12ModuleLocalTimeZoneOffsetInMinutes(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x36,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- setHC12ModuleLocalTimeZoneOffsetInMinutes @ 0001e356

void setHC12ModuleLocalTimeZoneOffsetInMinutes(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x37,local_10c);
  return;
}


// ---- setHC12ModuleDST_StartDate @ 0001e3a4

void setHC12ModuleDST_StartDate(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d,D%d,D%d",param_2,param_3,param_4);
  generalGetHC12Data(param_1,0x21,0x38,local_10c);
  return;
}


// ---- setHC12ModuleDST_EndDate @ 0001e3f8

void setHC12ModuleDST_EndDate(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d,D%d,D%d",param_2,param_3,param_4);
  generalGetHC12Data(param_1,0x21,0x39,local_10c);
  return;
}


// ---- setHC12ModuleDST_Hour @ 0001e44c

void setHC12ModuleDST_Hour(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x3a,local_10c);
  return;
}


// ---- setHC12ModuleDST_TimeType @ 0001e49a

void setHC12ModuleDST_TimeType(undefined4 param_1,undefined4 param_2)

{
  char local_10c [260];
  
  sprintf(local_10c,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x3b,local_10c);
  return;
}


// ---- getHC12ModuleDST_Settings @ 0001e4e8

undefined4
getHC12ModuleDST_Settings
          (undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
          int *param_7,int *param_8,int *param_9)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x3c,local_10c);
  sscanf(local_10c,"%d,%d,%d,%d,%d,%d,%d,%d",param_2,param_3,param_4,param_5,param_6,param_7,param_8
         ,param_9);
  return uVar1;
}


// ---- getHC12ModuleDST_State @ 0001e55e

undefined4 getHC12ModuleDST_State(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x3d,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- getHC12ModuleTest @ 0001e5be

void getHC12ModuleTest(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,99,param_3);
  return;
}


// ---- getHC12ModuleTestReadByte @ 0001e5f0

void getHC12ModuleTestReadByte
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  *param_4 = '\0';
  sprintf(param_4,"D%d",param_3);
  generalGetHC12Data(param_1,param_2,0x61,param_4);
  return;
}


// ---- setHC12ModuleTestWriteByte @ 0001e63a

void setHC12ModuleTestWriteByte
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,char *param_5)

{
  *param_5 = '\0';
  sprintf(param_5,"D%d,D%d",param_3,param_4);
  generalGetHC12Data(param_1,param_2,0x62,param_5);
  return;
}


// ---- getHC12SW_Version @ 0001e684

void getHC12SW_Version(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x20,0x41,param_2);
  return;
}


// ---- getHC12ModuleGpsTraim @ 0001e6b4

void getHC12ModuleGpsTraim(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x55,param_3);
  return;
}


// ---- setHC12ModuleGpsTraim @ 0001e6e6

void setHC12ModuleGpsTraim(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  generalGetHC12Data(param_1,param_2,0x56,param_3);
  return;
}


// ---- getHC12ModuleGpsTraimStatus @ 0001e712

void getHC12ModuleGpsTraimStatus(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x57,param_3);
  return;
}


// ---- setHC12ModuleClkEpochTime @ 0001e744

void setHC12ModuleClkEpochTime(undefined4 param_1,undefined4 param_2,char *param_3)

{
  *param_3 = '\0';
  sprintf(param_3,"L%ld",param_2);
  generalGetHC12Data(param_1,0x21,0x3e,param_3);
  return;
}


// ---- setHC12ModuleDateTime @ 0001e78c

void setHC12ModuleDateTime
               (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7)

{
  char local_5c [84];
  
  local_5c[0] = '\0';
  sprintf(local_5c,"D%d,D%d,D%d,D%d,D%d,D%d",param_2,param_3,param_4,param_5,param_6,param_7);
  generalGetHC12Data(param_1,0x21,0x3f,local_5c);
  return;
}


// ---- setHC12ModuleClkYear @ 0001e7e0

void setHC12ModuleClkYear(undefined4 param_1,undefined4 param_2,char *param_3)

{
  *param_3 = '\0';
  sprintf(param_3,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x35,param_3);
  return;
}


// ---- getHC12ModuleClkYear @ 0001e828

undefined4 getHC12ModuleClkYear(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_10c [260];
  
  local_10c[0] = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x34,local_10c);
  sscanf(local_10c,"%d",param_2);
  return uVar1;
}


// ---- getHC12ModuleGPS_OverrideMode @ 0001e888

undefined4 getHC12ModuleGPS_OverrideMode(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  *param_3 = '\0';
  uVar1 = generalGetHC12Data(param_1,0x21,0x42,param_3);
  sscanf(param_3,"%d",param_2);
  return uVar1;
}


// ---- setHC12ModuleGPS_OverrideMode @ 0001e8d6

void setHC12ModuleGPS_OverrideMode(undefined4 param_1,undefined4 param_2,char *param_3)

{
  *param_3 = '\0';
  sprintf(param_3,"D%d",param_2);
  generalGetHC12Data(param_1,0x21,0x43,param_3);
  return;
}


// ---- getHC12ModuleEnableSelByList @ 0001e91e

void getHC12ModuleEnableSelByList(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x23,0x2c,param_2);
  return;
}


// ---- setHC12ModuleEnableSelByList @ 0001e94e

void setHC12ModuleEnableSelByList(undefined4 param_1,undefined4 param_2,char *param_3)

{
  *param_3 = '\0';
  sprintf(param_3,"D%d",param_2);
  generalGetHC12Data(param_1,0x23,0x2d,param_3);
  return;
}


// ---- getHC12ModuleSrcSelectList @ 0001e996

void getHC12ModuleSrcSelectList(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x23,0x2e,param_2);
  return;
}


// ---- setHC12ModuleSrcSelectList @ 0001e9c6

void setHC12ModuleSrcSelectList(undefined4 param_1,undefined4 param_2)

{
  generalGetHC12Data(param_1,0x23,0x2f,param_2);
  return;
}


// ---- getHC12ModuleMaxNumInSelectList @ 0001e9f0

void getHC12ModuleMaxNumInSelectList(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x23,0x30,param_2);
  return;
}


// ---- setHC12ModuleX86Bias @ 0001ea20

void setHC12ModuleX86Bias
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
               long param_6,int param_7,char *param_8)

{
  sprintf(param_8,"D%d,D%d,D%d,F%e,L%ld,D%d",param_5,0,param_2,(double)CONCAT44(param_4,param_3),
          param_6,param_7);
  generalGetHC12Data(param_1,4,0xe,param_8);
  return;
}


// ---- getHC12ModuleE1T1_FreqSelect @ 0001ea74

void getHC12ModuleE1T1_FreqSelect(undefined4 param_1,undefined4 param_2)

{
  generalGetHC12Data(param_1,0x19,0x58,param_2);
  return;
}


// ---- setHC12ModuleE1T1_FreqSelect @ 0001ea9e

void setHC12ModuleE1T1_FreqSelect(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"D%d",param_2);
  generalGetHC12Data(param_1,0x19,0x59,param_3);
  return;
}


// ---- setHC12ModuleE1T1_ResetHW @ 0001eae0

void setHC12ModuleE1T1_ResetHW(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x19,0x5a,param_2);
  return;
}


// ---- setHC12ModuleE1T1_ClearRam @ 0001eb10

void setHC12ModuleE1T1_ClearRam(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,0x19,0x5b,param_2);
  return;
}


// ---- getHC12ModuleIrigAMDC_Mode @ 0001eb40

void getHC12ModuleIrigAMDC_Mode(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  *param_3 = 0;
  generalGetHC12Data(param_1,param_2,0x5c,param_3);
  return;
}


// ---- setHC12ModuleIrigAMDC_Mode @ 0001eb72

void setHC12ModuleIrigAMDC_Mode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  generalGetHC12Data(param_1,param_2,0x5d,param_3);
  return;
}


// ---- getHC12ModuleLFR_Stats @ 0001eb9e

void getHC12ModuleLFR_Stats(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  generalGetHC12Data(param_1,9,0x5e,param_2);
  return;
}


// ---- setHC12ModuleSystem_AlarmRelay @ 0001ebce

undefined4 setHC12ModuleSystem_AlarmRelay(undefined4 param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    strcpy(param_3,"OFF");
  }
  else {
    strcpy(param_3,"ON");
  }
  uVar1 = generalGetHC12Data(param_1,0x20,0x6e,param_3);
  return uVar1;
}


// ---- getHC12ModuleSystem_AlarmRelay @ 0001ec30

int getHC12ModuleSystem_AlarmRelay(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x20,0x6f,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_2);
  }
  return iVar1;
}


// ---- setHC12ModuleSystem_AlarmRelayOverride @ 0001ec84

undefined4
setHC12ModuleSystem_AlarmRelayOverride(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  sprintf(param_3,"D%d",param_2);
  uVar1 = generalGetHC12Data(param_1,0x20,0x70,param_3);
  return uVar1;
}


// ---- getHC12ModuleSystem_AlarmRelayOverride @ 0001eccc

int getHC12ModuleSystem_AlarmRelayOverride(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x20,0x71,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_2);
  }
  return iVar1;
}


// ---- getHC12ModuleBatteryStatus @ 0001ed20

int getHC12ModuleBatteryStatus
              (undefined4 param_1,undefined4 param_2,double *param_3,int *param_4,char *param_5)

{
  int iVar1;
  
  *param_5 = '\0';
  *(undefined4 *)param_3 = 0;
  *param_4 = 0;
  iVar1 = generalGetHC12Data(param_1,param_2,0x44,param_5);
  if (iVar1 == 0) {
    sscanf(param_5,"%f,%d",param_3,param_4);
  }
  return iVar1;
}


// ---- translateTimingNameToIndex @ 0001ed88

undefined4 translateTimingNameToIndex(char *param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(PTR_HC12ModuleNameTable_000355a8 + local_c * 8 + 4) == 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,*(char **)(PTR_HC12ModuleNameTable_000355a8 + local_c * 8));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(PTR_HC12ModuleNameTable_000355a8 + local_c * 8 + 4);
}


// ---- translateTimingIndexToName @ 0001edf8

undefined4 translateTimingIndexToName(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((*(int *)(PTR_HC12ModuleNameTable_000355a8 + local_8 * 8 + 4) != param_1 &&
         (*(int *)(PTR_HC12ModuleNameTable_000355a8 + local_8 * 8 + 4) != 0))) {
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(PTR_HC12ModuleNameTable_000355a8 + local_8 * 8);
}


// ---- translateIrigBNameToIndex @ 0001ee50

undefined4 translateIrigBNameToIndex(char *param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(PTR_HC12IrigBNameTable_00035584 + local_c * 8 + 4) < 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,*(char **)(PTR_HC12IrigBNameTable_00035584 + local_c * 8));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(PTR_HC12IrigBNameTable_00035584 + local_c * 8 + 4);
}


// ---- translateIrigBIndexToName @ 0001eec0

undefined4 translateIrigBIndexToName(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((*(int *)(PTR_HC12IrigBNameTable_00035584 + local_8 * 8 + 4) != param_1 &&
         (*(int *)(PTR_HC12IrigBNameTable_00035584 + local_8 * 8 + 4) != -1))) {
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(PTR_HC12IrigBNameTable_00035584 + local_8 * 8);
}


// ---- translateTimeTypeNameToIndex @ 0001ef1a

undefined4 translateTimeTypeNameToIndex(char *param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(PTR_HC12TimeTypeNameTable_000355a4 + local_c * 8 + 4) < 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,*(char **)(PTR_HC12TimeTypeNameTable_000355a4 + local_c * 8));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(PTR_HC12TimeTypeNameTable_000355a4 + local_c * 8 + 4);
}


// ---- translateTimeTypeIndexToName @ 0001ef8a

undefined4 translateTimeTypeIndexToName(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((*(int *)(PTR_HC12TimeTypeNameTable_000355a4 + local_8 * 8 + 4) != param_1 &&
         (*(int *)(PTR_HC12TimeTypeNameTable_000355a4 + local_8 * 8 + 4) != -1))) {
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(PTR_HC12TimeTypeNameTable_000355a4 + local_8 * 8);
}


// ---- translateFreeAutoNameToIndex @ 0001efe4

undefined4 translateFreeAutoNameToIndex(char *param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(PTR_HC12FreeAutoNameTable_0003558c + local_c * 8 + 4) < 0) {
      return 0;
    }
    iVar1 = strcasecmp(param_1,*(char **)(PTR_HC12FreeAutoNameTable_0003558c + local_c * 8));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(PTR_HC12FreeAutoNameTable_0003558c + local_c * 8 + 4);
}


// ---- translateFreeAutoIndexToName @ 0001f054

undefined4 translateFreeAutoIndexToName(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((*(int *)(PTR_HC12FreeAutoNameTable_0003558c + local_8 * 8 + 4) != param_1 &&
         (*(int *)(PTR_HC12FreeAutoNameTable_0003558c + local_8 * 8 + 4) != -1))) {
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(PTR_HC12FreeAutoNameTable_0003558c + local_8 * 8);
}


// ---- translateOscillatorNameToIndex @ 0001f0ae

undefined4 translateOscillatorNameToIndex(char *param_1)

{
  int iVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(PTR_HC12OscillatorNameTable_0003559c + local_c * 8 + 4) < 0) {
      return 0;
    }
    iVar1 = strcmp(param_1,*(char **)(PTR_HC12OscillatorNameTable_0003559c + local_c * 8));
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return *(undefined4 *)(PTR_HC12OscillatorNameTable_0003559c + local_c * 8 + 4);
}


// ---- translateOscillatorIndexToName @ 0001f11e

undefined4 translateOscillatorIndexToName(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while ((*(int *)(PTR_HC12OscillatorNameTable_0003559c + local_8 * 8 + 4) != param_1 &&
         (*(int *)(PTR_HC12OscillatorNameTable_0003559c + local_8 * 8 + 4) != -1))) {
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(PTR_HC12OscillatorNameTable_0003559c + local_8 * 8);
}


// ---- getHC12ModuleSaasm_AntiSpoofStatus @ 0001f178

int getHC12ModuleSaasm_AntiSpoofStatus(undefined4 param_1,long *param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,2,0x86,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld",param_2,param_2 + 1,
           param_2 + 2,param_2 + 3,param_2 + 4,param_2 + 5,param_2 + 6,param_2 + 7,param_2 + 8,
           param_2 + 9,param_2 + 10,param_2 + 0xb,param_2 + 0xc,param_2 + 0xd);
  }
  return iVar1;
}


// ---- setHC12ModuleSaasm_AntiSpoofZeroize @ 0001f228

undefined4 setHC12ModuleSaasm_AntiSpoofZeroize(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,2,0x87,param_2);
  return uVar1;
}


// ---- setHC12ModuleSaasm_EmergencyZeroize @ 0001f262

undefined4 setHC12ModuleSaasm_EmergencyZeroize(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,2,0x88,param_2);
  return uVar1;
}


// ---- getHC12ModuleSaasm_GpsTrackCode @ 0001f29c

int getHC12ModuleSaasm_GpsTrackCode(undefined4 param_1,undefined4 *param_2)

{
  char local_11c [268];
  int local_10;
  
  local_11c[0] = '\0';
  local_10 = generalGetHC12Data(param_1,2,0x8b,local_11c);
  if (local_10 == 0) {
    sscanf(local_11c,"%d",param_2);
  }
  else {
    *param_2 = 0;
  }
  return local_10;
}


// ---- setHC12ModuleSaasm_AntiSpoofSelect @ 0001f30a

undefined4 setHC12ModuleSaasm_AntiSpoofSelect(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char local_11c [276];
  
  sprintf(local_11c,"D%d",param_2);
  uVar1 = generalGetHC12Data(param_1,2,0x8c,local_11c);
  return uVar1;
}


// ---- getHC12ModuleSaasm_MissionDuration @ 0001f360

int getHC12ModuleSaasm_MissionDuration(undefined4 param_1,undefined4 *param_2)

{
  char local_11c [268];
  int local_10;
  
  local_11c[0] = '\0';
  local_10 = generalGetHC12Data(param_1,2,0x8e,local_11c);
  if (local_10 == 0) {
    sscanf(local_11c,"%d",param_2);
  }
  else {
    *param_2 = 0;
  }
  return local_10;
}


// ---- getHC12ModuleSaasm_RecvVersion_Software @ 0001f3ce

undefined4 getHC12ModuleSaasm_RecvVersion_Software(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,2,0x8f,param_2);
  return uVar1;
}


// ---- getHC12ModuleSaasm_RecvVersion_Hardware @ 0001f408

undefined4 getHC12ModuleSaasm_RecvVersion_Hardware(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,2,0x90,param_2);
  return uVar1;
}


// ---- getHC12ModuleSaasm_Recv_SerialNumber @ 0001f442

undefined4 getHC12ModuleSaasm_Recv_SerialNumber(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,2,0x91,param_2);
  return uVar1;
}


// ---- getHC12ModuleSRecv_FOM_and_DOP_Info @ 0001f47c

int getHC12ModuleSRecv_FOM_and_DOP_Info
              (undefined4 param_1,undefined4 param_2,char *param_3,int *param_4,int *param_5,
              int *param_6,int *param_7,int *param_8,int *param_9)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,param_2,0x83,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d,%d,%d,%d,%d,%d",param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    *param_9 = 0;
    *param_8 = 0;
    *param_7 = 0;
    *param_6 = 0;
    *param_5 = 0;
    *param_4 = 0;
  }
  return iVar1;
}


// ---- setHC12ModuleSimSaasm_Enable @ 0001f524

undefined4 setHC12ModuleSimSaasm_Enable(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  sprintf(param_3,"D%d",param_2);
  uVar1 = generalGetHC12Data(param_1,0x20,0x96,param_3);
  return uVar1;
}


// ---- getHC12ModuleSimSaasm_Enable @ 0001f570

int getHC12ModuleSimSaasm_Enable(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x20,0x97,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_2);
  }
  else {
    *param_2 = 0;
  }
  return iVar1;
}


// ---- setHC12ModuleSimSaasm_Key_With_Duration @ 0001f5d2

undefined4
setHC12ModuleSimSaasm_Key_With_Duration(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  sprintf(param_3,"L%ld",param_2);
  uVar1 = generalGetHC12Data(param_1,2,0x98,param_3);
  return uVar1;
}


// ---- getHC12ModuleSimSaasm_Key_With_Duration @ 0001f61e

int getHC12ModuleSimSaasm_Key_With_Duration
              (undefined4 param_1,int *param_2,long *param_3,char *param_4)

{
  int iVar1;
  
  *param_4 = '\0';
  iVar1 = generalGetHC12Data(param_1,2,0x99,param_4);
  if (iVar1 == 0) {
    sscanf(param_4,"%d,%ld",param_2,param_3);
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
  }
  return iVar1;
}


// ---- getHC12Module_Recv_Error @ 0001f68a

int getHC12Module_Recv_Error
              (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,param_2,0x31,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_4);
  }
  else {
    *param_4 = 0;
  }
  return iVar1;
}


// ---- setHC12ModuleSystem_LeapSec_Params @ 0001f6ea

undefined4
setHC12ModuleSystem_LeapSec_Params
          (undefined4 param_1,int param_2,int param_3,int param_4,char *param_5)

{
  undefined4 uVar1;
  
  sprintf(param_5,"D%d D%d D%d",param_2,param_3,param_4);
  uVar1 = generalGetHC12Data(param_1,0x26,0xb4,param_5);
  return uVar1;
}


// ---- getHC12ModuleSystem_LeapSec_Params @ 0001f73c

int getHC12ModuleSystem_LeapSec_Params
              (undefined4 param_1,int *param_2,int *param_3,int *param_4,char *param_5)

{
  int iVar1;
  
  *param_5 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x26,0xb5,param_5);
  if (iVar1 == 0) {
    sscanf(param_5,"%d %d %d",param_2,param_3,param_4);
  }
  return iVar1;
}


// ---- clearHC12ModuleLeapSecondHistory @ 0001f79a

undefined4 clearHC12ModuleLeapSecondHistory(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  uVar1 = generalGetHC12Data(param_1,0x21,0xb6,param_2);
  return uVar1;
}


// ---- getHC12ModuleLeapSecondHistory @ 0001f7d4

int getHC12ModuleLeapSecondHistory(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x21,0xb7,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_2);
  }
  return iVar1;
}


// ---- getHC12ModuleLeapSecondEventTimeSrc @ 0001f82c

int getHC12ModuleLeapSecondEventTimeSrc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  
  *param_3 = '\0';
  iVar1 = generalGetHC12Data(param_1,0x21,0xb8,param_3);
  if (iVar1 == 0) {
    sscanf(param_3,"%d",param_2);
  }
  return iVar1;
}


// ---- FUN_0001f884 @ 0001f884

void FUN_0001f884(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_00035f00);
    __cxa_atexit(FUN_0001f8d8,0,PTR_LOOP_00035580);
  }
  return;
}


// ---- FUN_0001f8d8 @ 0001f8d8

void FUN_0001f8d8(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_00035f00);
  return;
}


// ---- FUN_0001f902 @ 0001f902

void FUN_0001f902(void)

{
  FUN_0001f884(1,0xffff);
  return;
}


// ---- min<unsigned_int> @ 0001f91c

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


// ---- baseWrapper @ 0001fa58

/* baseWrapper::baseWrapper(SubModuleType_e) */

void __thiscall baseWrapper::baseWrapper(baseWrapper *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_10;
  
  *(undefined **)this = PTR_vtable_00035588 + 8;
  *(undefined4 *)(this + 4) = param_2;
  this[0xc] = (baseWrapper)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  local_10 = 0;
  do {
    if (3 < local_10) {
LAB_0001fadd:
      if (this[0xc] == (baseWrapper)0x0) {
        piVar2 = __errno_location();
        *(int *)(this + 0x10) = *piVar2;
      }
      return;
    }
    iVar1 = open("/dev/fpga",2);
    *(int *)(this + 8) = iVar1;
    if (*(int *)(this + 8) != -1) {
      this[0xc] = (baseWrapper)0x1;
      goto LAB_0001fadd;
    }
    local_10 = local_10 + 1;
  } while( true );
}


// ---- baseWrapper @ 0001fafa

/* baseWrapper::baseWrapper(SubModuleType_e) */

void __thiscall baseWrapper::baseWrapper(baseWrapper *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int local_10;
  
  *(undefined **)this = PTR_vtable_00035588 + 8;
  *(undefined4 *)(this + 4) = param_2;
  this[0xc] = (baseWrapper)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  local_10 = 0;
  do {
    if (3 < local_10) {
LAB_0001fb7f:
      if (this[0xc] == (baseWrapper)0x0) {
        piVar2 = __errno_location();
        *(int *)(this + 0x10) = *piVar2;
      }
      return;
    }
    iVar1 = open("/dev/fpga",2);
    *(int *)(this + 8) = iVar1;
    if (*(int *)(this + 8) != -1) {
      this[0xc] = (baseWrapper)0x1;
      goto LAB_0001fb7f;
    }
    local_10 = local_10 + 1;
  } while( true );
}


// ---- ~baseWrapper @ 0001fb9c

/* WARNING: Removing unreachable block (ram,0x0001fbe3) */
/* baseWrapper::~baseWrapper() */

void __thiscall baseWrapper::~baseWrapper(baseWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035588 + 8;
  if (this[0xc] != (baseWrapper)0x0) {
    close(*(int *)(this + 8));
  }
  return;
}


// ---- ~baseWrapper @ 0001fbf6

/* WARNING: Removing unreachable block (ram,0x0001fc3d) */
/* baseWrapper::~baseWrapper() */

void __thiscall baseWrapper::~baseWrapper(baseWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035588 + 8;
  if (this[0xc] != (baseWrapper)0x0) {
    close(*(int *)(this + 8));
  }
  return;
}


// ---- ~baseWrapper @ 0001fc50

/* baseWrapper::~baseWrapper() */

void __thiscall baseWrapper::~baseWrapper(baseWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035588 + 8;
  if (this[0xc] != (baseWrapper)0x0) {
    close(*(int *)(this + 8));
  }
  operator_delete(this);
  return;
}


// ---- getReceiverStatus @ 0001fcaa

/* baseWrapper::getReceiverStatus() */

string * baseWrapper::getReceiverStatus(void)

{
  undefined4 uVar1;
  string *psVar2;
  string *in_stack_00000004;
  int in_stack_00000008;
  uint local_10;
  
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
    local_10 = 0xffffffff;
                    /* try { // try from 0001fcf9 to 0001fe11 has its CatchHandler @ 0001fe17 */
    uVar1 = getHC12ModuleRecvOK(*(undefined4 *)(in_stack_00000008 + 8),
                                *(undefined4 *)(in_stack_00000008 + 4),&local_10);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (local_10 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0001fd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      psVar2 = (string *)(*(code *)((int)&__DT_PLTGOT + *(int *)(&UNK_0002e45c + local_10 * 4)))();
      return psVar2;
    }
    std::string::operator=(in_stack_00000004,"Unknown");
  }
  return in_stack_00000004;
}


// ---- getAntennaStatus @ 0001fe46

/* baseWrapper::getAntennaStatus() */

string * baseWrapper::getAntennaStatus(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  char local_10c [256];
  
  uVar1 = 0x1fe56;
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0001fe93 to 0001febe has its CatchHandler @ 0001fec4 */
    uVar1 = getHC12ModuleAntStatus
                      (*(undefined4 *)(in_stack_00000008 + 8),*(undefined4 *)(in_stack_00000008 + 4)
                       ,local_10c,uVar1);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_10c);
    }
  }
  return in_stack_00000004;
}


// ---- getAntennaDelay @ 0001fefe

/* baseWrapper::getAntennaDelay() */

undefined4 __thiscall baseWrapper::getAntennaDelay(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleCableDelay
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),&local_14,0x1ff0b);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setAntennaDelay @ 0001ff5c

/* baseWrapper::setAntennaDelay(long) */

void __thiscall baseWrapper::setAntennaDelay(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleCableDelay
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),param_1,0x1ff66);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getReceiverMode @ 0001ff9e

/* baseWrapper::getReceiverMode() */

undefined4 __thiscall baseWrapper::getReceiverMode(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleRecvStaticDynMode
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),&local_14,0x1ffab);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setReceiverMode @ 0001fffc

/* baseWrapper::setReceiverMode(long) */

void __thiscall baseWrapper::setReceiverMode(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  undefined1 local_11c [268];
  long local_10;
  
  if (this[0xc] != (baseWrapper)0x0) {
    local_10 = param_1;
    uVar1 = setHC12ModuleRecvStaticDynMode
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),param_1,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getPosition @ 0002004e

/* baseWrapper::getPosition() */

string * baseWrapper::getPosition(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  char local_10c [256];
  
  uVar1 = 0x2005e;
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002009b to 000200c6 has its CatchHandler @ 000200cc */
    uVar1 = getHC12ModuleCurrentPosition
                      (*(undefined4 *)(in_stack_00000008 + 8),*(undefined4 *)(in_stack_00000008 + 4)
                       ,local_10c,uVar1);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_10c);
    }
  }
  return in_stack_00000004;
}


// ---- setPosition @ 00020106

/* baseWrapper::setPosition(int, int, int, int, int, int, int, int, int, int, long) */

void __thiscall
baseWrapper::setPosition
          (baseWrapper *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6
          ,int param_7,int param_8,int param_9,int param_10,long param_11)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleCurrentPosition
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),param_1,param_2,param_3,
                       param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getOscillatorType @ 00020166

/* baseWrapper::getOscillatorType() */

undefined4 __thiscall baseWrapper::getOscillatorType(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0xffffffff;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleOscillatorType(*(undefined4 *)(this + 8),&local_14);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setOscillatorType @ 000201be

/* baseWrapper::setOscillatorType(int) */

void __thiscall baseWrapper::setOscillatorType(baseWrapper *this,int param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleOscillatorType(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- setDateTime @ 000201fa

/* baseWrapper::setDateTime(int, int, int, int, int, int) */

void __thiscall
baseWrapper::setDateTime
          (baseWrapper *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6
          )

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleDateTime
                      (*(undefined4 *)(this + 8),param_1,param_2,param_3,param_4,param_5,param_6,
                       0x20204);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getMaximumDriftError @ 00020244

/* baseWrapper::getMaximumDriftError() */

undefined4 __thiscall baseWrapper::getMaximumDriftError(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleUnlockDriftWindow(*(undefined4 *)(this + 8),&local_14);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setMaximumDriftError @ 0002029c

/* baseWrapper::setMaximumDriftError(unsigned long) */

void __thiscall baseWrapper::setMaximumDriftError(baseWrapper *this,ulong param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleUnlockDriftWindow(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getForcedMode @ 000202e0

/* baseWrapper::getForcedMode() */

undefined4 __thiscall baseWrapper::getForcedMode(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleClkMangForcedSrc(*(undefined4 *)(this + 8),&local_14);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setForcedMode @ 00020338

/* baseWrapper::setForcedMode(long) */

void __thiscall baseWrapper::setForcedMode(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleClkMangForcedSrc(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getIgnoreUTC @ 0002037c

/* baseWrapper::getIgnoreUTC() */

undefined4 __thiscall baseWrapper::getIgnoreUTC(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_11c [264];
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleGPS_OverrideMode(*(undefined4 *)(this + 8),&local_14,local_11c,0x2038c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setIgnoreUTC @ 000203de

/* baseWrapper::setIgnoreUTC(long) */

void __thiscall baseWrapper::setIgnoreUTC(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  undefined1 local_11c [268];
  long local_10;
  
  if (this[0xc] != (baseWrapper)0x0) {
    local_10 = param_1;
    uVar1 = setHC12ModuleGPS_OverrideMode(*(undefined4 *)(this + 8),param_1,local_11c,0x203ee);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getPriorityTimeSrcList @ 0002042c

/* baseWrapper::getPriorityTimeSrcList() */

vector<std::string,std::allocator<std::string>> * baseWrapper::getPriorityTimeSrcList(void)

{
  undefined4 uVar1;
  char *pcVar2;
  vector<std::string,std::allocator<std::string>> *in_stack_00000004;
  int in_stack_00000008;
  int local_124;
  char *local_120;
  char local_11c [256];
  allocator local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 0002045c to 00020460 has its CatchHandler @ 00020466 */
  std::vector<std::string,std::allocator<std::string>>::vector(in_stack_00000004,local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 000204ab to 000204af has its CatchHandler @ 0002068a */
  std::string::string((string *)local_1c);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 000204d9 to 00020624 has its CatchHandler @ 00020667 */
    uVar1 = getHC12ModuleSrcSelectList(*(undefined4 *)(in_stack_00000008 + 8),local_11c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      local_120 = strtok(local_11c,",");
      if (local_120 != (char *)0x0) {
        local_120 = strtok((char *)0x0,",");
      }
      while (local_120 != (char *)0x0) {
        sscanf(local_120,"%d",&local_124);
        pcVar2 = (char *)translateTimingIndexToName(local_124);
        std::string::operator=((string *)local_1c,pcVar2);
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
        local_120 = strtok((char *)0x0,",");
        if (local_120 == (char *)0x0) {
          *(undefined4 *)(in_stack_00000008 + 0x10) = 0xffffffff;
          local_120 = (char *)0x0;
        }
        else {
          sscanf(local_120,"%d",&local_124);
          if (local_124 == 0) {
            std::string::operator=((string *)local_1c,"OFF");
          }
          else {
            std::string::operator=((string *)local_1c,"ON");
          }
          std::vector<std::string,std::allocator<std::string>>::push_back
                    (in_stack_00000004,(string *)local_1c);
          local_120 = strtok((char *)0x0,",");
        }
      }
    }
  }
                    /* try { // try from 0002065d to 00020661 has its CatchHandler @ 0002068a */
  std::string::~string((string *)local_1c);
  return in_stack_00000004;
}


// ---- setPriorityTimeSrcList @ 000206c4

/* baseWrapper::setPriorityTimeSrcList(std::string) */

void __thiscall baseWrapper::setPriorityTimeSrcList(baseWrapper *this,string *param_2)

{
  bool bVar1;
  uint uVar2;
  ostream *poVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int local_22c [2];
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_224 [4]
  ;
  undefined4 local_220;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_21c [4]
  ;
  undefined4 local_218;
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_214 [4]
  ;
  int local_210 [2];
  __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> local_208 [4]
  ;
  int local_204;
  int local_200;
  ostringstream local_1fc [192];
  char local_13c [256];
  allocator local_3c [16];
  allocator local_2c [16];
  vector<std::string,std::allocator<std::string>> local_1c [16];
  
  if (this[0xc] != (baseWrapper)0x0) {
    std::allocator<std::string>::allocator();
                    /* try { // try from 00020702 to 00020706 has its CatchHandler @ 0002070c */
    std::vector<std::string,std::allocator<std::string>>::vector(local_1c,local_2c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_2c);
    std::allocator<char>::allocator();
                    /* try { // try from 0002076b to 0002076f has its CatchHandler @ 000207bc */
    std::string::string((string *)local_2c,",",local_3c);
                    /* try { // try from 0002077e to 00020782 has its CatchHandler @ 00020788 */
    tokenize(param_2,(vector *)local_1c,(string *)local_2c);
                    /* try { // try from 000207b2 to 000207b6 has its CatchHandler @ 000207bc */
    std::string::~string((string *)local_2c);
    std::allocator<char>::~allocator((allocator<char> *)local_3c);
                    /* try { // try from 000207fd to 00020801 has its CatchHandler @ 00020b76 */
    std::ostringstream::ostringstream(local_1fc,0x10);
                    /* try { // try from 0002080f to 00020abc has its CatchHandler @ 00020b3c */
    uVar2 = std::vector<std::string,std::allocator<std::string>>::size();
    uVar2 = uVar2 >> 1;
    poVar3 = std::operator<<((ostream *)local_1fc,"D");
    std::ostream::operator<<(poVar3,uVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_200);
    std::vector<std::string,std::allocator<std::string>>::begin();
    local_200 = local_204;
    while( true ) {
      local_210[1] = 1;
      std::vector<std::string,std::allocator<std::string>>::end();
      __gnu_cxx::
      __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
      operator-(local_208,local_210);
      bVar1 = __gnu_cxx::operator<((__normal_iterator *)&local_200,(__normal_iterator *)local_208);
      if (!bVar1) break;
      __gnu_cxx::
      __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
      operator->((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *)&local_200);
      uVar4 = std::string::c_str();
      iVar5 = translateTimingNameToIndex(uVar4);
      poVar3 = std::operator<<((ostream *)local_1fc,",D");
      std::ostream::operator<<(poVar3,iVar5);
      bVar1 = false;
      local_218 = 1;
      __gnu_cxx::
      __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
      operator+(local_214,&local_200);
      __gnu_cxx::
      __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
      operator->(local_214);
      iVar5 = std::string::length();
      if (iVar5 == 2) {
        local_220 = 1;
        __gnu_cxx::
        __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
        operator+(local_21c,&local_200);
        __gnu_cxx::
        __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
        operator->(local_21c);
        pcVar6 = (char *)std::string::c_str();
        iVar5 = toupper((int)*pcVar6);
        if (iVar5 == 0x4f) {
          local_22c[1] = 1;
          __gnu_cxx::
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
          operator+(local_224,&local_200);
          __gnu_cxx::
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
          operator->(local_224);
          iVar5 = std::string::c_str();
          iVar5 = toupper((int)*(char *)(iVar5 + 1));
          if (iVar5 == 0x4e) {
            bVar1 = true;
          }
        }
      }
      if (bVar1) {
        std::operator<<((ostream *)local_1fc,",D1");
      }
      else {
        std::operator<<((ostream *)local_1fc,",D0");
      }
      __gnu_cxx::
      __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
      operator+((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                 *)local_22c,&local_200);
      local_200 = local_22c[0];
    }
    std::ostringstream::str();
                    /* try { // try from 00020ac4 to 00020ac8 has its CatchHandler @ 00020ade */
    pcVar6 = (char *)std::string::c_str();
    strcpy(local_13c,pcVar6);
                    /* try { // try from 00020b08 to 00020b2d has its CatchHandler @ 00020b3c */
    std::string::~string((string *)local_3c);
    uVar4 = setHC12ModuleSrcSelectList(*(undefined4 *)(this + 8),local_13c);
    *(undefined4 *)(this + 0x10) = uVar4;
                    /* try { // try from 00020b6c to 00020b70 has its CatchHandler @ 00020b76 */
    std::ostringstream::~ostringstream(local_1fc);
    std::vector<std::string,std::allocator<std::string>>::~vector(local_1c);
  }
  return;
}


// ---- initPriorityTimeSrcList @ 00020bbc

/* baseWrapper::initPriorityTimeSrcList(char*) */

void __thiscall baseWrapper::initPriorityTimeSrcList(baseWrapper *this,char *param_1)

{
  undefined4 uVar1;
  char local_10c [256];
  
  if (this[0xc] != (baseWrapper)0x0) {
    strcpy(local_10c,param_1);
    uVar1 = setHC12ModuleSrcSelectList(*(undefined4 *)(this + 8),local_10c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- isPhaseLoopLocked @ 00020c16

/* baseWrapper::isPhaseLoopLocked() */

undefined1 __thiscall baseWrapper::isPhaseLoopLocked(baseWrapper *this)

{
  undefined4 uVar1;
  int iVar2;
  char local_5c [79];
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleChannelLockFlags
                      (*(undefined4 *)(this + 8),*(undefined4 *)(this + 4),local_5c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      iVar2 = strcmp(local_5c,"L");
      if (iVar2 == 0) {
        local_d = 1;
      }
    }
  }
  return local_d;
}


// ---- isIrigLocked @ 00020c8e

/* baseWrapper::isIrigLocked() */

undefined1 __thiscall baseWrapper::isIrigLocked(baseWrapper *this)

{
  undefined4 uVar1;
  int iVar2;
  char local_5c [79];
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleChannelLockFlags(*(undefined4 *)(this + 8),8,local_5c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      iVar2 = strcmp(local_5c,"L");
      if (iVar2 == 0) {
        local_d = 1;
      }
    }
  }
  return local_d;
}


// ---- getIrigDelay @ 00020d02

/* baseWrapper::getIrigDelay() */

undefined4 __thiscall baseWrapper::getIrigDelay(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleCableDelay(*(undefined4 *)(this + 8),8,&local_14,0x20d0f);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setIrigDelay @ 00020d5c

/* baseWrapper::setIrigDelay(long) */

void __thiscall baseWrapper::setIrigDelay(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleCableDelay(*(undefined4 *)(this + 8),8,param_1,0x20d66);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getIrigMode @ 00020d9a

/* baseWrapper::getIrigMode() */

undefined4 __thiscall baseWrapper::getIrigMode(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleIrigInputType(*(undefined4 *)(this + 8),&local_14,local_18,0x20da7);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setIrigMode @ 00020df6

/* baseWrapper::setIrigMode(long) */

void __thiscall baseWrapper::setIrigMode(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleIrigInputType(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getIrigOutputMode @ 00020e3a

/* baseWrapper::getIrigOutputMode() */

undefined4 __thiscall baseWrapper::getIrigOutputMode(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleIrigOutputSettings(*(undefined4 *)(this + 8),&local_14,local_18,0x20e47);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setIrigOutputMode @ 00020e96

/* baseWrapper::setIrigOutputMode(long) */

void __thiscall baseWrapper::setIrigOutputMode(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleIrigOutputType(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getIrigOutputType @ 00020eda

/* baseWrapper::getIrigOutputType() */

undefined4 __thiscall baseWrapper::getIrigOutputType(baseWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleIrigOutputSettings(*(undefined4 *)(this + 8),local_14,&local_18,0x20ee7);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_18;
    }
  }
  return local_10;
}


// ---- setIrigOutputType @ 00020f36

/* baseWrapper::setIrigOutputType(long) */

void __thiscall baseWrapper::setIrigOutputType(baseWrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = setHC12ModuleIrigOutputTimeType(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getTimecodeModes @ 00020f7a

/* baseWrapper::getTimecodeModes() */

vector<std::string,std::allocator<std::string>> * baseWrapper::getTimecodeModes(void)

{
  char cVar1;
  int iVar2;
  string *psVar3;
  vector<std::string,std::allocator<std::string>> *in_stack_00000004;
  int in_stack_00000008;
  allocator *paVar4;
  allocator *paVar5;
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> local_a4 [4];
  int local_a0;
  allocator local_9c [16];
  allocator local_8c [24];
  map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> local_74 [4];
  int local_70;
  undefined4 local_6c;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  baseWrapper local_5c [32];
  baseWrapper local_3c [32];
  allocator local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 00020faa to 00020fae has its CatchHandler @ 00020fb4 */
  std::vector<std::string,std::allocator<std::string>>::vector(in_stack_00000004,local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 00020ffc to 00021000 has its CatchHandler @ 00021757 */
  getOutputTimecodesMap(local_3c);
                    /* try { // try from 0002100e to 00021012 has its CatchHandler @ 00021734 */
  getInputTimecodesMap(local_5c);
                    /* try { // try from 00021027 to 00021084 has its CatchHandler @ 00021711 */
  local_6c = getHC12ModuleIrigOutputSettings
                       (*(undefined4 *)(in_stack_00000008 + 8),local_60,local_68);
  local_6c = getHC12ModuleIrigInputType(*(undefined4 *)(in_stack_00000008 + 8),local_68,local_64);
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::find
            (&local_70);
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
            (local_74);
  cVar1 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                    ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_70,
                     (_Rb_tree_iterator *)local_74);
  if (cVar1 == '\0') {
    std::allocator<std::string>::allocator();
                    /* try { // try from 00021219 to 0002121d has its CatchHandler @ 00021223 */
    std::vector<std::string,std::allocator<std::string>>::vector
              ((vector<std::string,std::allocator<std::string>> *)local_1c,local_8c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_8c);
    std::allocator<char>::allocator();
                    /* try { // try from 00021288 to 0002128c has its CatchHandler @ 000212ef */
    std::string::string((string *)local_8c,",",local_9c);
    paVar5 = local_8c;
    paVar4 = local_1c;
                    /* try { // try from 0002129f to 000212af has its CatchHandler @ 000212b5 */
    iVar2 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                      ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_70);
    tokenize((string *)(iVar2 + 4),(vector *)paVar4,(string *)paVar5);
                    /* try { // try from 000212e5 to 000212e9 has its CatchHandler @ 000212ef */
    std::string::~string((string *)local_8c);
    std::allocator<char>::~allocator((allocator<char> *)local_9c);
                    /* try { // try from 00021330 to 0002135d has its CatchHandler @ 00021363 */
    psVar3 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)local_1c,0);
    std::vector<std::string,std::allocator<std::string>>::push_back(in_stack_00000004,psVar3);
    psVar3 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)local_1c,1);
    std::vector<std::string,std::allocator<std::string>>::push_back(in_stack_00000004,psVar3);
                    /* try { // try from 00021390 to 000213e0 has its CatchHandler @ 00021711 */
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_1c);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 000210ba to 000210be has its CatchHandler @ 00021107 */
    std::string::string((string *)local_1c,"",local_8c);
                    /* try { // try from 000210c9 to 000210cd has its CatchHandler @ 000210d3 */
    std::vector<std::string,std::allocator<std::string>>::push_back
              (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 000210fd to 00021101 has its CatchHandler @ 00021107 */
    std::string::~string((string *)local_1c);
    std::allocator<char>::~allocator((allocator<char> *)local_8c);
    std::allocator<char>::allocator();
                    /* try { // try from 0002116c to 00021170 has its CatchHandler @ 000211b9 */
    std::string::string((string *)local_1c,"",local_8c);
                    /* try { // try from 0002117b to 0002117f has its CatchHandler @ 00021185 */
    std::vector<std::string,std::allocator<std::string>>::push_back
              (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 000211af to 000211b3 has its CatchHandler @ 000211b9 */
    std::string::~string((string *)local_1c);
    std::allocator<char>::~allocator((allocator<char> *)local_8c);
  }
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::find
            (&local_a0);
  local_70 = local_a0;
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
            (local_a4);
  cVar1 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                    ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_70,
                     (_Rb_tree_iterator *)local_a4);
  if (cVar1 == '\0') {
    std::allocator<std::string>::allocator();
                    /* try { // try from 00021575 to 00021579 has its CatchHandler @ 0002157f */
    std::vector<std::string,std::allocator<std::string>>::vector
              ((vector<std::string,std::allocator<std::string>> *)local_1c,local_9c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_9c);
    std::allocator<char>::allocator();
                    /* try { // try from 000215e4 to 000215e8 has its CatchHandler @ 0002164b */
    std::string::string((string *)local_9c,",",local_8c);
    paVar5 = local_9c;
    paVar4 = local_1c;
                    /* try { // try from 000215fb to 0002160b has its CatchHandler @ 00021611 */
    iVar2 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                      ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_70);
    tokenize((string *)(iVar2 + 4),(vector *)paVar4,(string *)paVar5);
                    /* try { // try from 00021641 to 00021645 has its CatchHandler @ 0002164b */
    std::string::~string((string *)local_9c);
    std::allocator<char>::~allocator((allocator<char> *)local_8c);
                    /* try { // try from 0002168c to 000216b9 has its CatchHandler @ 000216bf */
    psVar3 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)local_1c,0);
    std::vector<std::string,std::allocator<std::string>>::push_back(in_stack_00000004,psVar3);
    psVar3 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)local_1c,1);
    std::vector<std::string,std::allocator<std::string>>::push_back(in_stack_00000004,psVar3);
                    /* try { // try from 000216e9 to 000216ed has its CatchHandler @ 00021711 */
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_1c);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 00021416 to 0002141a has its CatchHandler @ 00021463 */
    std::string::string((string *)local_1c,"",local_9c);
                    /* try { // try from 00021425 to 00021429 has its CatchHandler @ 0002142f */
    std::vector<std::string,std::allocator<std::string>>::push_back
              (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 00021459 to 0002145d has its CatchHandler @ 00021463 */
    std::string::~string((string *)local_1c);
    std::allocator<char>::~allocator((allocator<char> *)local_9c);
    std::allocator<char>::allocator();
                    /* try { // try from 000214c8 to 000214cc has its CatchHandler @ 00021515 */
    std::string::string((string *)local_1c,"",local_9c);
                    /* try { // try from 000214d7 to 000214db has its CatchHandler @ 000214e1 */
    std::vector<std::string,std::allocator<std::string>>::push_back
              (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 0002150b to 0002150f has its CatchHandler @ 00021515 */
    std::string::~string((string *)local_1c);
    std::allocator<char>::~allocator((allocator<char> *)local_9c);
  }
                    /* try { // try from 000216f8 to 000216fc has its CatchHandler @ 00021734 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )local_5c);
                    /* try { // try from 00021707 to 0002170b has its CatchHandler @ 00021757 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )local_3c);
  return in_stack_00000004;
}


// ---- setTimecodeModes @ 00021792

/* baseWrapper::setTimecodeModes(std::vector<std::string, std::allocator<std::string > >&) */

void __thiscall baseWrapper::setTimecodeModes(baseWrapper *this,vector *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int aiStackY_160 [5];
  undefined1 auStack_13c [8];
  baseWrapper *local_134;
  undefined1 *local_130;
  undefined1 *local_12c;
  baseWrapper *local_128;
  undefined1 *local_124;
  undefined1 *local_120;
  undefined1 *local_11c;
  undefined1 *local_118;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [16];
  undefined1 local_ec [24];
  undefined1 local_d4 [4];
  undefined4 local_d0;
  undefined1 local_cc [44];
  undefined1 local_a0 [4];
  undefined1 local_9c [16];
  undefined1 local_8c [16];
  undefined1 local_7c [16];
  undefined1 local_6c [8];
  undefined1 local_64 [4];
  undefined4 local_60;
  map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  local_5c [44];
  undefined4 local_30;
  baseWrapper local_2c [32];
  
  getOutputTimecodesMap(local_2c);
                    /* try { // try from 000217c2 to 000217d5 has its CatchHandler @ 00021eda */
  std::_Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_30);
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::map(local_5c);
                    /* try { // try from 000217e4 to 0002186a has its CatchHandler @ 00021ea6 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::begin
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )&local_60);
  puVar5 = auStack_13c;
  local_30 = local_60;
  while( true ) {
    *(baseWrapper **)(puVar5 + -0xc) = local_2c;
    *(undefined1 **)(puVar5 + -0x10) = local_64;
    *(undefined4 *)(puVar5 + -0x14) = 0x21802;
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
              (*(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_64;
    *(undefined4 **)(puVar5 + -0x10) = &local_30;
    *(undefined4 *)(puVar5 + -0x14) = 0x21812;
    cVar1 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator!=
                      (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x10),
                       *(_Rb_tree_iterator **)(puVar5 + -0xc));
    if (cVar1 == '\0') break;
    local_10c = local_6c;
    local_110 = local_8c;
    *(undefined4 **)(puVar5 + -0x20) = &local_30;
    *(undefined4 *)(puVar5 + -0x24) = 0x21847;
    puVar2 = (undefined4 *)
             std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                       (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x20));
    *(undefined4 *)(puVar5 + -0x18) = *puVar2;
    *(undefined4 **)(puVar5 + -0x20) = &local_30;
    *(undefined4 *)(puVar5 + -0x24) = 0x21858;
    iVar3 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                      (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x20));
    *(int *)(puVar5 + -0x1c) = iVar3 + 4;
    *(undefined1 **)(puVar5 + -0x20) = local_9c;
    *(undefined4 *)(puVar5 + -0x24) = 0x2186b;
    std::string::string(*(string **)(puVar5 + -0x20),*(string **)(puVar5 + -0x1c));
    *(undefined1 **)(puVar5 + -0x1c) = local_9c;
    *(undefined1 **)(puVar5 + -0x20) = local_110;
                    /* try { // try from 0002187b to 0002187f has its CatchHandler @ 0002191c */
    *(undefined4 *)(puVar5 + -0x24) = 0x21880;
    std::make_pair<std::string,int>();
    *(undefined1 **)(puVar5 + -0x10) = local_8c;
    *(undefined1 **)(puVar5 + -0x14) = local_7c;
                    /* try { // try from 0002188e to 00021892 has its CatchHandler @ 000218e2 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21893;
    std::pair<std::string_const,int>::pair<std::string,int>
              (*(pair<std::string_const,int> **)(puVar5 + -0x14),*(pair **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_7c;
    *(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
      **)(puVar5 + -0x10) = local_5c;
    *(undefined1 **)(puVar5 + -0x14) = local_10c;
                    /* try { // try from 000218a4 to 000218a8 has its CatchHandler @ 000218ae */
    *(undefined4 *)(puVar5 + -0x18) = 0x218a9;
    std::
    map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
    insert(*(pair **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_7c;
                    /* try { // try from 000218d8 to 000218dc has its CatchHandler @ 000218e2 */
    *(undefined4 *)(puVar5 + -0x18) = 0x218dd;
    std::pair<std::string_const,int>::~pair(*(pair<std::string_const,int> **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_8c;
                    /* try { // try from 00021912 to 00021916 has its CatchHandler @ 0002191c */
    *(undefined4 *)(puVar5 + -0x18) = 0x21917;
    std::pair<std::string,int>::~pair(*(pair<std::string,int> **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_9c;
                    /* try { // try from 0002194f to 00021985 has its CatchHandler @ 00021ea6 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21954;
    std::string::~string(*(string **)(puVar5 + -0x14));
    *(undefined4 *)(puVar5 + -0xc) = 0;
    *(undefined4 **)(puVar5 + -0x10) = &local_30;
    *(undefined1 **)(puVar5 + -0x14) = local_a0;
    *(undefined4 *)(puVar5 + -0x18) = 0x2196c;
    std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator++
              (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x14),
               *(int *)(puVar5 + -0x10));
    puVar5 = puVar5 + -4;
  }
  *(baseWrapper **)(puVar5 + -0xc) = this;
  *(undefined1 **)(puVar5 + -0x10) = local_9c;
  *(undefined4 *)(puVar5 + -0x14) = 0x21986;
  getInputTimecodesMap(*(baseWrapper **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -0x10) = local_cc;
                    /* try { // try from 00021993 to 00021997 has its CatchHandler @ 00021e6c */
  *(undefined4 *)(puVar5 + -0x14) = 0x21998;
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::map(*(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
          **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -0xc) = local_9c;
  *(undefined4 **)(puVar5 + -0x10) = &local_d0;
                    /* try { // try from 000219ac to 00021a3e has its CatchHandler @ 00021e32 */
  *(undefined4 *)(puVar5 + -0x14) = 0x219b1;
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::begin
            (*(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               **)(puVar5 + -0x10));
  local_30 = local_d0;
  while( true ) {
    *(undefined1 **)(puVar5 + -0xc) = local_9c;
    *(undefined1 **)(puVar5 + -0x10) = local_d4;
    *(undefined4 *)(puVar5 + -0x14) = 0x219d3;
    std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
              (*(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_d4;
    *(undefined4 **)(puVar5 + -0x10) = &local_30;
    *(undefined4 *)(puVar5 + -0x14) = 0x219e6;
    cVar1 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator!=
                      (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x10),
                       *(_Rb_tree_iterator **)(puVar5 + -0xc));
    if (cVar1 == '\0') break;
    local_118 = local_6c;
    local_11c = local_ec;
    *(undefined4 **)(puVar5 + -0x20) = &local_30;
    *(undefined4 *)(puVar5 + -0x24) = 0x21a1b;
    puVar2 = (undefined4 *)
             std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                       (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x20));
    *(undefined4 *)(puVar5 + -0x18) = *puVar2;
    *(undefined4 **)(puVar5 + -0x20) = &local_30;
    *(undefined4 *)(puVar5 + -0x24) = 0x21a2c;
    iVar3 = std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
                      (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x20));
    *(int *)(puVar5 + -0x1c) = iVar3 + 4;
    *(undefined1 **)(puVar5 + -0x20) = local_fc;
    *(undefined4 *)(puVar5 + -0x24) = 0x21a3f;
    std::string::string(*(string **)(puVar5 + -0x20),*(string **)(puVar5 + -0x1c));
    *(undefined1 **)(puVar5 + -0x1c) = local_fc;
    *(undefined1 **)(puVar5 + -0x20) = local_11c;
                    /* try { // try from 00021a4f to 00021a53 has its CatchHandler @ 00021af3 */
    *(undefined4 *)(puVar5 + -0x24) = 0x21a54;
    std::make_pair<std::string,int>();
    *(undefined1 **)(puVar5 + -0x10) = local_ec;
    *(undefined1 **)(puVar5 + -0x14) = local_7c;
                    /* try { // try from 00021a62 to 00021a66 has its CatchHandler @ 00021ab9 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21a67;
    std::pair<std::string_const,int>::pair<std::string,int>
              (*(pair<std::string_const,int> **)(puVar5 + -0x14),*(pair **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_7c;
    *(undefined1 **)(puVar5 + -0x10) = local_cc;
    *(undefined1 **)(puVar5 + -0x14) = local_118;
                    /* try { // try from 00021a7b to 00021a7f has its CatchHandler @ 00021a85 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21a80;
    std::
    map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
    insert(*(pair **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_7c;
                    /* try { // try from 00021aaf to 00021ab3 has its CatchHandler @ 00021ab9 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21ab4;
    std::pair<std::string_const,int>::~pair(*(pair<std::string_const,int> **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_ec;
                    /* try { // try from 00021ae9 to 00021aed has its CatchHandler @ 00021af3 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21aee;
    std::pair<std::string,int>::~pair(*(pair<std::string,int> **)(puVar5 + -0x14));
    *(undefined1 **)(puVar5 + -0x14) = local_fc;
                    /* try { // try from 00021b26 to 00021b96 has its CatchHandler @ 00021e32 */
    *(undefined4 *)(puVar5 + -0x18) = 0x21b2b;
    std::string::~string(*(string **)(puVar5 + -0x14));
    *(undefined4 *)(puVar5 + -0xc) = 0;
    *(undefined4 **)(puVar5 + -0x10) = &local_30;
    *(undefined1 **)(puVar5 + -0x14) = local_a0;
    *(undefined4 *)(puVar5 + -0x18) = 0x21b43;
    std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator++
              (*(_Rb_tree_iterator<std::pair<int_const,std::string>> **)(puVar5 + -0x14),
               *(int *)(puVar5 + -0x10));
    puVar5 = puVar5 + -4;
  }
  local_120 = local_7c;
  *(undefined4 *)(puVar5 + -0xc) = 1;
  *(vector **)(puVar5 + -0x10) = param_1;
  *(undefined4 *)(puVar5 + -0x14) = 0x21b64;
  uVar4 = std::vector<std::string,std::allocator<std::string>>::operator[]
                    (*(vector<std::string,std::allocator<std::string>> **)(puVar5 + -0x10),
                     *(uint *)(puVar5 + -0xc));
  *(undefined4 *)(puVar5 + -8) = uVar4;
  local_124 = local_fc;
  *(undefined **)(puVar5 + -0x18) = &DAT_0002e480;
  *(undefined4 *)(puVar5 + -0x1c) = 0;
  *(vector **)(puVar5 + -0x20) = param_1;
  *(undefined4 *)(puVar5 + -0x24) = 0x21b88;
  uVar4 = std::vector<std::string,std::allocator<std::string>>::operator[]
                    (*(vector<std::string,std::allocator<std::string>> **)(puVar5 + -0x20),
                     *(uint *)(puVar5 + -0x1c));
  *(undefined4 *)(puVar5 + -0x1c) = uVar4;
  *(undefined1 **)(puVar5 + -0x20) = local_124;
  *(undefined4 *)(puVar5 + -0x24) = 0x21b97;
  std::operator+(*(string **)(puVar5 + -0x20),*(char **)(puVar5 + -0x1c));
  *(undefined1 **)(puVar5 + -0xc) = local_fc;
  *(undefined1 **)(puVar5 + -0x10) = local_120;
                    /* try { // try from 00021ba7 to 00021bab has its CatchHandler @ 00021bb1 */
  *(undefined4 *)(puVar5 + -0x14) = 0x21bac;
  std::operator+(*(string **)(puVar5 + -0x10),*(string **)(puVar5 + -0xc));
  *(undefined1 **)(puVar5 + -0x10) = local_fc;
                    /* try { // try from 00021be4 to 00021be8 has its CatchHandler @ 00021e32 */
  *(undefined4 *)(puVar5 + -0x14) = 0x21be9;
  std::string::~string(*(string **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -8) = local_7c;
  *(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>> **)
   (puVar5 + -0xc) = local_5c;
  *(undefined1 **)(puVar5 + -0x10) = local_a0;
                    /* try { // try from 00021bfe to 00021cd5 has its CatchHandler @ 00021dfe */
  *(undefined4 *)(puVar5 + -0x14) = 0x21c03;
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find(*(string **)(puVar5 + -0x10));
  *(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>> **)
   (puVar5 + -0xc) = local_5c;
  *(undefined1 **)(puVar5 + -0x10) = local_100;
  *(undefined4 *)(puVar5 + -0x14) = 0x21c19;
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::end(*(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
          **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -0xc) = local_100;
  *(undefined1 **)(puVar5 + -0x10) = local_a0;
  *(undefined4 *)(puVar5 + -0x14) = 0x21c2f;
  cVar1 = std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator==
                    (*(_Rb_tree_iterator<std::pair<std::string_const,int>> **)(puVar5 + -0x10),
                     *(_Rb_tree_iterator **)(puVar5 + -0xc));
  if (cVar1 == '\0') {
    local_128 = this;
    *(undefined1 **)(puVar5 + -0x10) = local_a0;
    *(undefined4 *)(puVar5 + -0x14) = 0x21c5d;
    iVar3 = std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator->
                      (*(_Rb_tree_iterator<std::pair<std::string_const,int>> **)(puVar5 + -0x10));
    *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(this + 8);
    *(undefined4 *)(puVar5 + -0x14) = 0x21c6e;
    uVar4 = setHC12ModuleIrigOutputType();
    *(undefined4 *)(local_128 + 0x10) = uVar4;
  }
  else {
    *(undefined4 *)(this + 0x10) = 99;
  }
  if (*(int *)(this + 0x10) == 0) {
    local_12c = local_fc;
    *(undefined4 *)(puVar5 + -0xc) = 3;
    *(vector **)(puVar5 + -0x10) = param_1;
    *(undefined4 *)(puVar5 + -0x14) = 0x21ca3;
    uVar4 = std::vector<std::string,std::allocator<std::string>>::operator[]
                      (*(vector<std::string,std::allocator<std::string>> **)(puVar5 + -0x10),
                       *(uint *)(puVar5 + -0xc));
    *(undefined4 *)(puVar5 + -8) = uVar4;
    local_130 = local_ec;
    *(undefined **)(puVar5 + -0x18) = &DAT_0002e480;
    *(undefined4 *)(puVar5 + -0x1c) = 2;
    *(vector **)(puVar5 + -0x20) = param_1;
    *(undefined4 *)(puVar5 + -0x24) = 0x21cc7;
    uVar4 = std::vector<std::string,std::allocator<std::string>>::operator[]
                      (*(vector<std::string,std::allocator<std::string>> **)(puVar5 + -0x20),
                       *(uint *)(puVar5 + -0x1c));
    *(undefined4 *)(puVar5 + -0x1c) = uVar4;
    *(undefined1 **)(puVar5 + -0x20) = local_130;
    *(undefined4 *)(puVar5 + -0x24) = 0x21cd6;
    std::operator+(*(string **)(puVar5 + -0x20),*(char **)(puVar5 + -0x1c));
    *(undefined1 **)(puVar5 + -0xc) = local_ec;
    *(undefined1 **)(puVar5 + -0x10) = local_12c;
                    /* try { // try from 00021ce6 to 00021cea has its CatchHandler @ 00021cf0 */
    *(undefined4 *)(puVar5 + -0x14) = 0x21ceb;
    std::operator+(*(string **)(puVar5 + -0x10),*(string **)(puVar5 + -0xc));
    *(undefined1 **)(puVar5 + -0x10) = local_ec;
                    /* try { // try from 00021d23 to 00021d27 has its CatchHandler @ 00021dfe */
    *(undefined4 *)(puVar5 + -0x14) = 0x21d28;
    std::string::~string(*(string **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -8) = local_fc;
    *(undefined1 **)(puVar5 + -0xc) = local_cc;
    *(undefined1 **)(puVar5 + -0x10) = local_104;
                    /* try { // try from 00021d43 to 00021db5 has its CatchHandler @ 00021dc4 */
    *(undefined4 *)(puVar5 + -0x14) = 0x21d48;
    std::
    map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
    find(*(string **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_cc;
    *(undefined1 **)(puVar5 + -0x10) = local_108;
    *(undefined4 *)(puVar5 + -0x14) = 0x21d61;
    std::
    map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
    end(*(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
          **)(puVar5 + -0x10));
    *(undefined1 **)(puVar5 + -0xc) = local_108;
    *(undefined1 **)(puVar5 + -0x10) = local_104;
    *(undefined4 *)(puVar5 + -0x14) = 0x21d77;
    cVar1 = std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator==
                      (*(_Rb_tree_iterator<std::pair<std::string_const,int>> **)(puVar5 + -0x10),
                       *(_Rb_tree_iterator **)(puVar5 + -0xc));
    if (cVar1 == '\0') {
      local_134 = this;
      *(undefined1 **)(puVar5 + -0x10) = local_104;
      *(undefined4 *)(puVar5 + -0x14) = 0x21da5;
      iVar3 = std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator->
                        (*(_Rb_tree_iterator<std::pair<std::string_const,int>> **)(puVar5 + -0x10));
      *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(this + 8);
      *(undefined4 *)(puVar5 + -0x14) = 0x21db6;
      uVar4 = setHC12ModuleIrigInputType();
      *(undefined4 *)(local_134 + 0x10) = uVar4;
    }
    else {
      *(undefined4 *)(this + 0x10) = 99;
    }
    *(undefined1 **)(puVar5 + -0x10) = local_fc;
                    /* try { // try from 00021df4 to 00021df8 has its CatchHandler @ 00021dfe */
    *(undefined4 *)(puVar5 + -0x14) = 0x21df9;
    std::string::~string(*(string **)(puVar5 + -0x10));
  }
  *(undefined1 **)(puVar5 + -0x10) = local_7c;
                    /* try { // try from 00021e28 to 00021e2c has its CatchHandler @ 00021e32 */
  *(undefined4 *)(puVar5 + -0x14) = 0x21e2d;
  std::string::~string(*(string **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -0x10) = local_cc;
                    /* try { // try from 00021e62 to 00021e66 has its CatchHandler @ 00021e6c */
  *(undefined4 *)(puVar5 + -0x14) = 0x21e67;
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::~map(*(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
           **)(puVar5 + -0x10));
  *(undefined1 **)(puVar5 + -0x10) = local_9c;
                    /* try { // try from 00021e9c to 00021ea0 has its CatchHandler @ 00021ea6 */
  *(undefined4 *)(puVar5 + -0x14) = 0x21ea1;
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            (*(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               **)(puVar5 + -0x10));
  *(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>> **)
   (puVar5 + -0x10) = local_5c;
                    /* try { // try from 00021ed0 to 00021ed4 has its CatchHandler @ 00021eda */
  *(undefined4 *)(puVar5 + -0x14) = 0x21ed5;
  std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::~map(*(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
           **)(puVar5 + -0x10));
  *(baseWrapper **)(puVar5 + -0x10) = local_2c;
  *(undefined4 *)(puVar5 + -0x14) = 0x21f15;
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
            (*(map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               **)(puVar5 + -0x10));
  return;
}


// ---- getLockFlag @ 00021f20

/* baseWrapper::getLockFlag(SubModuleType_e) */

string * baseWrapper::getLockFlag(string *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_10c [256];
  
  uVar2 = 0x21f30;
  std::string::string(param_1);
  if (*(char *)(param_2 + 0xc) != '\0') {
                    /* try { // try from 00021f6e to 00021fb2 has its CatchHandler @ 00021fb8 */
    uVar2 = getHC12ModuleChannelLockFlags(*(undefined4 *)(param_2 + 8),param_3,local_10c,uVar2);
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    if (*(int *)(param_2 + 0x10) == 0) {
      iVar1 = toupper((int)local_10c[0]);
      local_10c[0] = (char)iVar1;
      std::string::operator=(param_1,local_10c);
    }
  }
  return param_1;
}


// ---- getFreqSteerPhaseOffset @ 00021ff2

/* baseWrapper::getFreqSteerPhaseOffset() */

longdouble __thiscall baseWrapper::getFreqSteerPhaseOffset(baseWrapper *this)

{
  undefined4 uVar1;
  float local_10;
  
  if (this[0xc] != (baseWrapper)0x0) {
    uVar1 = getHC12ModuleBias(*(undefined4 *)(this + 8),0x22,&local_10,0x21fff);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = 0.0;
    }
  }
  return (longdouble)local_10;
}


// ---- SetAlarmRelay @ 0002204e

/* baseWrapper::SetAlarmRelay(int) */

void __thiscall baseWrapper::SetAlarmRelay(baseWrapper *this,int param_1)

{
  undefined4 uVar1;
  undefined1 local_10c [256];
  
  if (this[0xc] != (baseWrapper)0x0) {
    local_10c[0] = 0;
    uVar1 = setHC12ModuleSystem_AlarmRelay(*(undefined4 *)(this + 8),param_1,local_10c,0x2205e);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- GetAlarmRelay @ 0002209e

/* baseWrapper::GetAlarmRelay() */

undefined4 __thiscall baseWrapper::GetAlarmRelay(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_11c [268];
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    local_11c[0] = 0;
    uVar1 = getHC12ModuleSystem_AlarmRelay(*(undefined4 *)(this + 8),&local_10,local_11c,0x220ae);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return local_10;
}


// ---- SetManualLeapSecParams @ 000220f8

/* baseWrapper::SetManualLeapSecParams(int, LeapSecPend, int) */

void __thiscall
baseWrapper::SetManualLeapSecParams
          (baseWrapper *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_11c [268];
  undefined4 local_10;
  
  if (this[0xc] != (baseWrapper)0x0) {
    local_11c[0] = 0;
    local_10 = param_3;
    uVar1 = setHC12ModuleSystem_LeapSec_Params
                      (*(undefined4 *)(this + 8),param_1,param_3,param_4,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- GetManualLeapSecParams @ 00022154

/* baseWrapper::GetManualLeapSecParams() */

string * baseWrapper::GetManualLeapSecParams(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_11c [260];
  int local_18;
  int local_14;
  int local_10;
  
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
    local_11c[0] = '\0';
                    /* try { // try from 000221b2 to 000221f6 has its CatchHandler @ 000221fc */
    uVar1 = getHC12ModuleSystem_LeapSec_Params
                      (*(undefined4 *)(in_stack_00000008 + 8),&local_10,&local_18,&local_14,
                       local_11c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    sprintf(local_11c,"%d %d %d",local_10,local_18,local_14);
    std::string::operator=(in_stack_00000004,local_11c);
  }
  return in_stack_00000004;
}


// ---- tokenize @ 00022236

/* baseWrapper::tokenize(std::string const&, std::vector<std::string, std::allocator<std::string >
   >&, std::string const&) */

void baseWrapper::tokenize(string *param_1,vector *param_2,string *param_3)

{
  undefined1 *puVar1;
  uint auStackY_60 [5];
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  undefined1 local_2c [24];
  int local_14;
  int local_10;
  
  uStack_40 = 0x22243;
  iStack_44 = 0;
  iStack_44 = std::string::find_first_not_of(param_1,(uint)param_3);
  local_10 = iStack_44;
  local_14 = std::string::find_first_of(param_1,(uint)param_3);
  puVar1 = auStack_3c;
  while ((local_14 != -1 || (local_10 != -1))) {
    *(int *)(puVar1 + -0x14) = local_14 - local_10;
    *(int *)(puVar1 + -0x18) = local_10;
    *(string **)(puVar1 + -0x1c) = param_1;
    *(undefined1 **)(puVar1 + -0x20) = local_2c;
    *(undefined4 *)(puVar1 + -0x24) = 0x222a6;
    std::string::substr(*(uint *)(puVar1 + -0x20),*(uint *)(puVar1 + -0x1c));
    *(undefined1 **)(puVar1 + -0x10) = local_2c;
    *(vector **)(puVar1 + -0x14) = param_2;
                    /* try { // try from 000222b0 to 000222b4 has its CatchHandler @ 000222ba */
    *(undefined4 *)(puVar1 + -0x18) = 0x222b5;
    std::vector<std::string,std::allocator<std::string>>::push_back
              (*(vector<std::string,std::allocator<std::string>> **)(puVar1 + -0x14),
               *(string **)(puVar1 + -0x10));
    *(undefined1 **)(puVar1 + -0x14) = local_2c;
    *(undefined4 *)(puVar1 + -0x18) = 0x222e9;
    std::string::~string(*(string **)(puVar1 + -0x14));
    *(int *)(puVar1 + -0xc) = local_14;
    *(string **)(puVar1 + -0x10) = param_3;
    *(string **)(puVar1 + -0x14) = param_1;
    *(undefined4 *)(puVar1 + -0x18) = 0x222fd;
    local_10 = std::string::find_first_not_of
                         (*(string **)(puVar1 + -0x14),*(uint *)(puVar1 + -0x10));
    *(int *)(puVar1 + -0xc) = local_10;
    *(string **)(puVar1 + -0x10) = param_3;
    *(string **)(puVar1 + -0x14) = param_1;
    *(undefined4 *)(puVar1 + -0x18) = 0x22314;
    local_14 = std::string::find_first_of(*(string **)(puVar1 + -0x14),*(uint *)(puVar1 + -0x10));
    puVar1 = puVar1 + -4;
  }
  return;
}


// ---- clearManualLeapSecondEventResult @ 00022326

/* baseWrapper::clearManualLeapSecondEventResult() */

void __thiscall baseWrapper::clearManualLeapSecondEventResult(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_10c [256];
  
  if (this[0xc] != (baseWrapper)0x0) {
    local_10c[0] = 0;
    uVar1 = clearHC12ModuleLeapSecondHistory(*(undefined4 *)(this + 8),local_10c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getManualLeapSecondEventResult @ 00022372

/* baseWrapper::getManualLeapSecondEventResult() */

undefined1 __thiscall baseWrapper::getManualLeapSecondEventResult(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_11c [264];
  int local_14;
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    local_11c[0] = 0;
    uVar1 = getHC12ModuleLeapSecondHistory(*(undefined4 *)(this + 8),&local_14,local_11c,0x22382);
    *(undefined4 *)(this + 0x10) = uVar1;
    if ((*(int *)(this + 0x10) == 0) && (local_14 != 0)) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- getManualLeapSecondEventSource @ 000223e2

/* baseWrapper::getManualLeapSecondEventSource() */

undefined4 __thiscall baseWrapper::getManualLeapSecondEventSource(baseWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_11c [264];
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (baseWrapper)0x0) {
    local_11c[0] = 0;
    uVar1 = getHC12ModuleLeapSecondEventTimeSrc
                      (*(undefined4 *)(this + 8),&local_14,local_11c,0x223f2);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- convertTimingIndexToName @ 0002244c

/* baseWrapper::convertTimingIndexToName(SubModuleType_e) */

string * baseWrapper::convertTimingIndexToName(string *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  
  std::string::string(param_1);
  if (*(char *)(param_2 + 0xc) != '\0') {
                    /* try { // try from 00022480 to 00022490 has its CatchHandler @ 00022496 */
    pcVar1 = (char *)translateTimingIndexToName(param_3);
    std::string::operator=(param_1,pcVar1);
  }
  return param_1;
}


// ---- getOutputTimecodesMap @ 000224c4

/* baseWrapper::getOutputTimecodesMap() */

baseWrapper * __thiscall baseWrapper::getOutputTimecodesMap(baseWrapper *this)

{
  undefined1 local_6f4 [8];
  pair<int_const,std::string> local_6ec [24];
  undefined1 local_6d4 [8];
  pair<int_const,std::string> local_6cc [24];
  undefined1 local_6b4 [8];
  pair<int_const,std::string> local_6ac [24];
  undefined1 local_694 [8];
  pair<int_const,std::string> local_68c [24];
  undefined1 local_674 [8];
  pair<int_const,std::string> local_66c [24];
  undefined1 local_654 [8];
  pair<int_const,std::string> local_64c [24];
  undefined1 local_634 [8];
  pair<int_const,std::string> local_62c [24];
  undefined1 local_614 [8];
  pair<int_const,std::string> local_60c [24];
  undefined1 local_5f4 [8];
  pair<int_const,std::string> local_5ec [24];
  undefined1 local_5d4 [8];
  pair<int_const,std::string> local_5cc [24];
  undefined1 local_5b4 [8];
  pair<int_const,std::string> local_5ac [24];
  undefined1 local_594 [8];
  pair<int_const,std::string> local_58c [24];
  undefined1 local_574 [8];
  pair<int_const,std::string> local_56c [24];
  undefined1 local_554 [8];
  pair<int_const,std::string> local_54c [24];
  undefined1 local_534 [8];
  pair<int_const,std::string> local_52c [24];
  undefined1 local_514 [8];
  pair<int_const,std::string> local_50c [24];
  undefined1 local_4f4 [8];
  pair<int_const,std::string> local_4ec [24];
  undefined1 local_4d4 [8];
  pair<int_const,std::string> local_4cc [24];
  undefined1 local_4b4 [8];
  pair<int_const,std::string> local_4ac [24];
  undefined1 local_494 [8];
  pair<int_const,std::string> local_48c [24];
  undefined1 local_474 [8];
  pair<int_const,std::string> local_46c [24];
  undefined1 local_454 [8];
  pair<int_const,std::string> local_44c [24];
  undefined1 local_434 [8];
  pair<int_const,std::string> local_42c [24];
  undefined1 local_414 [8];
  pair<int_const,std::string> local_40c [24];
  undefined1 local_3f4 [8];
  pair<int_const,std::string> local_3ec [24];
  undefined1 local_3d4 [8];
  pair<int_const,std::string> local_3cc [24];
  undefined1 local_3b4 [8];
  pair<int_const,std::string> local_3ac [24];
  undefined1 local_394 [8];
  pair<int_const,std::string> local_38c [24];
  undefined1 local_374 [8];
  pair<int_const,std::string> local_36c [24];
  undefined1 local_354 [8];
  pair<int_const,std::string> local_34c [24];
  undefined1 local_334 [8];
  pair<int_const,std::string> local_32c [24];
  undefined1 local_314 [8];
  pair<int_const,std::string> local_30c [24];
  undefined1 local_2f4 [8];
  pair<int_const,std::string> local_2ec [24];
  undefined1 local_2d4 [8];
  pair<int_const,std::string> local_2cc [24];
  undefined1 local_2b4 [8];
  pair<int_const,std::string> local_2ac [24];
  undefined1 local_294 [8];
  pair<int_const,std::string> local_28c [24];
  undefined1 local_274 [8];
  pair<int_const,std::string> local_26c [24];
  undefined1 local_254 [8];
  pair<int_const,std::string> local_24c [24];
  undefined1 local_234 [8];
  pair<int_const,std::string> local_22c [24];
  undefined1 local_214 [8];
  pair<int_const,std::string> local_20c [24];
  undefined1 local_1f4 [8];
  pair<int_const,std::string> local_1ec [24];
  undefined1 local_1d4 [8];
  pair<int_const,std::string> local_1cc [24];
  undefined1 local_1b4 [8];
  pair<int_const,std::string> local_1ac [24];
  undefined1 local_194 [8];
  pair<int_const,std::string> local_18c [24];
  undefined1 local_174 [8];
  pair<int_const,std::string> local_16c [24];
  undefined1 local_154 [8];
  pair<int_const,std::string> local_14c [24];
  undefined1 local_134 [8];
  pair<int_const,std::string> local_12c [24];
  undefined1 local_114 [8];
  pair<int_const,std::string> local_10c [24];
  undefined1 local_f4 [8];
  pair<int_const,std::string> local_ec [24];
  undefined1 local_d4 [8];
  pair<int_const,std::string> local_cc [24];
  undefined1 local_b4 [8];
  pair<int_const,std::string> local_ac [24];
  undefined1 local_94 [8];
  pair<int_const,std::string> local_8c [24];
  undefined1 local_74 [8];
  pair<int_const,std::string> local_6c [24];
  undefined1 local_54 [8];
  pair<int_const,std::string> local_4c [24];
  undefined1 local_34 [8];
  pair<int_const,std::string> local_2c [24];
  pair local_14 [8];
  
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )this);
                    /* try { // try from 00022508 to 0002251c has its CatchHandler @ 000244be */
  std::make_pair<int,char_const*>((int)local_34,(char *)0x1);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2c,local_34);
                    /* try { // try from 0002252d to 00022531 has its CatchHandler @ 00022537 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022564 to 0002259f has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_2c);
  std::make_pair<int,char_const*>((int)local_54,(char *)0x2);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_4c,local_54);
                    /* try { // try from 000225b0 to 000225b4 has its CatchHandler @ 000225ba */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000225e7 to 00022622 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_4c);
  std::make_pair<int,char_const*>((int)local_74,(char *)0x5);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_6c,local_74);
                    /* try { // try from 00022633 to 00022637 has its CatchHandler @ 0002263d */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002266a to 000226ae has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_6c);
  std::make_pair<int,char_const*>((int)local_94,(char *)0x6);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_8c,local_94);
                    /* try { // try from 000226c2 to 000226c6 has its CatchHandler @ 000226cc */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000226ff to 00022743 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_8c);
  std::make_pair<int,char_const*>((int)local_b4,(char *)0x9);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_ac,local_b4);
                    /* try { // try from 00022757 to 0002275b has its CatchHandler @ 00022761 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022794 to 000227d8 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_ac);
  std::make_pair<int,char_const*>((int)local_d4,(char *)0xa);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_cc,local_d4);
                    /* try { // try from 000227ec to 000227f0 has its CatchHandler @ 000227f6 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022829 to 0002286d has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_cc);
  std::make_pair<int,char_const*>((int)local_f4,(char *)0xd);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_ec,local_f4);
                    /* try { // try from 00022881 to 00022885 has its CatchHandler @ 0002288b */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000228be to 00022902 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_ec);
  std::make_pair<int,char_const*>((int)local_114,(char *)0xe);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_10c,local_114);
                    /* try { // try from 00022916 to 0002291a has its CatchHandler @ 00022920 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022953 to 00022997 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_10c);
  std::make_pair<int,char_const*>((int)local_134,(char *)0x11);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_12c,local_134);
                    /* try { // try from 000229ab to 000229af has its CatchHandler @ 000229b5 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000229e8 to 00022a2c has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_12c);
  std::make_pair<int,char_const*>((int)local_154,(char *)0x12);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_14c,local_154);
                    /* try { // try from 00022a40 to 00022a44 has its CatchHandler @ 00022a4a */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022a7d to 00022ac1 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_14c);
  std::make_pair<int,char_const*>((int)local_174,(char *)0x15);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_16c,local_174);
                    /* try { // try from 00022ad5 to 00022ad9 has its CatchHandler @ 00022adf */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022b12 to 00022b56 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_16c);
  std::make_pair<int,char_const*>((int)local_194,(char *)0x16);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_18c,local_194);
                    /* try { // try from 00022b6a to 00022b6e has its CatchHandler @ 00022b74 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022ba7 to 00022beb has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_18c);
  std::make_pair<int,char_const*>((int)local_1b4,(char *)0x20);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1ac,local_1b4);
                    /* try { // try from 00022bff to 00022c03 has its CatchHandler @ 00022c09 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022c3c to 00022c80 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_1ac);
  std::make_pair<int,char_const*>((int)local_1d4,(char *)0x21);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1cc,local_1d4);
                    /* try { // try from 00022c94 to 00022c98 has its CatchHandler @ 00022c9e */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022cd1 to 00022d15 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_1cc);
  std::make_pair<int,char_const*>((int)local_1f4,(char *)0x22);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1ec,local_1f4);
                    /* try { // try from 00022d29 to 00022d2d has its CatchHandler @ 00022d33 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022d66 to 00022daa has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_1ec);
  std::make_pair<int,char_const*>((int)local_214,(char *)0x23);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_20c,local_214);
                    /* try { // try from 00022dbe to 00022dc2 has its CatchHandler @ 00022dc8 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022dfb to 00022e3f has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_20c);
  std::make_pair<int,char_const*>((int)local_234,(char *)0x24);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_22c,local_234);
                    /* try { // try from 00022e53 to 00022e57 has its CatchHandler @ 00022e5d */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022e90 to 00022ed4 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_22c);
  std::make_pair<int,char_const*>((int)local_254,(char *)0x25);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_24c,local_254);
                    /* try { // try from 00022ee8 to 00022eec has its CatchHandler @ 00022ef2 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022f25 to 00022f69 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_24c);
  std::make_pair<int,char_const*>((int)local_274,(char *)0x26);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_26c,local_274);
                    /* try { // try from 00022f7d to 00022f81 has its CatchHandler @ 00022f87 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00022fba to 00022ffe has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_26c);
  std::make_pair<int,char_const*>((int)local_294,(char *)0x27);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_28c,local_294);
                    /* try { // try from 00023012 to 00023016 has its CatchHandler @ 0002301c */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002304f to 00023093 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_28c);
  std::make_pair<int,char_const*>((int)local_2b4,(char *)0x28);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2ac,local_2b4);
                    /* try { // try from 000230a7 to 000230ab has its CatchHandler @ 000230b1 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000230e4 to 00023128 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_2ac);
  std::make_pair<int,char_const*>((int)local_2d4,(char *)0x29);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2cc,local_2d4);
                    /* try { // try from 0002313c to 00023140 has its CatchHandler @ 00023146 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023179 to 000231bd has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_2cc);
  std::make_pair<int,char_const*>((int)local_2f4,(char *)0x2a);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2ec,local_2f4);
                    /* try { // try from 000231d1 to 000231d5 has its CatchHandler @ 000231db */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002320e to 00023252 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_2ec);
  std::make_pair<int,char_const*>((int)local_314,(char *)0x2b);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_30c,local_314);
                    /* try { // try from 00023266 to 0002326a has its CatchHandler @ 00023270 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000232a3 to 000232e7 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_30c);
  std::make_pair<int,char_const*>((int)local_334,(char *)0x2c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_32c,local_334);
                    /* try { // try from 000232fb to 000232ff has its CatchHandler @ 00023305 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023338 to 0002337c has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_32c);
  std::make_pair<int,char_const*>((int)local_354,(char *)0x2d);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_34c,local_354);
                    /* try { // try from 00023390 to 00023394 has its CatchHandler @ 0002339a */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000233cd to 00023411 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_34c);
  std::make_pair<int,char_const*>((int)local_374,(char *)0x2e);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_36c,local_374);
                    /* try { // try from 00023425 to 00023429 has its CatchHandler @ 0002342f */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023462 to 000234a6 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_36c);
  std::make_pair<int,char_const*>((int)local_394,(char *)0x2f);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_38c,local_394);
                    /* try { // try from 000234ba to 000234be has its CatchHandler @ 000234c4 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000234f7 to 0002353b has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_38c);
  std::make_pair<int,char_const*>((int)local_3b4,(char *)0x64);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_3ac,local_3b4);
                    /* try { // try from 0002354f to 00023553 has its CatchHandler @ 00023559 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002358c to 000235d0 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_3ac);
  std::make_pair<int,char_const*>((int)local_3d4,(char *)0x6c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_3cc,local_3d4);
                    /* try { // try from 000235e4 to 000235e8 has its CatchHandler @ 000235ee */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023621 to 00023665 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_3cc);
  std::make_pair<int,char_const*>((int)local_3f4,(char *)0x54);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_3ec,local_3f4);
                    /* try { // try from 00023679 to 0002367d has its CatchHandler @ 00023683 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000236b6 to 000236fa has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_3ec);
  std::make_pair<int,char_const*>((int)local_414,(char *)0x5c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_40c,local_414);
                    /* try { // try from 0002370e to 00023712 has its CatchHandler @ 00023718 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002374b to 0002378f has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_40c);
  std::make_pair<int,char_const*>((int)local_434,(char *)0x30);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_42c,local_434);
                    /* try { // try from 000237a3 to 000237a7 has its CatchHandler @ 000237ad */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000237e0 to 00023824 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_42c);
  std::make_pair<int,char_const*>((int)local_454,(char *)0x31);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_44c,local_454);
                    /* try { // try from 00023838 to 0002383c has its CatchHandler @ 00023842 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023875 to 000238b9 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_44c);
  std::make_pair<int,char_const*>((int)local_474,(char *)0x32);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_46c,local_474);
                    /* try { // try from 000238cd to 000238d1 has its CatchHandler @ 000238d7 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002390a to 0002394e has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_46c);
  std::make_pair<int,char_const*>((int)local_494,(char *)0x33);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_48c,local_494);
                    /* try { // try from 00023962 to 00023966 has its CatchHandler @ 0002396c */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002399f to 000239e3 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_48c);
  std::make_pair<int,char_const*>((int)local_4b4,(char *)0x34);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_4ac,local_4b4);
                    /* try { // try from 000239f7 to 000239fb has its CatchHandler @ 00023a01 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023a34 to 00023a78 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_4ac);
  std::make_pair<int,char_const*>((int)local_4d4,(char *)0x35);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_4cc,local_4d4);
                    /* try { // try from 00023a8c to 00023a90 has its CatchHandler @ 00023a96 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023ac9 to 00023b0d has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_4cc);
  std::make_pair<int,char_const*>((int)local_4f4,(char *)0x36);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_4ec,local_4f4);
                    /* try { // try from 00023b21 to 00023b25 has its CatchHandler @ 00023b2b */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023b5e to 00023ba2 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_4ec);
  std::make_pair<int,char_const*>((int)local_514,(char *)0x37);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_50c,local_514);
                    /* try { // try from 00023bb6 to 00023bba has its CatchHandler @ 00023bc0 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023bf3 to 00023c37 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_50c);
  std::make_pair<int,char_const*>((int)local_534,(char *)0x38);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_52c,local_534);
                    /* try { // try from 00023c4b to 00023c4f has its CatchHandler @ 00023c55 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023c88 to 00023ccc has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_52c);
  std::make_pair<int,char_const*>((int)local_554,(char *)0x39);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_54c,local_554);
                    /* try { // try from 00023ce0 to 00023ce4 has its CatchHandler @ 00023cea */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023d1d to 00023d61 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_54c);
  std::make_pair<int,char_const*>((int)local_574,(char *)0x3a);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_56c,local_574);
                    /* try { // try from 00023d75 to 00023d79 has its CatchHandler @ 00023d7f */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023db2 to 00023df6 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_56c);
  std::make_pair<int,char_const*>((int)local_594,(char *)0x3b);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_58c,local_594);
                    /* try { // try from 00023e0a to 00023e0e has its CatchHandler @ 00023e14 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023e47 to 00023e8b has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_58c);
  std::make_pair<int,char_const*>((int)local_5b4,(char *)0x3c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_5ac,local_5b4);
                    /* try { // try from 00023e9f to 00023ea3 has its CatchHandler @ 00023ea9 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023edc to 00023f20 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_5ac);
  std::make_pair<int,char_const*>((int)local_5d4,(char *)0x3d);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_5cc,local_5d4);
                    /* try { // try from 00023f34 to 00023f38 has its CatchHandler @ 00023f3e */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00023f71 to 00023fb5 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_5cc);
  std::make_pair<int,char_const*>((int)local_5f4,(char *)0x3e);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_5ec,local_5f4);
                    /* try { // try from 00023fc9 to 00023fcd has its CatchHandler @ 00023fd3 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024006 to 0002404a has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_5ec);
  std::make_pair<int,char_const*>((int)local_614,(char *)0x3f);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_60c,local_614);
                    /* try { // try from 0002405e to 00024062 has its CatchHandler @ 00024068 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002409b to 000240df has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_60c);
  std::make_pair<int,char_const*>((int)local_634,(char *)0x45);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_62c,local_634);
                    /* try { // try from 000240f3 to 000240f7 has its CatchHandler @ 000240fd */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024130 to 00024174 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_62c);
  std::make_pair<int,char_const*>((int)local_654,(char *)0x4d);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_64c,local_654);
                    /* try { // try from 00024188 to 0002418c has its CatchHandler @ 00024192 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000241c5 to 00024209 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_64c);
  std::make_pair<int,char_const*>((int)local_674,(char *)0x74);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_66c,local_674);
                    /* try { // try from 0002421d to 00024221 has its CatchHandler @ 00024227 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002425a to 0002429e has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_66c);
  std::make_pair<int,char_const*>((int)local_694,(char *)0x7c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_68c,local_694);
                    /* try { // try from 000242b2 to 000242b6 has its CatchHandler @ 000242bc */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000242ef to 00024336 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_68c);
  std::make_pair<int,char_const*>((int)local_6b4,(char *)0x84);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_6ac,local_6b4);
                    /* try { // try from 0002434a to 0002434e has its CatchHandler @ 00024354 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024387 to 000243ce has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_6ac);
  std::make_pair<int,char_const*>((int)local_6d4,(char *)0x8c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_6cc,local_6d4);
                    /* try { // try from 000243e2 to 000243e6 has its CatchHandler @ 000243ec */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002441f to 00024466 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_6cc);
  std::make_pair<int,char_const*>((int)local_6f4,(char *)0x94);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_6ec,local_6f4);
                    /* try { // try from 0002447a to 0002447e has its CatchHandler @ 00024484 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000244b4 to 000244b8 has its CatchHandler @ 000244be */
  std::pair<int_const,std::string>::~pair(local_6ec);
  return this;
}


// ---- getInputTimecodesMap @ 000244f8

/* baseWrapper::getInputTimecodesMap() */

baseWrapper * __thiscall baseWrapper::getInputTimecodesMap(baseWrapper *this)

{
  undefined1 local_374 [8];
  pair<int_const,std::string> local_36c [24];
  undefined1 local_354 [8];
  pair<int_const,std::string> local_34c [24];
  undefined1 local_334 [8];
  pair<int_const,std::string> local_32c [24];
  undefined1 local_314 [8];
  pair<int_const,std::string> local_30c [24];
  undefined1 local_2f4 [8];
  pair<int_const,std::string> local_2ec [24];
  undefined1 local_2d4 [8];
  pair<int_const,std::string> local_2cc [24];
  undefined1 local_2b4 [8];
  pair<int_const,std::string> local_2ac [24];
  undefined1 local_294 [8];
  pair<int_const,std::string> local_28c [24];
  undefined1 local_274 [8];
  pair<int_const,std::string> local_26c [24];
  undefined1 local_254 [8];
  pair<int_const,std::string> local_24c [24];
  undefined1 local_234 [8];
  pair<int_const,std::string> local_22c [24];
  undefined1 local_214 [8];
  pair<int_const,std::string> local_20c [24];
  undefined1 local_1f4 [8];
  pair<int_const,std::string> local_1ec [24];
  undefined1 local_1d4 [8];
  pair<int_const,std::string> local_1cc [24];
  undefined1 local_1b4 [8];
  pair<int_const,std::string> local_1ac [24];
  undefined1 local_194 [8];
  pair<int_const,std::string> local_18c [24];
  undefined1 local_174 [8];
  pair<int_const,std::string> local_16c [24];
  undefined1 local_154 [8];
  pair<int_const,std::string> local_14c [24];
  undefined1 local_134 [8];
  pair<int_const,std::string> local_12c [24];
  undefined1 local_114 [8];
  pair<int_const,std::string> local_10c [24];
  undefined1 local_f4 [8];
  pair<int_const,std::string> local_ec [24];
  undefined1 local_d4 [8];
  pair<int_const,std::string> local_cc [24];
  undefined1 local_b4 [8];
  pair<int_const,std::string> local_ac [24];
  undefined1 local_94 [8];
  pair<int_const,std::string> local_8c [24];
  undefined1 local_74 [8];
  pair<int_const,std::string> local_6c [24];
  undefined1 local_54 [8];
  pair<int_const,std::string> local_4c [24];
  undefined1 local_34 [8];
  pair<int_const,std::string> local_2c [24];
  pair local_14 [8];
  
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
            ((map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> *
             )this);
                    /* try { // try from 0002453c to 00024550 has its CatchHandler @ 000254a6 */
  std::make_pair<int,char_const*>((int)local_34,(char *)0x2);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2c,local_34);
                    /* try { // try from 00024561 to 00024565 has its CatchHandler @ 0002456b */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024598 to 000245d3 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_2c);
  std::make_pair<int,char_const*>((int)local_54,(char *)0x6);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_4c,local_54);
                    /* try { // try from 000245e4 to 000245e8 has its CatchHandler @ 000245ee */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002461b to 00024656 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_4c);
  std::make_pair<int,char_const*>((int)local_74,(char *)0x12);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_6c,local_74);
                    /* try { // try from 00024667 to 0002466b has its CatchHandler @ 00024671 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002469e to 000246e2 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_6c);
  std::make_pair<int,char_const*>((int)local_94,(char *)0x16);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_8c,local_94);
                    /* try { // try from 000246f6 to 000246fa has its CatchHandler @ 00024700 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024733 to 00024777 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_8c);
  std::make_pair<int,char_const*>((int)local_b4,(char *)0xa);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_ac,local_b4);
                    /* try { // try from 0002478b to 0002478f has its CatchHandler @ 00024795 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000247c8 to 0002480c has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_ac);
  std::make_pair<int,char_const*>((int)local_d4,(char *)0xe);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_cc,local_d4);
                    /* try { // try from 00024820 to 00024824 has its CatchHandler @ 0002482a */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002485d to 000248a1 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_cc);
  std::make_pair<int,char_const*>((int)local_f4,(char *)0x22);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_ec,local_f4);
                    /* try { // try from 000248b5 to 000248b9 has its CatchHandler @ 000248bf */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000248f2 to 00024936 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_ec);
  std::make_pair<int,char_const*>((int)local_114,(char *)0x26);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_10c,local_114);
                    /* try { // try from 0002494a to 0002494e has its CatchHandler @ 00024954 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024987 to 000249cb has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_10c);
  std::make_pair<int,char_const*>((int)local_134,(char *)0x2a);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_12c,local_134);
                    /* try { // try from 000249df to 000249e3 has its CatchHandler @ 000249e9 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024a1c to 00024a60 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_12c);
  std::make_pair<int,char_const*>((int)local_154,(char *)0x2e);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_14c,local_154);
                    /* try { // try from 00024a74 to 00024a78 has its CatchHandler @ 00024a7e */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024ab1 to 00024af5 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_14c);
  std::make_pair<int,char_const*>((int)local_174,(char *)0x64);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_16c,local_174);
                    /* try { // try from 00024b09 to 00024b0d has its CatchHandler @ 00024b13 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024b46 to 00024b8a has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_16c);
  std::make_pair<int,char_const*>((int)local_194,(char *)0x6c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_18c,local_194);
                    /* try { // try from 00024b9e to 00024ba2 has its CatchHandler @ 00024ba8 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024bdb to 00024c1f has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_18c);
  std::make_pair<int,char_const*>((int)local_1b4,(char *)0x54);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1ac,local_1b4);
                    /* try { // try from 00024c33 to 00024c37 has its CatchHandler @ 00024c3d */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024c70 to 00024cb4 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_1ac);
  std::make_pair<int,char_const*>((int)local_1d4,(char *)0x5c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1cc,local_1d4);
                    /* try { // try from 00024cc8 to 00024ccc has its CatchHandler @ 00024cd2 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024d05 to 00024d49 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_1cc);
  std::make_pair<int,char_const*>((int)local_1f4,(char *)0x30);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_1ec,local_1f4);
                    /* try { // try from 00024d5d to 00024d61 has its CatchHandler @ 00024d67 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024d9a to 00024dde has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_1ec);
  std::make_pair<int,char_const*>((int)local_214,(char *)0x36);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_20c,local_214);
                    /* try { // try from 00024df2 to 00024df6 has its CatchHandler @ 00024dfc */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024e2f to 00024e73 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_20c);
  std::make_pair<int,char_const*>((int)local_234,(char *)0x3a);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_22c,local_234);
                    /* try { // try from 00024e87 to 00024e8b has its CatchHandler @ 00024e91 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024ec4 to 00024f08 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_22c);
  std::make_pair<int,char_const*>((int)local_254,(char *)0x3e);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_24c,local_254);
                    /* try { // try from 00024f1c to 00024f20 has its CatchHandler @ 00024f26 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024f59 to 00024f9d has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_24c);
  std::make_pair<int,char_const*>((int)local_274,(char *)0x45);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_26c,local_274);
                    /* try { // try from 00024fb1 to 00024fb5 has its CatchHandler @ 00024fbb */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00024fee to 00025032 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_26c);
  std::make_pair<int,char_const*>((int)local_294,(char *)0x4d);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_28c,local_294);
                    /* try { // try from 00025046 to 0002504a has its CatchHandler @ 00025050 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00025083 to 000250c7 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_28c);
  std::make_pair<int,char_const*>((int)local_2b4,(char *)0x41);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2ac,local_2b4);
                    /* try { // try from 000250db to 000250df has its CatchHandler @ 000250e5 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00025118 to 0002515c has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_2ac);
  std::make_pair<int,char_const*>((int)local_2d4,(char *)0x49);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2cc,local_2d4);
                    /* try { // try from 00025170 to 00025174 has its CatchHandler @ 0002517a */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000251ad to 000251f1 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_2cc);
  std::make_pair<int,char_const*>((int)local_2f4,(char *)0x74);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_2ec,local_2f4);
                    /* try { // try from 00025205 to 00025209 has its CatchHandler @ 0002520f */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00025242 to 00025286 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_2ec);
  std::make_pair<int,char_const*>((int)local_314,(char *)0x7c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_30c,local_314);
                    /* try { // try from 0002529a to 0002529e has its CatchHandler @ 000252a4 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 000252d7 to 0002531e has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_30c);
  std::make_pair<int,char_const*>((int)local_334,(char *)0x84);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_32c,local_334);
                    /* try { // try from 00025332 to 00025336 has its CatchHandler @ 0002533c */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002536f to 000253b6 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_32c);
  std::make_pair<int,char_const*>((int)local_354,(char *)0x8c);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_34c,local_354);
                    /* try { // try from 000253ca to 000253ce has its CatchHandler @ 000253d4 */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 00025407 to 0002544e has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_34c);
  std::make_pair<int,char_const*>((int)local_374,(char *)0x94);
  std::pair<int_const,std::string>::pair<int,char_const*>(local_36c,local_374);
                    /* try { // try from 00025462 to 00025466 has its CatchHandler @ 0002546c */
  std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::insert
            (local_14);
                    /* try { // try from 0002549c to 000254a0 has its CatchHandler @ 000254a6 */
  std::pair<int_const,std::string>::~pair(local_36c);
  return this;
}


// ---- FUN_000254e0 @ 000254e0

void FUN_000254e0(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_00035f04);
    __cxa_atexit(FUN_00025534,0,PTR_LOOP_00035580);
  }
  return;
}


// ---- FUN_00025534 @ 00025534

void FUN_00025534(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_00035f04);
  return;
}


// ---- FUN_0002555e @ 0002555e

void FUN_0002555e(void)

{
  FUN_000254e0(1,0xffff);
  return;
}


// ---- ~map @ 00025578

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::~map() */

void __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::~map
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::~_Rb_tree((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *)this);
  return;
}


// ---- ~map @ 0002559e

/* std::map<std::string, int, std::less<std::string >, std::allocator<std::pair<std::string const,
   int> > >::~map() */

void __thiscall
std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
~map(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
     *this)

{
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
               *)this);
  return;
}


// ---- ~pair @ 000255c4

/* std::pair<std::string, int>::~pair() */

void __thiscall std::pair<std::string,int>::~pair(pair<std::string,int> *this)

{
  std::string::~string((string *)this);
  return;
}


// ---- ~pair @ 000255ea

/* std::pair<std::string const, int>::~pair() */

void __thiscall std::pair<std::string_const,int>::~pair(pair<std::string_const,int> *this)

{
  std::string::~string((string *)this);
  return;
}


// ---- ~pair @ 00025610

/* std::pair<int const, std::string >::~pair() */

void __thiscall std::pair<int_const,std::string>::~pair(pair<int_const,std::string> *this)

{
  std::string::~string((string *)(this + 4));
  return;
}


// ---- allocator @ 0002563a

/* std::allocator<std::string >::allocator() */

void std::allocator<std::string>::allocator(void)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator();
  return;
}


// ---- ~allocator @ 00025660

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- vector @ 00025686

/* std::vector<std::string, std::allocator<std::string > >::vector(std::allocator<std::string >
   const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_base<std::string,std::allocator<std::string>>::_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this,param_1);
  return;
}


// ---- ~vector @ 000256b0

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 000256d2 to 000256d6 has its CatchHandler @ 000256dc */
  _Destroy<std::string*>(*(string **)this,*(string **)(this + 4));
  _Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
            ((_Vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ---- push_back @ 00025714

/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x25720;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- size @ 0002577a

/* std::vector<std::string, std::allocator<std::string > >::size() const */

void std::vector<std::string,std::allocator<std::string>>::size(void)

{
  __normal_iterator *p_Var1;
  __normal_iterator local_10 [4];
  __normal_iterator local_c [4];
  
  begin();
  p_Var1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,p_Var1);
  return;
}


// ---- __normal_iterator @ 000257c6

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::__normal_iterator() */

void __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
__normal_iterator(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *this)

{
  *(undefined4 *)this = 0;
  return;
}


// ---- begin @ 000257d4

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


// ---- end @ 00025802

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


// ---- operator- @ 00025834

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator-(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         ,int *param_1)

{
  int *in_stack_0000000c;
  string *local_10;
  
  local_10 = (string *)(*param_1 + *in_stack_0000000c * -4);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- operator< @ 0002587c

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > > const&,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > const&) */

bool __gnu_cxx::operator<(__normal_iterator *param_1,__normal_iterator *param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                           *)param_1);
  puVar2 = (uint *)__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                           *)param_2);
  return *puVar1 < *puVar2;
}


// ---- operator+ @ 000258c0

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


// ---- operator-> @ 00025902

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator->(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *this)

{
  return *(undefined4 *)this;
}


// ---- ~_Rb_tree @ 0002590c

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::~_Rb_tree(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
            *this)

{
  _Rb_tree_node *p_Var1;
  
                    /* try { // try from 00025929 to 00025939 has its CatchHandler @ 0002593f */
  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  _M_erase(this,p_Var1);
  _Rb_tree_impl<std::less<int>,false>::~_Rb_tree_impl((_Rb_tree_impl<std::less<int>,false> *)this);
  return;
}


// ---- ~_Rb_tree_impl @ 00025976

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree_impl<std::less<int>, false>::~_Rb_tree_impl() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_Rb_tree_impl<std::less<int>,false>::~_Rb_tree_impl(_Rb_tree_impl<std::less<int>,false> *this)

{
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- find @ 0002599c

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::find(int const&) */

int * std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
      find(int *param_1)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::find(param_1);
  return param_1;
}


// ---- end @ 000259ce

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::end() */

map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> * __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::end
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::end();
  return this;
}


// ---- operator== @ 000259fc

/* std::_Rb_tree_iterator<std::pair<int const, std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_iterator<std::pair<int const, std::string > > const&)
   const */

bool __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,_Rb_tree_iterator *param_1)

{
  return *(int *)this == *(int *)param_1;
}


// ---- operator-> @ 00025a14

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator->
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this)

{
  return *(int *)this + 0x10;
}


// ---- operator[] @ 00025a22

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


// ---- _Rb_tree_iterator @ 00025a78

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::_Rb_tree_iterator() */

void __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this)

{
  *(undefined4 *)this = 0;
  return;
}


// ---- map @ 00025a86

/* std::map<std::string, int, std::less<std::string >, std::allocator<std::pair<std::string const,
   int> > >::map() */

void __thiscall
std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
map(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    *this)

{
  allocator local_1d;
  allocator<std::pair<std::string_const,int>> local_1c [16];
  
  allocator<std::pair<std::string_const,int>>::allocator();
                    /* try { // try from 00025ab7 to 00025abb has its CatchHandler @ 00025ac1 */
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::_Rb_tree((less *)this,&local_1d);
  allocator<std::pair<std::string_const,int>>::~allocator(local_1c);
  return;
}


// ---- ~_Rb_tree @ 00025afa

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::~_Rb_tree() */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::~_Rb_tree(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
            *this)

{
  _Rb_tree_node *p_Var1;
  
                    /* try { // try from 00025b17 to 00025b27 has its CatchHandler @ 00025b2d */
  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  _M_erase(this,p_Var1);
  _Rb_tree_impl<std::less<std::string>,false>::~_Rb_tree_impl
            ((_Rb_tree_impl<std::less<std::string>,false> *)this);
  return;
}


// ---- ~_Rb_tree_impl @ 00025b64

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_Rb_tree_impl<std::less<std::string >,
   false>::~_Rb_tree_impl() */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_Rb_tree_impl<std::less<std::string>,false>::~_Rb_tree_impl
          (_Rb_tree_impl<std::less<std::string>,false> *this)

{
  allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *)this);
  return;
}


// ---- begin @ 00025b8a

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::begin() */

map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>> * __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::begin
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::begin();
  return this;
}


// ---- operator!= @ 00025bb8

/* std::_Rb_tree_iterator<std::pair<int const, std::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_iterator<std::pair<int const, std::string > > const&)
   const */

bool __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator!=
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,_Rb_tree_iterator *param_1)

{
  return *(int *)this != *(int *)param_1;
}


// ---- operator++ @ 00025bd0

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE(int) */

_Rb_tree_iterator<std::pair<int_const,std::string>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator++
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)param_1);
  *(undefined4 *)param_1 = uVar1;
  return this;
}


// ---- make_pair<std::string,int> @ 00025c10

/* std::pair<std::string, int> std::make_pair<std::string, int>(std::string, int) */

pair<std::string,int> *
std::make_pair<std::string,int>(pair<std::string,int> *param_1,string *param_2,int param_3)

{
  pair<std::string,int>::pair(param_1,param_2,&param_3);
  return param_1;
}


// ---- pair<std::string,int> @ 00025c44

/* std::pair<std::string const, int>::pair<std::string, int>(std::pair<std::string, int> const&) */

void __thiscall
std::pair<std::string_const,int>::pair<std::string,int>
          (pair<std::string_const,int> *this,pair *param_1)

{
  std::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


// ---- insert @ 00025c7a

/* std::map<std::string, int, std::less<std::string >, std::allocator<std::pair<std::string const,
   int> > >::insert(std::pair<std::string const, int> const&) */

pair * std::
       map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
       ::insert(pair *param_1)

{
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::insert_unique(param_1);
  return param_1;
}


// ---- operator+ @ 00025cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

string * std::operator+(string *param_1,char *param_2)

{
  std::string::string(param_1,(string *)param_2);
                    /* try { // try from 00025cda to 00025cde has its CatchHandler @ 00025ce4 */
  std::string::append((char *)param_1);
  return param_1;
}


// ---- operator+ @ 00025d12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  std::string::string(param_1,param_2);
                    /* try { // try from 00025d40 to 00025d44 has its CatchHandler @ 00025d4a */
  std::string::append(param_1);
  return param_1;
}


// ---- find @ 00025d78

/* std::map<std::string, int, std::less<std::string >, std::allocator<std::pair<std::string const,
   int> > >::find(std::string const&) */

string * std::
         map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
         ::find(string *param_1)

{
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::find(param_1);
  return param_1;
}


// ---- end @ 00025daa

/* std::map<std::string, int, std::less<std::string >, std::allocator<std::pair<std::string const,
   int> > >::end() */

map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>> *
__thiscall
std::map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>::
end(map<std::string,int,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    *this)

{
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::end();
  return this;
}


// ---- operator== @ 00025dd8

/* std::_Rb_tree_iterator<std::pair<std::string const, int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_iterator<std::pair<std::string const, int> > const&)
   const */

bool __thiscall
std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator==
          (_Rb_tree_iterator<std::pair<std::string_const,int>> *this,_Rb_tree_iterator *param_1)

{
  return *(int *)this == *(int *)param_1;
}


// ---- operator-> @ 00025df0

/* std::_Rb_tree_iterator<std::pair<std::string const, int> >::TEMPNAMEPLACEHOLDERVALUE() const */

int __thiscall
std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator->
          (_Rb_tree_iterator<std::pair<std::string_const,int>> *this)

{
  return *(int *)this + 0x10;
}


// ---- map @ 00025dfe

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::map() */

void __thiscall
std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::map
          (map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  allocator local_1d;
  allocator<std::pair<int_const,std::string>> local_1c [16];
  
  allocator<std::pair<int_const,std::string>>::allocator();
                    /* try { // try from 00025e2f to 00025e33 has its CatchHandler @ 00025e39 */
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::_Rb_tree((less *)this,&local_1d);
  allocator<std::pair<int_const,std::string>>::~allocator(local_1c);
  return;
}


// ---- make_pair<int,char_const*> @ 00025e72

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<int, char const*> std::make_pair<int, char const*>(int, char const*) */

int std::make_pair<int,char_const*>(int param_1,char *param_2)

{
  char *pcStack0000000c;
  
  pair<int,char_const*>::pair((pair<int,char_const*> *)param_1,(int *)&param_2,&pcStack0000000c);
  return param_1;
}


// ---- pair<int,char_const*> @ 00025ea6

/* std::pair<int const, std::string >::pair<int, char const*>(std::pair<int, char const*> const&) */

void __thiscall
std::pair<int_const,std::string>::pair<int,char_const*>
          (pair<int_const,std::string> *this,pair *param_1)

{
  allocator local_1c [16];
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::allocator<char>::allocator();
                    /* try { // try from 00025ee7 to 00025eeb has its CatchHandler @ 00025ef1 */
  std::string::string((string *)(this + 4),*(char **)(param_1 + 4),local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  return;
}


// ---- insert @ 00025f2a

/* std::map<int, std::string, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::insert(std::pair<int const, std::string > const&) */

pair * std::map<int,std::string,std::less<int>,std::allocator<std::pair<int_const,std::string>>>::
       insert(pair *param_1)

{
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  ::insert_unique(param_1);
  return param_1;
}


// ---- new_allocator @ 00025f5c

/* __gnu_cxx::new_allocator<std::string >::new_allocator() */

void __gnu_cxx::new_allocator<std::string>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 00025f62

/* __gnu_cxx::new_allocator<std::string >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::string>::~new_allocator(new_allocator<std::string> *this)

{
  return;
}


// ---- _Vector_base @ 00025f68

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_base(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 00025f92

/* std::_Vector_base<std::string, std::allocator<std::string > >::~_Vector_base() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::~_Vector_base
          (_Vector_base<std::string,std::allocator<std::string>> *this)

{
                    /* try { // try from 00025fc2 to 00025fc6 has its CatchHandler @ 00025fcc */
  _M_deallocate((string *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 00026004

/* std::_Vector_base<std::string, std::allocator<std::string > >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::~_Vector_impl
          (_Vector_impl *this)

{
  allocator<std::string>::~allocator((allocator<std::string> *)this);
  return;
}


// ---- ~allocator @ 0002602a

/* std::allocator<std::string >::~allocator() */

void __thiscall std::allocator<std::string>::~allocator(allocator<std::string> *this)

{
  __gnu_cxx::new_allocator<std::string>::~new_allocator((new_allocator<std::string> *)this);
  return;
}


// ---- _Destroy<std::string*> @ 00026050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string*>(std::string*, std::string*) */

void std::_Destroy<std::string*>(string *param_1,string *param_2)

{
  __destroy_aux<std::string*>(param_1,param_2,0,0x2605c);
  return;
}


// ---- _Construct<std::string,std::string> @ 00026080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::string, std::string >(std::string*, std::string const&) */

void std::_Construct<std::string,std::string>(string *param_1,string *param_2)

{
  string *this;
  
  this = operator_new(4,param_1);
  if (this != (string *)0x0) {
                    /* try { // try from 000260b6 to 000260ba has its CatchHandler @ 000260c0 */
    std::string::string(this,param_2);
  }
  return;
}


// ---- operator.delete @ 000260ec

/* operator delete(void*, void*) */

void operator_delete(void *param_1,void *param_2)

{
  return;
}


// ---- operator.new @ 000260f2

/* operator new(unsigned int, void*) */

void * operator_new(uint param_1,void *param_2)

{
  return param_2;
}


// ---- _M_insert_aux @ 000260fa

/* std::vector<std::string, std::allocator<std::string >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
          (vector<std::string,std::allocator<std::string>> *this,undefined4 param_2,string *param_3)

{
  string *this_00;
  undefined4 *puVar1;
  int *piVar2;
  string *psVar3;
  undefined4 uVar4;
  uint local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  string *local_3c;
  undefined4 local_38;
  uint local_34;
  string *local_30;
  undefined4 local_2c;
  string *local_28;
  undefined4 local_24;
  int local_20;
  string local_1c [16];
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_20 = size();
    if (local_20 == 0) {
      local_64 = 1;
    }
    else {
      local_64 = local_20 * 2;
    }
    local_34 = local_64;
    local_3c = (string *)
               _Vector_base<std::string,std::allocator<std::string>>::_M_allocate
                         ((_Vector_base<std::string,std::allocator<std::string>> *)this,local_64);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_38,&local_3c);
    local_40 = local_38;
    uVar4 = param_2;
                    /* try { // try from 0002626f to 000262e4 has its CatchHandler @ 000262f0 */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_48,(string **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_44,local_48,uVar4,local_38);
    local_40 = local_44;
    psVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    _Construct<std::string,std::string>((string *)*puVar1,psVar3);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                  *)&local_40);
    uVar4 = local_40;
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_50,(string **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_4c,param_2,local_50,uVar4);
    local_40 = local_4c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (local_58,local_54);
    _Vector_base<std::string,std::allocator<std::string>>::_M_deallocate
              ((string *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_38);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                   *)&local_40);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                    ::base((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                            *)&local_38);
    *(uint *)(this + 8) = local_34 * 4 + *piVar2;
  }
  else {
    _Construct<std::string,std::string>(*(string **)(this + 4),(string *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    std::string::string(local_1c,param_3);
    local_28 = (string *)(*(int *)(this + 4) + -4);
                    /* try { // try from 00026171 to 000261c5 has its CatchHandler @ 000261cb */
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_24,&local_28);
    local_30 = (string *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::__normal_iterator((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&local_2c,&local_30);
    copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
              (&local_20,param_2,local_2c,local_24);
    psVar3 = local_1c;
    this_00 = (string *)
              __gnu_cxx::
              __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
              operator*((__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
                         *)&param_2);
    std::string::operator=(this_00,psVar3);
    std::string::~string(local_1c);
  }
  return;
}


// ---- begin @ 000263fe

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


// ---- end @ 00026438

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


// ---- operator- @ 00026474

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


// ---- __normal_iterator @ 000264b4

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


// ---- base @ 000264c4

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::base() const */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> * __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
base(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this)

{
  return this;
}


// ---- ~allocator @ 000264cc

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- _M_erase @ 000264f2

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    p_Var1 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)param_1);
    _M_erase(this,p_Var1);
    p_Var1 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)param_1);
    destroy_node(this,param_1);
    param_1 = p_Var1;
  }
  return;
}


// ---- _M_begin @ 00026558

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_begin() */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_begin(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
           *this)

{
  return *(undefined4 *)(this + 8);
}


// ---- find @ 00026564

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::find(int
   const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
      ::find(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  *in_stack_00000008;
  int *in_stack_0000000c;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_iterator local_18 [4];
  _Rb_tree_node_base *local_14;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  while (local_c != (_Rb_tree_node *)0x0) {
    piVar3 = in_stack_0000000c;
    piVar2 = (int *)_S_key(local_c);
    cVar1 = less<int>::operator()((less<int> *)in_stack_00000008,piVar2,piVar3);
    if (cVar1 == '\0') {
      local_10 = local_c;
      local_c = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    else {
      local_c = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
  }
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_14,local_10);
  end();
  cVar1 = _Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                    ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_14,local_18);
  if (cVar1 == '\0') {
    piVar3 = (int *)_S_key(local_14);
    cVar1 = less<int>::operator()((less<int> *)in_stack_00000008,in_stack_0000000c,piVar3);
    if (cVar1 == '\0') {
      local_20 = local_14;
      goto LAB_0002666d;
    }
  }
  end();
  local_20 = local_1c;
LAB_0002666d:
  *param_1 = (int)local_20;
  return param_1;
}


// ---- end @ 00026680

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::end() */

_Rb_tree_iterator<std::pair<int_const,std::string>> *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::end(void)

{
  _Rb_tree_iterator<std::pair<int_const,std::string>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            (in_stack_00000004,(_Rb_tree_node *)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- operator* @ 000266b2

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
operator*(__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *this
         )

{
  return *(undefined4 *)this;
}


// ---- allocator @ 000266bc

/* std::allocator<std::pair<std::string const, int> >::allocator() */

void std::allocator<std::pair<std::string_const,int>>::allocator(void)

{
  __gnu_cxx::new_allocator<std::pair<std::string_const,int>>::new_allocator();
  return;
}


// ---- ~allocator @ 000266e2

/* std::allocator<std::pair<std::string const, int> >::~allocator() */

void __thiscall
std::allocator<std::pair<std::string_const,int>>::~allocator
          (allocator<std::pair<std::string_const,int>> *this)

{
  __gnu_cxx::new_allocator<std::pair<std::string_const,int>>::~new_allocator
            ((new_allocator<std::pair<std::string_const,int>> *)this);
  return;
}


// ---- _Rb_tree @ 00026708

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_Rb_tree(std::less<std::string > const&,
   std::allocator<std::pair<std::string const, int> > const&) */

void std::
     _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
     ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator local_1c [16];
  
  allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::
  allocator<std::pair<std::string_const,int>>(local_1c);
                    /* try { // try from 00026738 to 0002673c has its CatchHandler @ 00026742 */
  _Rb_tree_impl<std::less<std::string>,false>::_Rb_tree_impl((allocator *)param_1,(less *)local_1c);
  allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *)local_1c);
  return;
}


// ---- ~allocator @ 0002677c

/* std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *)this);
  return;
}


// ---- ~allocator @ 000267a2

/* std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *)this);
  return;
}


// ---- _M_erase @ 000267c8

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const, int> >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    p_Var1 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)param_1);
    _M_erase(this,p_Var1);
    p_Var1 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)param_1);
    destroy_node(this,param_1);
    param_1 = p_Var1;
  }
  return;
}


// ---- _M_begin @ 0002682e

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_M_begin() */

undefined4 __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_begin(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
           *this)

{
  return *(undefined4 *)(this + 8);
}


// ---- begin @ 0002683a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::begin()
    */

_Rb_tree_iterator<std::pair<int_const,std::string>> *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::begin(void)

{
  _Rb_tree_iterator<std::pair<int_const,std::string>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            (in_stack_00000004,*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
  return in_stack_00000004;
}


// ---- pair @ 0002686c

/* std::pair<std::string, int>::pair(std::string const&, int const&) */

void __thiscall
std::pair<std::string,int>::pair(pair<std::string,int> *this,string *param_1,int *param_2)

{
  std::string::string((string *)this,param_1);
  *(int *)(this + 4) = *param_2;
  return;
}


// ---- insert_unique @ 000268a0

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::insert_unique(std::pair<std::string const,
   int> const&) */

pair * std::
       _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
       ::insert_unique(pair *param_1)

{
  char cVar1;
  string *psVar2;
  string *psVar3;
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  *in_stack_00000008;
  pair *in_stack_0000000c;
  bool *pbVar4;
  _Rb_tree_node *local_34;
  bool local_2d;
  _Rb_tree_node_base local_2c [6];
  bool local_26;
  _Select1st<std::pair<std::string_const,int>> local_25;
  _Rb_tree_node_base local_24 [7];
  bool local_1d;
  _Rb_tree_iterator local_1c [4];
  _Rb_tree_node_base *local_18;
  _Select1st<std::pair<std::string_const,int>> local_12;
  char local_11;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  local_11 = '\x01';
  while (local_c != (_Rb_tree_node *)0x0) {
    local_10 = local_c;
    psVar2 = (string *)_S_key(local_c);
    psVar3 = (string *)
             _Select1st<std::pair<std::string_const,int>>::operator()(&local_12,in_stack_0000000c);
    local_11 = less<std::string>::operator()((less<std::string> *)in_stack_00000008,psVar3,psVar2);
    if (local_11 == '\0') {
      local_34 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
    else {
      local_34 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    local_c = local_34;
  }
  _Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)&local_18,local_10);
  if (local_11 != '\0') {
    begin();
    cVar1 = _Rb_tree_iterator<std::pair<std::string_const,int>>::operator==
                      ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)&local_18,local_1c);
    if (cVar1 != '\0') {
      local_1d = true;
      pbVar4 = &local_1d;
      _M_insert(local_24,(_Rb_tree_node_base *)in_stack_00000008,local_c);
      pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool>::pair
                ((pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool> *)param_1,
                 (_Rb_tree_iterator *)local_24,pbVar4);
      return param_1;
    }
    _Rb_tree_iterator<std::pair<std::string_const,int>>::operator--
              ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)&local_18);
  }
  psVar2 = (string *)
           _Select1st<std::pair<std::string_const,int>>::operator()(&local_25,in_stack_0000000c);
  psVar3 = (string *)_S_key(local_18);
  cVar1 = less<std::string>::operator()((less<std::string> *)in_stack_00000008,psVar3,psVar2);
  if (cVar1 == '\0') {
    local_2d = false;
    pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool> *)param_1,
               (_Rb_tree_iterator *)&local_18,&local_2d);
  }
  else {
    local_26 = true;
    pbVar4 = &local_26;
    _M_insert(local_2c,(_Rb_tree_node_base *)in_stack_00000008,local_c);
    pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool> *)param_1,
               (_Rb_tree_iterator *)local_2c,pbVar4);
  }
  return param_1;
}


// ---- find @ 00026a5e

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::find(std::string const&) */

string * std::
         _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
         ::find(string *param_1)

{
  char cVar1;
  string *psVar2;
  string *psVar3;
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  *in_stack_00000008;
  string *in_stack_0000000c;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_iterator local_18 [4];
  _Rb_tree_node_base *local_14;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  while (local_c != (_Rb_tree_node *)0x0) {
    psVar3 = in_stack_0000000c;
    psVar2 = (string *)_S_key(local_c);
    cVar1 = less<std::string>::operator()((less<std::string> *)in_stack_00000008,psVar2,psVar3);
    if (cVar1 == '\0') {
      local_10 = local_c;
      local_c = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    else {
      local_c = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
  }
  _Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)&local_14,local_10);
  end();
  cVar1 = _Rb_tree_iterator<std::pair<std::string_const,int>>::operator==
                    ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)&local_14,local_18);
  if (cVar1 == '\0') {
    psVar3 = (string *)_S_key(local_14);
    cVar1 = less<std::string>::operator()
                      ((less<std::string> *)in_stack_00000008,in_stack_0000000c,psVar3);
    if (cVar1 == '\0') {
      local_20 = local_14;
      goto LAB_00026b67;
    }
  }
  end();
  local_20 = local_1c;
LAB_00026b67:
  *(_Rb_tree_node_base **)param_1 = local_20;
  return param_1;
}


// ---- end @ 00026b7a

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::end() */

_Rb_tree_iterator<std::pair<std::string_const,int>> *
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::end(void)

{
  _Rb_tree_iterator<std::pair<std::string_const,int>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
            (in_stack_00000004,(_Rb_tree_node *)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- allocator @ 00026bac

/* std::allocator<std::pair<int const, std::string > >::allocator() */

void std::allocator<std::pair<int_const,std::string>>::allocator(void)

{
  __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::new_allocator();
  return;
}


// ---- ~allocator @ 00026bd2

/* std::allocator<std::pair<int const, std::string > >::~allocator() */

void __thiscall
std::allocator<std::pair<int_const,std::string>>::~allocator
          (allocator<std::pair<int_const,std::string>> *this)

{
  __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::~new_allocator
            ((new_allocator<std::pair<int_const,std::string>> *)this);
  return;
}


// ---- _Rb_tree @ 00026bf8

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree(std::less<int> const&, std::allocator<std::pair<int const, std::string > > const&) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_Rb_tree(less *param_1,allocator *param_2)

{
  allocator local_1c [16];
  
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::
  allocator<std::pair<int_const,std::string>>(local_1c);
                    /* try { // try from 00026c28 to 00026c2c has its CatchHandler @ 00026c32 */
  _Rb_tree_impl<std::less<int>,false>::_Rb_tree_impl((allocator *)param_1,(less *)local_1c);
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)local_1c);
  return;
}


// ---- ~allocator @ 00026c6c

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::~allocator() */

void __thiscall
std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *)this);
  return;
}


// ---- pair @ 00026c92

/* std::pair<int, char const*>::pair(int const&, char const* const&) */

void __thiscall
std::pair<int,char_const*>::pair(pair<int,char_const*> *this,int *param_1,char **param_2)

{
  *(int *)this = *param_1;
  *(char **)(this + 4) = *param_2;
  return;
}


// ---- insert_unique @ 00026cac

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::insert_unique(std::pair<int const, std::string > const&) */

pair * std::
       _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
       ::insert_unique(pair *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
  *in_stack_00000008;
  pair *in_stack_0000000c;
  bool *pbVar4;
  _Rb_tree_node *local_34;
  bool local_2d;
  _Rb_tree_node_base local_2c [6];
  bool local_26;
  _Select1st<std::pair<int_const,std::string>> local_25;
  _Rb_tree_node_base local_24 [7];
  bool local_1d;
  _Rb_tree_iterator local_1c [4];
  _Rb_tree_node_base *local_18;
  _Select1st<std::pair<int_const,std::string>> local_12;
  char local_11;
  _Rb_tree_node *local_10;
  _Rb_tree_node *local_c;
  
  local_c = (_Rb_tree_node *)_M_begin(in_stack_00000008);
  local_10 = (_Rb_tree_node *)_M_end(in_stack_00000008);
  local_11 = '\x01';
  while (local_c != (_Rb_tree_node *)0x0) {
    local_10 = local_c;
    piVar2 = (int *)_S_key(local_c);
    piVar3 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                              (&local_12,in_stack_0000000c);
    local_11 = less<int>::operator()((less<int> *)in_stack_00000008,piVar3,piVar2);
    if (local_11 == '\0') {
      local_34 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_c);
    }
    else {
      local_34 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_c);
    }
    local_c = local_34;
  }
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18,local_10);
  if (local_11 != '\0') {
    begin();
    cVar1 = _Rb_tree_iterator<std::pair<int_const,std::string>>::operator==
                      ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18,local_1c);
    if (cVar1 != '\0') {
      local_1d = true;
      pbVar4 = &local_1d;
      _M_insert(local_24,(_Rb_tree_node_base *)in_stack_00000008,local_c);
      pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
                ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
                 (_Rb_tree_iterator *)local_24,pbVar4);
      return param_1;
    }
    _Rb_tree_iterator<std::pair<int_const,std::string>>::operator--
              ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)&local_18);
  }
  piVar2 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                            (&local_25,in_stack_0000000c);
  piVar3 = (int *)_S_key(local_18);
  cVar1 = less<int>::operator()((less<int> *)in_stack_00000008,piVar3,piVar2);
  if (cVar1 == '\0') {
    local_2d = false;
    pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
               (_Rb_tree_iterator *)&local_18,&local_2d);
  }
  else {
    local_26 = true;
    pbVar4 = &local_26;
    _M_insert(local_2c,(_Rb_tree_node_base *)in_stack_00000008,local_c);
    pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
              ((pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *)param_1,
               (_Rb_tree_iterator *)local_2c,pbVar4);
  }
  return param_1;
}


// ---- _Vector_impl @ 00026e6a

/* std::_Vector_base<std::string, std::allocator<std::string >
   >::_Vector_impl::_Vector_impl(std::allocator<std::string > const&) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<std::string>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 00026eb0

/* std::allocator<std::string >::allocator(std::allocator<std::string > const&) */

void std::allocator<std::string>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::string>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 00026eda

/* __gnu_cxx::new_allocator<std::string >::new_allocator(__gnu_cxx::new_allocator<std::string >
   const&) */

void __gnu_cxx::new_allocator<std::string>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_deallocate @ 00026ee0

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


// ---- __destroy_aux<std::string*> @ 00026f12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<std::string*>(std::string*, std::string*, __false_type) */

void std::__destroy_aux<std::string*>(string *param_1,string *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    _Destroy<std::string>(param_1);
  }
  return;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00026f46

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::copy_backward<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- _M_allocate @ 00026f86

/* std::_Vector_base<std::string, std::allocator<std::string > >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<std::string,std::allocator<std::string>>::_M_allocate
          (_Vector_base<std::string,std::allocator<std::string>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<std::string>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00026fb2

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >
   >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string
   > > >, __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator++ @ 00026ff2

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


// ---- _Destroy<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00027000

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
            (param_1,param_2,0,0x2700c);
  return;
}


// ---- __normal_iterator @ 00027032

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


// ---- base @ 00027042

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


// ---- ~new_allocator @ 0002704a

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::~new_allocator
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>> *this)

{
  return;
}


// ---- _S_right @ 00027050

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_right(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_right(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ---- _S_left @ 0002705c

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_left(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_left(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ---- destroy_node @ 00027068

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::destroy_node(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::destroy_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
               *this,_Rb_tree_node *param_1)

{
  _Destroy<std::pair<int_const,std::string>>(param_1 + 0x10);
  _M_put_node(this,param_1);
  return;
}


// ---- allocator<std::pair<int_const,std::string>> @ 000270a4

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >::allocator<std::pair<int
   const, std::string > >(std::allocator<std::pair<int const, std::string > > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::
     allocator<std::pair<int_const,std::string>>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator();
  return;
}


// ---- _Rb_tree_impl @ 000270ca

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_Rb_tree_impl<std::less<int>,
   false>::_Rb_tree_impl(std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > >
   const&, std::less<int> const&) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_Rb_tree_impl<std::less<int>,false>::_Rb_tree_impl(allocator *param_1,less *param_2)

{
  allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocator(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(allocator **)(param_1 + 0xc) = param_1 + 4;
  *(allocator **)(param_1 + 0x10) = param_1 + 4;
  return;
}


// ---- _M_end @ 0002712a

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > > >::_M_end()
    */

_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_end(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
         *this)

{
  return this + 4;
}


// ---- _S_key @ 00027136

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_key(std::_Rb_tree_node<std::pair<int const, std::string > > const*) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<int_const,std::string>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<int_const,std::string>>::operator()(&local_9,ppVar1);
  return;
}


// ---- operator() @ 0002716c

/* std::less<int>::TEMPNAMEPLACEHOLDERVALUE(int const&, int const&) const */

bool __thiscall std::less<int>::operator()(less<int> *this,int *param_1,int *param_2)

{
  return *param_1 < *param_2;
}


// ---- _Rb_tree_iterator @ 00027184

/* std::_Rb_tree_iterator<std::pair<int const, std::string >
   >::_Rb_tree_iterator(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this,_Rb_tree_node *param_1)

{
  *(_Rb_tree_node **)this = param_1;
  return;
}


// ---- _S_key @ 00027192

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_key(std::_Rb_tree_node_base const*) */

void std::
     _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
     ::_S_key(_Rb_tree_node_base *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<int_const,std::string>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<int_const,std::string>>::operator()(&local_9,ppVar1);
  return;
}


// ---- new_allocator @ 000271c8

/* __gnu_cxx::new_allocator<std::pair<std::string const, int> >::new_allocator() */

void __gnu_cxx::new_allocator<std::pair<std::string_const,int>>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 000271ce

/* __gnu_cxx::new_allocator<std::pair<std::string const, int> >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::pair<std::string_const,int>>::~new_allocator
          (new_allocator<std::pair<std::string_const,int>> *this)

{
  return;
}


// ---- allocator<std::pair<std::string_const,int>> @ 000271d4

/* std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::allocator<std::pair<std::string const, int> >(std::allocator<std::pair<std::string const, int>
   > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::
     allocator<std::pair<std::string_const,int>>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::new_allocator();
  return;
}


// ---- _Rb_tree_impl @ 000271fa

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_Rb_tree_impl<std::less<std::string >,
   false>::_Rb_tree_impl(std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> > >
   const&, std::less<std::string > const&) */

void std::
     _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
     ::_Rb_tree_impl<std::less<std::string>,false>::_Rb_tree_impl(allocator *param_1,less *param_2)

{
  allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::allocator(param_1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(allocator **)(param_1 + 0xc) = param_1 + 4;
  *(allocator **)(param_1 + 0x10) = param_1 + 4;
  return;
}


// ---- ~new_allocator @ 0002725a

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::~new_allocator
          (new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>> *this)

{
  return;
}


// ---- _S_right @ 00027260

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_S_right(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_S_right(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ---- _S_left @ 0002726c

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_S_left(std::_Rb_tree_node_base*) */

undefined4
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_S_left(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


// ---- destroy_node @ 00027278

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> >
   >::destroy_node(std::_Rb_tree_node<std::pair<std::string const, int> >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::destroy_node(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
               *this,_Rb_tree_node *param_1)

{
  _Destroy<std::pair<std::string_const,int>>(param_1 + 0x10);
  _M_put_node(this,param_1);
  return;
}


// ---- _M_end @ 000272b4

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_M_end() */

_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
* __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_end(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
         *this)

{
  return this + 4;
}


// ---- operator() @ 000272c0

/* std::_Select1st<std::pair<std::string const, int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::string const, int> const&) const */

pair * __thiscall
std::_Select1st<std::pair<std::string_const,int>>::operator()
          (_Select1st<std::pair<std::string_const,int>> *this,pair *param_1)

{
  return param_1;
}


// ---- _S_key @ 000272c8

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> >
   >::_S_key(std::_Rb_tree_node<std::pair<std::string const, int> > const*) */

void std::
     _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
     ::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<std::string_const,int>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<std::string_const,int>>::operator()(&local_9,ppVar1);
  return;
}


// ---- operator() @ 000272fe

/* std::less<std::string >::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) const
    */

bool __thiscall
std::less<std::string>::operator()(less<std::string> *this,string *param_1,string *param_2)

{
  bool bVar1;
  
  bVar1 = operator<(param_1,param_2);
  return bVar1;
}


// ---- _Rb_tree_iterator @ 0002732c

/* std::_Rb_tree_iterator<std::pair<std::string const, int>
   >::_Rb_tree_iterator(std::_Rb_tree_node<std::pair<std::string const, int> >*) */

void __thiscall
std::_Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
          (_Rb_tree_iterator<std::pair<std::string_const,int>> *this,_Rb_tree_node *param_1)

{
  *(_Rb_tree_node **)this = param_1;
  return;
}


// ---- begin @ 0002733a

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::begin() */

_Rb_tree_iterator<std::pair<std::string_const,int>> *
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::begin(void)

{
  _Rb_tree_iterator<std::pair<std::string_const,int>> *in_stack_00000004;
  int in_stack_00000008;
  
  _Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
            (in_stack_00000004,*(_Rb_tree_node **)(in_stack_00000008 + 0xc));
  return in_stack_00000004;
}


// ---- _M_insert @ 0002736c

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_M_insert(std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*, std::pair<std::string const, int> const&) */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  string *psVar3;
  string *psVar4;
  _Rb_tree_node_base *in_stack_00000010;
  pair *in_stack_00000014;
  bool local_f;
  _Select1st<std::pair<std::string_const,int>> local_e;
  bool local_d;
  _Rb_tree_node_base *local_c;
  
  local_c = (_Rb_tree_node_base *)
            _M_create_node((_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
                            *)param_2,in_stack_00000014);
  local_f = false;
  if ((param_3 == (pair *)0x0) &&
     (p_Var2 = (_Rb_tree_node_base *)
               _M_end((_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
                       *)param_2), p_Var2 != in_stack_00000010)) {
    psVar3 = (string *)_S_key(in_stack_00000010);
    psVar4 = (string *)
             _Select1st<std::pair<std::string_const,int>>::operator()(&local_e,in_stack_00000014);
    cVar1 = less<std::string>::operator()((less<std::string> *)param_2,psVar4,psVar3);
    if (cVar1 == '\0') goto LAB_000273e7;
  }
  local_f = true;
LAB_000273e7:
  local_d = local_f;
  std::_Rb_tree_insert_and_rebalance(local_f,local_c,in_stack_00000010,param_2 + 4);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::string_const,int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::string_const,int>> *)param_1,(_Rb_tree_node *)local_c
            );
  return param_1;
}


// ---- pair @ 0002742c

/* std::pair<std::_Rb_tree_iterator<std::pair<std::string const, int> >,
   bool>::pair(std::_Rb_tree_iterator<std::pair<std::string const, int> > const&, bool const&) */

void __thiscall
std::pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool>::pair
          (pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool> *this,
          _Rb_tree_iterator *param_1,bool *param_2)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = (pair<std::_Rb_tree_iterator<std::pair<std::string_const,int>>,bool>)*param_2;
  return;
}


// ---- operator-- @ 00027446

/* std::_Rb_tree_iterator<std::pair<std::string const, int> >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<std::string_const,int>> * __thiscall
std::_Rb_tree_iterator<std::pair<std::string_const,int>>::operator--
          (_Rb_tree_iterator<std::pair<std::string_const,int>> *this)

{
  undefined4 uVar1;
  
  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}


// ---- _S_key @ 00027476

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_S_key(std::_Rb_tree_node_base const*) */

void std::
     _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
     ::_S_key(_Rb_tree_node_base *param_1)

{
  pair *ppVar1;
  _Select1st<std::pair<std::string_const,int>> local_9;
  
  ppVar1 = (pair *)_S_value(param_1);
  _Select1st<std::pair<std::string_const,int>>::operator()(&local_9,ppVar1);
  return;
}


// ---- new_allocator @ 000274ac

/* __gnu_cxx::new_allocator<std::pair<int const, std::string > >::new_allocator() */

void __gnu_cxx::new_allocator<std::pair<int_const,std::string>>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 000274b2

/* __gnu_cxx::new_allocator<std::pair<int const, std::string > >::~new_allocator() */

void __thiscall
__gnu_cxx::new_allocator<std::pair<int_const,std::string>>::~new_allocator
          (new_allocator<std::pair<int_const,std::string>> *this)

{
  return;
}


// ---- operator() @ 000274b8

/* std::_Select1st<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE(std::pair<int
   const, std::string > const&) const */

pair * __thiscall
std::_Select1st<std::pair<int_const,std::string>>::operator()
          (_Select1st<std::pair<int_const,std::string>> *this,pair *param_1)

{
  return param_1;
}


// ---- _M_insert @ 000274c0

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_insert(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*, std::pair<int const, std::string
   > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_insert(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,pair *param_3)

{
  char cVar1;
  _Rb_tree_node_base *p_Var2;
  int *piVar3;
  int *piVar4;
  _Rb_tree_node_base *in_stack_00000010;
  pair *in_stack_00000014;
  bool local_f;
  _Select1st<std::pair<int_const,std::string>> local_e;
  bool local_d;
  _Rb_tree_node_base *local_c;
  
  local_c = (_Rb_tree_node_base *)
            _M_create_node((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                            *)param_2,in_stack_00000014);
  local_f = false;
  if ((param_3 == (pair *)0x0) &&
     (p_Var2 = (_Rb_tree_node_base *)
               _M_end((_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                       *)param_2), p_Var2 != in_stack_00000010)) {
    piVar3 = (int *)_S_key(in_stack_00000010);
    piVar4 = (int *)_Select1st<std::pair<int_const,std::string>>::operator()
                              (&local_e,in_stack_00000014);
    cVar1 = less<int>::operator()((less<int> *)param_2,piVar4,piVar3);
    if (cVar1 == '\0') goto LAB_0002753b;
  }
  local_f = true;
LAB_0002753b:
  local_d = local_f;
  std::_Rb_tree_insert_and_rebalance(local_f,local_c,in_stack_00000010,param_2 + 4);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  _Rb_tree_iterator<std::pair<int_const,std::string>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<int_const,std::string>> *)param_1,(_Rb_tree_node *)local_c
            );
  return param_1;
}


// ---- pair @ 00027580

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, std::string > >,
   bool>::pair(std::_Rb_tree_iterator<std::pair<int const, std::string > > const&, bool const&) */

void __thiscall
std::pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>::pair
          (pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool> *this,
          _Rb_tree_iterator *param_1,bool *param_2)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = (pair<std::_Rb_tree_iterator<std::pair<int_const,std::string>>,bool>)*param_2;
  return;
}


// ---- operator-- @ 0002759a

/* std::_Rb_tree_iterator<std::pair<int const, std::string > >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<int_const,std::string>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::string>>::operator--
          (_Rb_tree_iterator<std::pair<int_const,std::string>> *this)

{
  undefined4 uVar1;
  
  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}


// ---- deallocate @ 000275ca

/* __gnu_cxx::new_allocator<std::string >::deallocate(std::string*, unsigned int) */

void __gnu_cxx::new_allocator<std::string>::deallocate(string *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _Destroy<std::string> @ 000275f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::string >(std::string*) */

void std::_Destroy<std::string>(string *param_1)

{
  std::string::~string(param_1);
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00027616

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (undefined4 param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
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
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_2);
  __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- allocate @ 00027670

/* __gnu_cxx::new_allocator<std::string >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::string>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 0002769a

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(__gnu_cxx::__normal_iterator<std::string*, std::vector<std::string,
   std::allocator<std::string > > >, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > >, __false_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_2,__normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 000276c1 to 000276f4 has its CatchHandler @ 00027717 */
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&param_2,&param_3);
    if (!bVar1) break;
    psVar2 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(&param_2);
    psVar3 = (string *)
             __gnu_cxx::
             __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
             operator*(param_1);
    _Construct<std::string,std::string>(psVar3,psVar2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(&param_2);
    __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
    ::operator++(param_1);
  }
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00027768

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
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&param_1,&param_2);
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


// ---- _Destroy<std::pair<int_const,std::string>> @ 000277c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<int const, std::string > >(std::pair<int const, std::string >*) */

void std::_Destroy<std::pair<int_const,std::string>>(pair *param_1)

{
  pair<int_const,std::string>::~pair((pair<int_const,std::string> *)param_1);
  return;
}


// ---- _M_put_node @ 000277e6

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_put_node(std::_Rb_tree_node<std::pair<int const, std::string > >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_put_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *this,_Rb_tree_node *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::deallocate
            ((_Rb_tree_node *)this,(uint)param_1);
  return;
}


// ---- new_allocator @ 00027812

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::new_allocator() */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
               (void)

{
  return;
}


// ---- allocator @ 00027818

/* std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::allocator(std::allocator<std::_Rb_tree_node<std::pair<int const, std::string > > > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocator
               (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
            ((new_allocator *)param_1);
  return;
}


// ---- _S_value @ 00027842

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_value(std::_Rb_tree_node<std::pair<int const, std::string > > const*) */

_Rb_tree_node *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_value(_Rb_tree_node *param_1)

{
  return param_1 + 0x10;
}


// ---- _S_value @ 0002784e

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_S_value(std::_Rb_tree_node_base const*) */

_Rb_tree_node_base *
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_S_value(_Rb_tree_node_base *param_1)

{
  return param_1 + 0x10;
}


// ---- new_allocator @ 0002785a

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::new_allocator() */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::new_allocator
               (void)

{
  return;
}


// ---- allocator @ 00027860

/* std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::allocator(std::allocator<std::_Rb_tree_node<std::pair<std::string const, int> > > const&) */

void std::allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::allocator
               (allocator *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::new_allocator
            ((new_allocator *)param_1);
  return;
}


// ---- _Destroy<std::pair<std::string_const,int>> @ 0002788a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::string const, int> >(std::pair<std::string const, int>*) */

void std::_Destroy<std::pair<std::string_const,int>>(pair *param_1)

{
  pair<std::string_const,int>::~pair((pair<std::string_const,int> *)param_1);
  return;
}


// ---- _M_put_node @ 000278b0

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> >
   >::_M_put_node(std::_Rb_tree_node<std::pair<std::string const, int> >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_put_node(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
              *this,_Rb_tree_node *param_1)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::deallocate
            ((_Rb_tree_node *)this,(uint)param_1);
  return;
}


// ---- _S_value @ 000278dc

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> >
   >::_S_value(std::_Rb_tree_node<std::pair<std::string const, int> > const*) */

_Rb_tree_node *
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_S_value(_Rb_tree_node *param_1)

{
  return param_1 + 0x10;
}


// ---- operator< @ 000278e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, std::string const&) */

bool std::operator<(string *param_1,string *param_2)

{
  byte extraout_var;
  
  std::string::compare(param_1);
  return (bool)(extraout_var >> 7);
}


// ---- _M_create_node @ 00027914

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_M_create_node(std::pair<std::string const,
   int> const&) */

int __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_create_node(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
                 *this,pair *param_1)

{
  int iVar1;
  
  iVar1 = _M_get_node(this);
                    /* try { // try from 00027946 to 0002794a has its CatchHandler @ 00027950 */
  _Construct<std::pair<std::string_const,int>,std::pair<std::string_const,int>>
            ((pair *)(iVar1 + 0x10),param_1);
  return iVar1;
}


// ---- _S_value @ 0002799a

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_S_value(std::_Rb_tree_node_base const*) */

_Rb_tree_node_base *
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_S_value(_Rb_tree_node_base *param_1)

{
  return param_1 + 0x10;
}


// ---- _M_create_node @ 000279a6

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_create_node(std::pair<int const, std::string > const&) */

int __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_create_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
                 *this,pair *param_1)

{
  int iVar1;
  
  iVar1 = _M_get_node(this);
                    /* try { // try from 000279d8 to 000279dc has its CatchHandler @ 000279e2 */
  _Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>>
            ((pair *)(iVar1 + 0x10),param_1);
  return iVar1;
}


// ---- __copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>> @ 00027a2c

/* __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > std::__copy_backward_output_normal_iterator<std::string*,
   __gnu_cxx::__normal_iterator<std::string*, std::vector<std::string, std::allocator<std::string >
   > > >(std::string*, std::string*, __gnu_cxx::__normal_iterator<std::string*,
   std::vector<std::string, std::allocator<std::string > > >, __true_type) */

__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>> *
std::
__copy_backward_output_normal_iterator<std::string*,__gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>>
          (__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
           *param_1,string *param_2,string *param_3,
          __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>
          param_4)

{
  undefined4 *puVar1;
  string *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
           base(&param_4);
  local_10 = __copy_backward_aux<std::string*,std::string*>(param_2,param_3,(string *)*puVar1);
  __gnu_cxx::__normal_iterator<std::string*,std::vector<std::string,std::allocator<std::string>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 00027a84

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


// ---- deallocate @ 00027ac8

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::deallocate(std::_Rb_tree_node<std::pair<int const, std::string > >*, unsigned int) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::deallocate
               (_Rb_tree_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- new_allocator @ 00027aee

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::new_allocator(__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   > const&) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::new_allocator
               (new_allocator *param_1)

{
  return;
}


// ---- new_allocator @ 00027af4

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::new_allocator(__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   > const&) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::new_allocator
               (new_allocator *param_1)

{
  return;
}


// ---- deallocate @ 00027afa

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::deallocate(std::_Rb_tree_node<std::pair<std::string const, int> >*, unsigned int) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::deallocate
               (_Rb_tree_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- _M_get_node @ 00027b20

/* std::_Rb_tree<std::string, std::pair<std::string const, int>,
   std::_Select1st<std::pair<std::string const, int> >, std::less<std::string >,
   std::allocator<std::pair<std::string const, int> > >::_M_get_node() */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
::_M_get_node(_Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
              *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::allocate
            ((uint)this,(void *)0x1);
  return;
}


// ---- _Construct<std::pair<std::string_const,int>,std::pair<std::string_const,int>> @ 00027b4a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<std::string const, int>, std::pair<std::string const, int>
   >(std::pair<std::string const, int>*, std::pair<std::string const, int> const&) */

void std::_Construct<std::pair<std::string_const,int>,std::pair<std::string_const,int>>
               (pair *param_1,pair *param_2)

{
  pair<std::string_const,int> *this;
  
  this = operator_new(8,param_1);
  if (this != (pair<std::string_const,int> *)0x0) {
                    /* try { // try from 00027b80 to 00027b84 has its CatchHandler @ 00027b8a */
    pair<std::string_const,int>::pair(this,param_2);
  }
  return;
}


// ---- pair @ 00027bb6

/* std::pair<std::string const, int>::pair(std::pair<std::string const, int> const&) */

void __thiscall
std::pair<std::string_const,int>::pair(pair<std::string_const,int> *this,pair *param_1)

{
  std::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


// ---- _M_get_node @ 00027bec

/* std::_Rb_tree<int, std::pair<int const, std::string >, std::_Select1st<std::pair<int const,
   std::string > >, std::less<int>, std::allocator<std::pair<int const, std::string > >
   >::_M_get_node() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
::_M_get_node(_Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
              *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocate
            ((uint)this,(void *)0x1);
  return;
}


// ---- _Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>> @ 00027c16

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<int const, std::string >, std::pair<int const, std::string >
   >(std::pair<int const, std::string >*, std::pair<int const, std::string > const&) */

void std::_Construct<std::pair<int_const,std::string>,std::pair<int_const,std::string>>
               (pair *param_1,pair *param_2)

{
  pair<int_const,std::string> *this;
  
  this = operator_new(8,param_1);
  if (this != (pair<int_const,std::string> *)0x0) {
                    /* try { // try from 00027c4c to 00027c50 has its CatchHandler @ 00027c56 */
    pair<int_const,std::string>::pair(this,param_2);
  }
  return;
}


// ---- pair @ 00027c82

/* std::pair<int const, std::string >::pair(std::pair<int const, std::string > const&) */

void __thiscall
std::pair<int_const,std::string>::pair(pair<int_const,std::string> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return;
}


// ---- __copy_backward_aux<std::string*,std::string*> @ 00027cbe

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward_aux<std::string*, std::string*>(std::string*, std::string*,
   std::string*) */

string * std::__copy_backward_aux<std::string*,std::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  
  psVar1 = (string *)
           __copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
                     (param_1,param_2,param_3);
  return psVar1;
}


// ---- allocate @ 00027cea

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string const, int> >
   >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::string_const,int>>>::allocate
               (uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0x18);
  return;
}


// ---- allocate @ 00027d1a

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::string > >
   >::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::string>>>::allocate
               (uint param_1,void *param_2)

{
  operator_new((int)param_2 * 0x18);
  return;
}


// ---- copy @ 00027d4a

/* std::__copy_backward_dispatch<std::string*, std::string*, __false_type>::copy(std::string*,
   std::string*, std::string*) */

void std::__copy_backward_dispatch<std::string*,std::string*,__false_type>::copy
               (string *param_1,string *param_2,string *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x27d56;
  __iterator_category<std::string*>((string **)&local_9);
  __copy_backward<std::string*,std::string*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __iterator_category<std::string*> @ 00027d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::string*>::iterator_category
   std::__iterator_category<std::string*>(std::string* const&) */

string ** std::__iterator_category<std::string*>(string **param_1)

{
  return param_1;
}


// ---- __copy_backward<std::string*,std::string*> @ 00027d96

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::string* std::__copy_backward<std::string*, std::string*>(std::string*, std::string*,
   std::string*, std::random_access_iterator_tag) */

string * std::__copy_backward<std::string*,std::string*>
                   (int param_1,string *param_2,string *param_3)

{
  int local_c;
  
  for (local_c = (int)param_2 - param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    param_2 = param_2 + -4;
    param_3 = param_3 + -4;
    std::string::operator=(param_3,param_2);
  }
  return param_3;
}


// ---- hc12Wrapper @ 00027f00

/* hc12Wrapper::hc12Wrapper() */

void __thiscall hc12Wrapper::hc12Wrapper(hc12Wrapper *this)

{
  baseWrapper::baseWrapper((baseWrapper *)this,1);
  *(undefined **)this = PTR_vtable_00035598 + 8;
  return;
}


// ---- hc12Wrapper @ 00027f36

/* hc12Wrapper::hc12Wrapper() */

void __thiscall hc12Wrapper::hc12Wrapper(hc12Wrapper *this)

{
  baseWrapper::baseWrapper((baseWrapper *)this,1);
  *(undefined **)this = PTR_vtable_00035598 + 8;
  return;
}


// ---- ~hc12Wrapper @ 00027f6c

/* WARNING: Removing unreachable block (ram,0x00027fa7) */
/* hc12Wrapper::~hc12Wrapper() */

void __thiscall hc12Wrapper::~hc12Wrapper(hc12Wrapper *this)

{
  *(undefined **)this = PTR_vtable_00035598 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  return;
}


// ---- ~hc12Wrapper @ 00027fba

/* WARNING: Removing unreachable block (ram,0x00027ff5) */
/* hc12Wrapper::~hc12Wrapper() */

void __thiscall hc12Wrapper::~hc12Wrapper(hc12Wrapper *this)

{
  *(undefined **)this = PTR_vtable_00035598 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  return;
}


// ---- ~hc12Wrapper @ 00028008

/* hc12Wrapper::~hc12Wrapper() */

void __thiscall hc12Wrapper::~hc12Wrapper(hc12Wrapper *this)

{
  *(undefined **)this = PTR_vtable_00035598 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  operator_delete(this);
  return;
}


// ---- getSatelliteList @ 00028056

/* hc12Wrapper::getSatelliteList() */

vector<satInfo,std::allocator<satInfo>> * hc12Wrapper::getSatelliteList(void)

{
  char cVar1;
  int iVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  vector<satInfo,std::allocator<satInfo>> *in_stack_00000004;
  int in_stack_00000008;
  string local_17c [16];
  string local_16c [16];
  string local_15c [16];
  satInfo local_14c [36];
  uint local_128;
  int local_124;
  uint local_120;
  allocator local_11c [16];
  allocator local_10c [16];
  allocator local_fc [28];
  int local_e0;
  char local_dc [192];
  allocator local_1c [16];
  
  std::allocator<satInfo>::allocator();
                    /* try { // try from 00028086 to 0002808a has its CatchHandler @ 00028090 */
  std::vector<satInfo,std::allocator<satInfo>>::vector(in_stack_00000004,local_1c);
  std::allocator<satInfo>::~allocator((allocator<satInfo> *)local_1c);
                    /* try { // try from 000280e0 to 000280e4 has its CatchHandler @ 000285b7 */
  local_e0 = getHC12ModuleRecvSatList(*(undefined4 *)(in_stack_00000008 + 8),1,local_dc);
  if (local_e0 == 0) {
    std::allocator<char>::allocator();
                    /* try { // try from 00028123 to 00028127 has its CatchHandler @ 0002812d */
    std::string::string((string *)local_1c,local_dc,local_fc);
    std::allocator<char>::~allocator((allocator<char> *)local_fc);
    std::allocator<std::string>::allocator();
                    /* try { // try from 0002818b to 0002818f has its CatchHandler @ 00028195 */
    std::vector<std::string,std::allocator<std::string>>::vector
              ((vector<std::string,std::allocator<std::string>> *)local_fc,local_10c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_10c);
    std::allocator<char>::allocator();
                    /* try { // try from 000281fa to 000281fe has its CatchHandler @ 00028258 */
    std::string::string((string *)local_10c,",",local_11c);
                    /* try { // try from 00028214 to 00028218 has its CatchHandler @ 0002821e */
    baseWrapper::tokenize((string *)local_1c,(vector *)local_fc,(string *)local_10c);
                    /* try { // try from 0002824e to 00028252 has its CatchHandler @ 00028258 */
    std::string::~string((string *)local_10c);
    std::allocator<char>::~allocator((allocator<char> *)local_11c);
                    /* try { // try from 0002829d to 000282a1 has its CatchHandler @ 0002856e */
    satInfo::satInfo((satInfo *)local_11c);
                    /* try { // try from 000282af to 0002835f has its CatchHandler @ 00028548 */
    local_120 = std::vector<std::string,std::allocator<std::string>>::size();
    local_120 = local_120 / 3;
    if (local_120 != 0) {
      std::vector<satInfo,std::allocator<satInfo>>::reserve(in_stack_00000004,local_120);
    }
    iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
    local_124 = ((iVar2 - 1U) / 3) * 3 + 1;
    for (local_128 = 1; (int)(local_128 + 2) < local_124; local_128 = local_128 + 3) {
      psVar3 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 2)
      ;
      std::string::string(local_15c,psVar3);
      psVar3 = local_15c;
                    /* try { // try from 0002837c to 00028390 has its CatchHandler @ 0002849c */
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 1)
      ;
      std::string::string(local_16c,psVar4);
      psVar4 = local_16c;
                    /* try { // try from 000283a8 to 000283bc has its CatchHandler @ 00028462 */
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128);
      std::string::string(local_17c,psVar5);
                    /* try { // try from 000283ce to 000283d2 has its CatchHandler @ 00028428 */
      satInfo::satInfo(local_14c,local_17c,psVar4,psVar3);
                    /* try { // try from 000283e4 to 000283e8 has its CatchHandler @ 000283ee */
      satInfo::operator=((satInfo *)local_11c,local_14c);
                    /* try { // try from 0002841e to 00028422 has its CatchHandler @ 00028428 */
      satInfo::~satInfo(local_14c);
                    /* try { // try from 00028458 to 0002845c has its CatchHandler @ 00028462 */
      std::string::~string(local_17c);
                    /* try { // try from 00028492 to 00028496 has its CatchHandler @ 0002849c */
      std::string::~string(local_16c);
                    /* try { // try from 000284cf to 000284fe has its CatchHandler @ 00028548 */
      std::string::~string(local_15c);
      cVar1 = satInfo::isValid((satInfo *)local_11c);
      if (cVar1 != '\0') {
        std::vector<satInfo,std::allocator<satInfo>>::push_back
                  (in_stack_00000004,(satInfo *)local_11c);
      }
    }
                    /* try { // try from 0002851a to 0002851e has its CatchHandler @ 0002856e */
    satInfo::~satInfo((satInfo *)local_11c);
                    /* try { // try from 0002852c to 00028530 has its CatchHandler @ 00028594 */
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_fc);
                    /* try { // try from 0002853b to 0002853f has its CatchHandler @ 000285b7 */
    std::string::~string((string *)local_1c);
  }
  return in_stack_00000004;
}


// ---- getGPSDescription @ 000285f2

/* hc12Wrapper::getGPSDescription() */

string * hc12Wrapper::getGPSDescription(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  char local_cc [192];
  
  uVar1 = 0x28602;
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002863b to 0002865d has its CatchHandler @ 00028663 */
    uVar1 = getHC12ModuleDescString(*(undefined4 *)(in_stack_00000008 + 8),1,local_cc,uVar1);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    std::string::operator=(in_stack_00000004,local_cc);
  }
  return in_stack_00000004;
}


// ---- getIrigAntennaDelay @ 0002869e

/* hc12Wrapper::getIrigAntennaDelay() */

undefined4 __thiscall hc12Wrapper::getIrigAntennaDelay(hc12Wrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = getHC12ModuleCableDelay(*(undefined4 *)(this + 8),8,&local_14,0x286ab);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setIrigAntennaDelay @ 000286f8

/* hc12Wrapper::setIrigAntennaDelay(long) */

void __thiscall hc12Wrapper::setIrigAntennaDelay(hc12Wrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = setHC12ModuleCableDelay(*(undefined4 *)(this + 8),8,param_1,0x28702);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- get1ppsAntennaDelay @ 00028736

/* hc12Wrapper::get1ppsAntennaDelay() */

undefined4 __thiscall hc12Wrapper::get1ppsAntennaDelay(hc12Wrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = getHC12ModuleCableDelay(*(undefined4 *)(this + 8),0x10,&local_14,0x28743);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- set1ppsAntennaDelay @ 00028790

/* hc12Wrapper::set1ppsAntennaDelay(long) */

void __thiscall hc12Wrapper::set1ppsAntennaDelay(hc12Wrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = setHC12ModuleCableDelay(*(undefined4 *)(this + 8),0x10,param_1,0x2879a);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getFreqSteerAntennaDelay @ 000287ce

/* hc12Wrapper::getFreqSteerAntennaDelay() */

undefined4 __thiscall hc12Wrapper::getFreqSteerAntennaDelay(hc12Wrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = getHC12ModuleCableDelay(*(undefined4 *)(this + 8),0x22,&local_14,0x287db);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setFreqSteerAntennaDelay @ 00028828

/* hc12Wrapper::setFreqSteerAntennaDelay(long) */

void __thiscall hc12Wrapper::setFreqSteerAntennaDelay(hc12Wrapper *this,long param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = setHC12ModuleCableDelay(*(undefined4 *)(this + 8),0x22,param_1,0x28832);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getLeapSecInfo @ 00028866

/* hc12Wrapper::getLeapSecInfo() */

string * hc12Wrapper::getLeapSecInfo(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_3c [40];
  int local_14;
  int local_10;
  
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 000288a8 to 000288e6 has its CatchHandler @ 000288ec */
    uVar1 = getHC12ModuleLeapSecInfo(*(undefined4 *)(in_stack_00000008 + 8),&local_10,&local_14);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      sprintf(local_3c,"%d %d",local_10,local_14);
      std::string::operator=(in_stack_00000004,local_3c);
    }
  }
  return in_stack_00000004;
}


// ---- setLeapSecInfo @ 0002891a

/* hc12Wrapper::setLeapSecInfo(int) */

void __thiscall hc12Wrapper::setLeapSecInfo(hc12Wrapper *this,int param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = setHC12ModuleLeapSecInfo(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getLocalTZOffsetMins @ 00028956

/* hc12Wrapper::getLocalTZOffsetMins() */

undefined4 __thiscall hc12Wrapper::getLocalTZOffsetMins(hc12Wrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0xffffffff;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = getHC12ModuleLocalTimeZoneOffsetInMinutes(*(undefined4 *)(this + 8),&local_14);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- setLocalTZOffsetMins @ 000289ae

/* hc12Wrapper::setLocalTZOffsetMins(int) */

void __thiscall hc12Wrapper::setLocalTZOffsetMins(hc12Wrapper *this,int param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = setHC12ModuleLocalTimeZoneOffsetInMinutes(*(undefined4 *)(this + 8),param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getGPSTraim @ 000289ea

/* hc12Wrapper::getGPSTraim() */

string * hc12Wrapper::getGPSTraim(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar1;
  char local_2c [32];
  
  uVar1 = 0x289f7;
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 00028a2a to 00028a4f has its CatchHandler @ 00028a55 */
    uVar1 = getHC12ModuleGpsTraim(*(undefined4 *)(in_stack_00000008 + 8),1,local_2c,uVar1);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_2c);
    }
  }
  return in_stack_00000004;
}


// ---- setGPSTraim @ 00028a84

/* hc12Wrapper::setGPSTraim(std::string&) */

void hc12Wrapper::setGPSTraim(string *param_1)

{
  char *__src;
  undefined4 uVar1;
  char local_2c [32];
  
  uVar1 = 0x28a91;
  if (param_1[0xc] != (string)0x0) {
    __src = (char *)std::string::c_str();
    strcpy(local_2c,__src);
    uVar1 = setHC12ModuleGpsTraim(*(undefined4 *)(param_1 + 8),1,local_2c,uVar1);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return;
}


// ---- getDSTInfo @ 00028ae4

/* hc12Wrapper::getDSTInfo() */

vector<int,std::allocator<int>> * hc12Wrapper::getDSTInfo(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  vector<int,std::allocator<int>> *in_stack_00000004;
  int in_stack_00000008;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  std::vector<int,std::allocator<int>>::vector(in_stack_00000004,8);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 00028b44 to 00028c0c has its CatchHandler @ 00028c19 */
    uVar1 = getHC12ModuleDST_Settings
                      (*(undefined4 *)(in_stack_00000008 + 8),&local_10,&local_14,&local_18,
                       &local_1c,&local_20,&local_24,&local_28,&local_2c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,0);
      *puVar2 = local_10;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,1);
      *puVar2 = local_14;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,2);
      *puVar2 = local_18;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,3);
      *puVar2 = local_1c;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,4);
      *puVar2 = local_20;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,5);
      *puVar2 = local_24;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,6);
      *puVar2 = local_28;
      puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::operator[](in_stack_00000004,7);
      *puVar2 = local_2c;
    }
  }
  return in_stack_00000004;
}


// ---- setDSTInfo @ 00028c48

/* hc12Wrapper::setDSTInfo(std::vector<int, std::allocator<int> >&) */

void __thiscall hc12Wrapper::setDSTInfo(hc12Wrapper *this,vector *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = std::vector<int,std::allocator<int>>::size();
    if (7 < uVar1) {
      puVar2 = (undefined4 *)
               std::vector<int,std::allocator<int>>::operator[]
                         ((vector<int,std::allocator<int>> *)param_1,7);
      uVar3 = setHC12ModuleDST_TimeType(*(undefined4 *)(this + 8),*puVar2);
      *(undefined4 *)(this + 0x10) = uVar3;
      piVar4 = (int *)std::vector<int,std::allocator<int>>::operator[]
                                ((vector<int,std::allocator<int>> *)param_1,7);
      if (*piVar4 != -1) {
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,2);
        uVar3 = *puVar2;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,1);
        uVar5 = *puVar2;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,0);
        uVar3 = setHC12ModuleDST_StartDate(*(undefined4 *)(this + 8),*puVar2,uVar5,uVar3);
        *(undefined4 *)(this + 0x10) = uVar3;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,5);
        uVar3 = *puVar2;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,4);
        uVar5 = *puVar2;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,3);
        uVar3 = setHC12ModuleDST_EndDate(*(undefined4 *)(this + 8),*puVar2,uVar5,uVar3);
        *(undefined4 *)(this + 0x10) = uVar3;
        puVar2 = (undefined4 *)
                 std::vector<int,std::allocator<int>>::operator[]
                           ((vector<int,std::allocator<int>> *)param_1,6);
        uVar3 = setHC12ModuleDST_Hour(*(undefined4 *)(this + 8),*puVar2);
        *(undefined4 *)(this + 0x10) = uVar3;
      }
    }
  }
  return;
}


// ---- getHC12SoftwareVersion @ 00028d78

/* hc12Wrapper::getHC12SoftwareVersion() */

string * hc12Wrapper::getHC12SoftwareVersion(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_10c [256];
  
  std::string::string(in_stack_00000004);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 00028dbf to 00028dea has its CatchHandler @ 00028df0 */
    uVar1 = getHC12SW_Version(*(undefined4 *)(in_stack_00000008 + 8),local_10c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_10c);
    }
  }
  return in_stack_00000004;
}


// ---- getLFR_Statistics @ 00028e2a

/* hc12Wrapper::getLFR_Statistics(int*, int*) */

void __thiscall hc12Wrapper::getLFR_Statistics(hc12Wrapper *this,int *param_1,int *param_2)

{
  undefined4 uVar1;
  char local_10c [256];
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    local_10c[0] = '\0';
    uVar1 = getHC12ModuleLFR_Stats(*(undefined4 *)(this + 8),local_10c);
    *(undefined4 *)(this + 0x10) = uVar1;
    sscanf(local_10c,"%d %d",param_1,param_2);
  }
  return;
}


// ---- SetE1T1_Mode @ 00028e92

/* hc12Wrapper::SetE1T1_Mode(int) */

void __thiscall hc12Wrapper::SetE1T1_Mode(hc12Wrapper *this,int param_1)

{
  undefined4 uVar1;
  undefined1 local_10c [256];
  
  if (this[0xc] != (hc12Wrapper)0x0) {
    local_10c[0] = 0;
    uVar1 = setHC12ModuleE1T1_FreqSelect(*(undefined4 *)(this + 8),param_1,local_10c,0x28ea2);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getT1E1Values @ 00028ee2

/* hc12Wrapper::getT1E1Values() */

vector<std::string,std::allocator<std::string>> * hc12Wrapper::getT1E1Values(void)

{
  undefined4 uVar1;
  vector<std::string,std::allocator<std::string>> *in_stack_00000004;
  int in_stack_00000008;
  allocator local_13c [28];
  uint local_120;
  char local_11c [256];
  allocator local_1c [16];
  
  std::allocator<std::string>::allocator();
                    /* try { // try from 00028f12 to 00028f16 has its CatchHandler @ 00028f1c */
  std::vector<std::string,std::allocator<std::string>>::vector(in_stack_00000004,local_1c);
  std::allocator<std::string>::~allocator((allocator<std::string> *)local_1c);
                    /* try { // try from 00028f73 to 00028f77 has its CatchHandler @ 000295a9 */
  uVar1 = getHC12ModuleE1T1_FreqSelect(*(undefined4 *)(in_stack_00000008 + 8),local_11c);
  *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
  if (*(int *)(in_stack_00000008 + 0x10) == 0) {
    local_120 = atoi(local_11c);
    if (local_120 == 3) {
      std::allocator<char>::allocator();
                    /* try { // try from 0002919e to 000291a2 has its CatchHandler @ 000291eb */
      std::string::string((string *)local_1c,"t1",local_13c);
                    /* try { // try from 000291ad to 000291b1 has its CatchHandler @ 000291b7 */
      std::vector<std::string,std::allocator<std::string>>::push_back
                (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 000291e1 to 000291e5 has its CatchHandler @ 000291eb */
      std::string::~string((string *)local_1c);
      std::allocator<char>::~allocator((allocator<char> *)local_13c);
      std::allocator<char>::allocator();
                    /* try { // try from 00029250 to 00029254 has its CatchHandler @ 0002929d */
      std::string::string((string *)local_1c,"yes",local_13c);
                    /* try { // try from 0002925f to 00029263 has its CatchHandler @ 00029269 */
      std::vector<std::string,std::allocator<std::string>>::push_back
                (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 00029293 to 00029297 has its CatchHandler @ 0002929d */
      std::string::~string((string *)local_1c);
      std::allocator<char>::~allocator((allocator<char> *)local_13c);
    }
    else if ((int)local_120 < 4) {
      if (local_120 < 2) {
        std::allocator<char>::allocator();
                    /* try { // try from 00029035 to 00029039 has its CatchHandler @ 00029082 */
        std::string::string((string *)local_1c,"t1",local_13c);
                    /* try { // try from 00029044 to 00029048 has its CatchHandler @ 0002904e */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 00029078 to 0002907c has its CatchHandler @ 00029082 */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
        std::allocator<char>::allocator();
                    /* try { // try from 000290e7 to 000290eb has its CatchHandler @ 00029134 */
        std::string::string((string *)local_1c,"no",local_13c);
                    /* try { // try from 000290f6 to 000290fa has its CatchHandler @ 00029100 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 0002912a to 0002912e has its CatchHandler @ 00029134 */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
      }
    }
    else if (0x3f < (int)local_120) {
      if ((int)local_120 < 0x42) {
        std::allocator<char>::allocator();
                    /* try { // try from 00029307 to 0002930b has its CatchHandler @ 00029354 */
        std::string::string((string *)local_1c,"e1",local_13c);
                    /* try { // try from 00029316 to 0002931a has its CatchHandler @ 00029320 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 0002934a to 0002934e has its CatchHandler @ 00029354 */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
        std::allocator<char>::allocator();
                    /* try { // try from 000293b9 to 000293bd has its CatchHandler @ 00029406 */
        std::string::string((string *)local_1c,"no",local_13c);
                    /* try { // try from 000293c8 to 000293cc has its CatchHandler @ 000293d2 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 000293fc to 00029400 has its CatchHandler @ 00029406 */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
      }
      else if (local_120 == 0x42) {
        std::allocator<char>::allocator();
                    /* try { // try from 00029470 to 00029474 has its CatchHandler @ 000294bd */
        std::string::string((string *)local_1c,"e1",local_13c);
                    /* try { // try from 0002947f to 00029483 has its CatchHandler @ 00029489 */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 000294b3 to 000294b7 has its CatchHandler @ 000294bd */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
        std::allocator<char>::allocator();
                    /* try { // try from 00029522 to 00029526 has its CatchHandler @ 0002956f */
        std::string::string((string *)local_1c,"yes",local_13c);
                    /* try { // try from 00029531 to 00029535 has its CatchHandler @ 0002953b */
        std::vector<std::string,std::allocator<std::string>>::push_back
                  (in_stack_00000004,(string *)local_1c);
                    /* try { // try from 00029565 to 00029569 has its CatchHandler @ 0002956f */
        std::string::~string((string *)local_1c);
        std::allocator<char>::~allocator((allocator<char> *)local_13c);
      }
    }
  }
  return in_stack_00000004;
}


// ---- setT1E1Values @ 000295e4

/* hc12Wrapper::setT1E1Values(std::vector<std::string, std::allocator<std::string > >&) */

void __thiscall hc12Wrapper::setT1E1Values(hc12Wrapper *this,vector *param_1)

{
  bool bVar1;
  string *psVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_110;
  undefined1 local_10c [256];
  
  pcVar4 = "e1";
  psVar2 = (string *)
           std::vector<std::string,std::allocator<std::string>>::operator[]
                     ((vector<std::string,std::allocator<std::string>> *)param_1,0);
  bVar1 = std::operator==(psVar2,pcVar4);
  if (bVar1) {
    pcVar4 = "yes";
    psVar2 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)param_1,1);
    bVar1 = std::operator==(psVar2,pcVar4);
    if (bVar1) {
      local_110 = 0x42;
    }
    else {
      local_110 = 0x40;
    }
  }
  else {
    pcVar4 = "yes";
    psVar2 = (string *)
             std::vector<std::string,std::allocator<std::string>>::operator[]
                       ((vector<std::string,std::allocator<std::string>> *)param_1,1);
    bVar1 = std::operator==(psVar2,pcVar4);
    if (bVar1) {
      local_110 = 3;
    }
    else {
      local_110 = 0;
    }
  }
  uVar3 = setHC12ModuleE1T1_FreqSelect(*(undefined4 *)(this + 8),local_110,local_10c);
  *(undefined4 *)(this + 0x10) = uVar3;
  return;
}


// ---- getTimeSrcEnable @ 000296d4

/* hc12Wrapper::getTimeSrcEnable(SubModuleType_e) */

undefined1 __thiscall hc12Wrapper::getTimeSrcEnable(hc12Wrapper *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char local_11c [271];
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = getHC12ModuleEnable(*(undefined4 *)(this + 8),param_2,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      iVar2 = strcmp(local_11c,"ON");
      if (iVar2 == 0) {
        local_d = 0;
      }
      else {
        local_d = 1;
      }
    }
  }
  return local_d;
}


// ---- setTimeSrcEnable @ 00029758

/* hc12Wrapper::setTimeSrcEnable(SubModuleType_e, bool) */

void __thiscall hc12Wrapper::setTimeSrcEnable(hc12Wrapper *this,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  char local_11c [271];
  char local_d;
  
  local_d = param_3;
  if (this[0xc] != (hc12Wrapper)0x0) {
    if (param_3 == '\0') {
      strcpy(local_11c,"OFF");
    }
    else {
      strcpy(local_11c,"ON");
    }
    uVar1 = setHC12ModuleEnable(*(undefined4 *)(this + 8),param_2,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- resetReceiverOnCore @ 000297e0

/* hc12Wrapper::resetReceiverOnCore() */

undefined1 __thiscall hc12Wrapper::resetReceiverOnCore(hc12Wrapper *this)

{
  undefined4 uVar1;
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (hc12Wrapper)0x0) {
    uVar1 = commandHC12ModuleRecvReset(*(undefined4 *)(this + 8),1);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- getCurrentTimeSrc @ 00029836

/* hc12Wrapper::getCurrentTimeSrc() */

undefined4 __thiscall hc12Wrapper::getCurrentTimeSrc(hc12Wrapper *this)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined *local_1c;
  
  memset(local_2c,0,0x18);
  local_2c[0] = 0x20;
  local_24 = 0xc;
  local_1c = PTR_retrievedDataVector_0003557c;
  iVar1 = ioctl(*(int *)(this + 8),0xc018cb2c,local_2c);
  *(int *)(this + 0x10) = iVar1;
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)PTR_retrievedDataVector_0003557c == 0) {
      local_30 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 4);
    }
    else {
      local_30 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 8);
    }
    local_34 = local_30;
  }
  else {
    local_34 = 0;
  }
  return local_34;
}


// ---- getUtcValid @ 000298dc

/* hc12Wrapper::getUtcValid() */

bool __thiscall hc12Wrapper::getUtcValid(hc12Wrapper *this)

{
  int iVar1;
  bool bVar2;
  int local_34;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined *local_1c;
  
  memset(local_2c,0,0x18);
  local_2c[0] = 0x4c;
  local_24 = 0xc;
  local_1c = PTR_retrievedDataVector_0003557c;
  iVar1 = ioctl(*(int *)(this + 8),0xc018cb2c,local_2c);
  *(int *)(this + 0x10) = iVar1;
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)PTR_retrievedDataVector_0003557c == 0) {
      local_34 = *(int *)(PTR_retrievedDataVector_0003557c + 4);
    }
    else {
      local_34 = *(int *)(PTR_retrievedDataVector_0003557c + 8);
    }
    bVar2 = local_34 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ---- getLeapSecOffset @ 00029996

/* hc12Wrapper::getLeapSecOffset() */

undefined4 __thiscall hc12Wrapper::getLeapSecOffset(hc12Wrapper *this)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined *local_1c;
  
  memset(local_2c,0,0x18);
  local_2c[0] = 0x2c;
  local_24 = 0xc;
  local_1c = PTR_retrievedDataVector_0003557c;
  iVar1 = ioctl(*(int *)(this + 8),0xc018cb2c,local_2c);
  *(int *)(this + 0x10) = iVar1;
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)PTR_retrievedDataVector_0003557c == 0) {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 8);
    }
    else {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 0x10);
    }
    local_3c = local_34;
  }
  else {
    local_3c = 0;
  }
  return local_3c;
}


// ---- getTimeCodeType @ 00029a3c

/* hc12Wrapper::getTimeCodeType() */

undefined4 __thiscall hc12Wrapper::getTimeCodeType(hc12Wrapper *this)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined *local_1c;
  
  memset(local_2c,0,0x18);
  local_2c[0] = 0x58;
  local_24 = 0xc;
  local_1c = PTR_retrievedDataVector_0003557c;
  iVar1 = ioctl(*(int *)(this + 8),0xc018cb2c,local_2c);
  *(int *)(this + 0x10) = iVar1;
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)PTR_retrievedDataVector_0003557c == 0) {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 4);
    }
    else {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 8);
    }
    local_38 = local_34;
  }
  else {
    local_38 = 0;
  }
  return local_38;
}


// ---- getHC12copyOfREFID @ 00029ae2

/* hc12Wrapper::getHC12copyOfREFID() */

undefined4 __thiscall hc12Wrapper::getHC12copyOfREFID(hc12Wrapper *this)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined *local_1c;
  
  memset(local_2c,0,0x18);
  local_2c[0] = 100;
  local_24 = 0xc;
  local_1c = PTR_retrievedDataVector_0003557c;
  iVar1 = ioctl(*(int *)(this + 8),0xc018cb2c,local_2c);
  *(int *)(this + 0x10) = iVar1;
  if (*(int *)(this + 0x10) == 0) {
    if (*(int *)PTR_retrievedDataVector_0003557c == 0) {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 4);
    }
    else {
      local_34 = *(undefined4 *)(PTR_retrievedDataVector_0003557c + 8);
    }
    local_38 = local_34;
  }
  else {
    local_38 = 0;
  }
  return local_38;
}


// ---- FUN_00029b88 @ 00029b88

void FUN_00029b88(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_00035f1c);
    __cxa_atexit(FUN_00029bdc,0,PTR_LOOP_00035580);
  }
  return;
}


// ---- FUN_00029bdc @ 00029bdc

void FUN_00029bdc(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_00035f1c);
  return;
}


// ---- FUN_00029c06 @ 00029c06

void FUN_00029c06(void)

{
  FUN_00029b88(1,0xffff);
  return;
}


// ---- isValid @ 00029c20

/* satInfo::isValid() */

satInfo __thiscall satInfo::isValid(satInfo *this)

{
  return this[0x1c];
}


// ---- operator= @ 00029c30

/* satInfo::TEMPNAMEPLACEHOLDERVALUE(satInfo const&) */

satInfo * __thiscall satInfo::operator=(satInfo *this,satInfo *param_1)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  std::string::operator=((string *)(this + 0x10),(string *)(param_1 + 0x10));
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  this[0x1c] = param_1[0x1c];
  return this;
}


// ---- allocator @ 00029cac

/* std::allocator<satInfo>::allocator() */

void std::allocator<satInfo>::allocator(void)

{
  __gnu_cxx::new_allocator<satInfo>::new_allocator();
  return;
}


// ---- ~allocator @ 00029cd2

/* std::allocator<satInfo>::~allocator() */

void __thiscall std::allocator<satInfo>::~allocator(allocator<satInfo> *this)

{
  __gnu_cxx::new_allocator<satInfo>::~new_allocator((new_allocator<satInfo> *)this);
  return;
}


// ---- vector @ 00029cf8

/* std::vector<satInfo, std::allocator<satInfo> >::vector(std::allocator<satInfo> const&) */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::vector
          (vector<satInfo,std::allocator<satInfo>> *this,allocator *param_1)

{
  _Vector_base<satInfo,std::allocator<satInfo>>::_Vector_base
            ((_Vector_base<satInfo,std::allocator<satInfo>> *)this,param_1);
  return;
}


// ---- ~vector @ 00029d22

/* std::vector<satInfo, std::allocator<satInfo> >::~vector() */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::~vector(vector<satInfo,std::allocator<satInfo>> *this)

{
                    /* try { // try from 00029d44 to 00029d48 has its CatchHandler @ 00029d4e */
  _Destroy<satInfo*>(*(satInfo **)this,*(satInfo **)(this + 4));
  _Vector_base<satInfo,std::allocator<satInfo>>::~_Vector_base
            ((_Vector_base<satInfo,std::allocator<satInfo>> *)this);
  return;
}


// ---- reserve @ 00029d86

/* std::vector<satInfo, std::allocator<satInfo> >::reserve(unsigned int) */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::reserve
          (vector<satInfo,std::allocator<satInfo>> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  satInfo *psVar3;
  
  uVar1 = max_size();
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    iVar2 = size();
    psVar3 = _M_allocate_and_copy<satInfo*>(this,param_1,*(satInfo **)this,*(satInfo **)(this + 4));
    _Destroy<satInfo*>(*(satInfo **)this,*(satInfo **)(this + 4));
    _Vector_base<satInfo,std::allocator<satInfo>>::_M_deallocate((satInfo *)this,*(uint *)this);
    *(satInfo **)this = psVar3;
    *(satInfo **)(this + 4) = psVar3 + iVar2 * 0x20;
    *(uint *)(this + 8) = param_1 * 0x20 + *(int *)this;
  }
  return;
}


// ---- push_back @ 00029e6a

/* std::vector<satInfo, std::allocator<satInfo> >::push_back(satInfo const&) */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::push_back
          (vector<satInfo,std::allocator<satInfo>> *this,satInfo *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x29e76;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<satInfo,satInfo>(*(satInfo **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x20;
  }
  return;
}


// ---- vector @ 00029ed0

/* std::vector<int, std::allocator<int> >::vector(unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,uint param_1)

{
  int *piVar1;
  int local_20;
  allocator local_1c [16];
  
  allocator<int>::allocator();
                    /* try { // try from 00029f00 to 00029f04 has its CatchHandler @ 00029f0a */
  _Vector_base<int,std::allocator<int>>::_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this,param_1,local_1c);
  allocator<int>::~allocator((allocator<int> *)local_1c);
  local_20 = 0;
                    /* try { // try from 00029f58 to 00029f5c has its CatchHandler @ 00029f68 */
  piVar1 = uninitialized_fill_n<int*,unsigned_int,int>(*(int **)this,param_1,&local_20);
  *(int **)(this + 4) = piVar1;
  return;
}


// ---- ~vector @ 00029f92

/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
                    /* try { // try from 00029fb4 to 00029fb8 has its CatchHandler @ 00029fbe */
  _Destroy<int*>(*(int **)this,*(int **)(this + 4));
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return;
}


// ---- operator[] @ 00029ff6

/* std::vector<int, std::allocator<int> >::operator[](unsigned int) */

void __thiscall
std::vector<int,std::allocator<int>>::operator[](vector<int,std::allocator<int>> *this,uint param_1)

{
  int local_18;
  uint local_14;
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> local_10 [4];
  
  local_14 = param_1;
  begin();
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator+
            (local_10,&local_18);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*(local_10);
  return;
}


// ---- size @ 0002a04c

/* std::vector<int, std::allocator<int> >::size() const */

void std::vector<int,std::allocator<int>>::size(void)

{
  __normal_iterator *p_Var1;
  __normal_iterator local_10 [4];
  __normal_iterator local_c [4];
  
  begin();
  p_Var1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,p_Var1);
  return;
}


// ---- operator== @ 0002a098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::string const&, char const*) */

bool std::operator==(string *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare((char *)param_1);
  return iVar1 == 0;
}


// ---- new_allocator @ 0002a0d8

/* __gnu_cxx::new_allocator<satInfo>::new_allocator() */

void __gnu_cxx::new_allocator<satInfo>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0002a0de

/* __gnu_cxx::new_allocator<satInfo>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<satInfo>::~new_allocator(new_allocator<satInfo> *this)

{
  return;
}


// ---- _Vector_base @ 0002a0e4

/* std::_Vector_base<satInfo, std::allocator<satInfo> >::_Vector_base(std::allocator<satInfo>
   const&) */

void __thiscall
std::_Vector_base<satInfo,std::allocator<satInfo>>::_Vector_base
          (_Vector_base<satInfo,std::allocator<satInfo>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- ~_Vector_base @ 0002a10e

/* std::_Vector_base<satInfo, std::allocator<satInfo> >::~_Vector_base() */

void __thiscall
std::_Vector_base<satInfo,std::allocator<satInfo>>::~_Vector_base
          (_Vector_base<satInfo,std::allocator<satInfo>> *this)

{
                    /* try { // try from 0002a13e to 0002a142 has its CatchHandler @ 0002a148 */
  _M_deallocate((satInfo *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- ~_Vector_impl @ 0002a180

/* std::_Vector_base<satInfo, std::allocator<satInfo> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<satInfo,std::allocator<satInfo>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<satInfo>::~allocator((allocator<satInfo> *)this);
  return;
}


// ---- ~allocator @ 0002a1a6

/* std::allocator<satInfo>::~allocator() */

void __thiscall std::allocator<satInfo>::~allocator(allocator<satInfo> *this)

{
  __gnu_cxx::new_allocator<satInfo>::~new_allocator((new_allocator<satInfo> *)this);
  return;
}


// ---- _Destroy<satInfo*> @ 0002a1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<satInfo*>(satInfo*, satInfo*) */

void std::_Destroy<satInfo*>(satInfo *param_1,satInfo *param_2)

{
  __destroy_aux<satInfo*>(param_1,param_2,0,0x2a1d8);
  return;
}


// ---- size @ 0002a1fc

/* std::vector<satInfo, std::allocator<satInfo> >::size() const */

void std::vector<satInfo,std::allocator<satInfo>>::size(void)

{
  __normal_iterator *p_Var1;
  __normal_iterator local_10 [4];
  __normal_iterator local_c [4];
  
  begin();
  p_Var1 = local_c;
  end();
  __gnu_cxx::operator-(local_10,p_Var1);
  return;
}


// ---- begin @ 0002a248

/* std::vector<satInfo, std::allocator<satInfo> >::begin() const */

__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> *
std::vector<satInfo,std::allocator<satInfo>>::begin(void)

{
  __normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  satInfo *local_10;
  
  local_10 = (satInfo *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0002a282

/* std::vector<satInfo, std::allocator<satInfo> >::end() const */

__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> *
std::vector<satInfo,std::allocator<satInfo>>::end(void)

{
  __normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> *in_stack_00000004;
  int in_stack_00000008;
  satInfo *local_10;
  
  local_10 = *(satInfo **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- max_size @ 0002a2be

/* std::vector<satInfo, std::allocator<satInfo> >::max_size() const */

undefined4 std::vector<satInfo,std::allocator<satInfo>>::max_size(void)

{
  return 0x7ffffff;
}


// ---- capacity @ 0002a2c8

/* std::vector<satInfo, std::allocator<satInfo> >::capacity() const */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::capacity
          (vector<satInfo,std::allocator<satInfo>> *this)

{
  __normal_iterator *p_Var1;
  satInfo *local_14;
  __normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> local_10 [4];
  __normal_iterator local_c [4];
  
  begin();
  p_Var1 = local_c;
  local_14 = *(satInfo **)(this + 8);
  __gnu_cxx::__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(local_10,&local_14);
  __gnu_cxx::operator-((__normal_iterator *)local_10,p_Var1);
  return;
}


// ---- _M_allocate_and_copy<satInfo*> @ 0002a31e

/* satInfo* std::vector<satInfo, std::allocator<satInfo> >::_M_allocate_and_copy<satInfo*>(unsigned
   int, satInfo*, satInfo*) */

satInfo * __thiscall
std::vector<satInfo,std::allocator<satInfo>>::_M_allocate_and_copy<satInfo*>
          (vector<satInfo,std::allocator<satInfo>> *this,uint param_1,satInfo *param_2,
          satInfo *param_3)

{
  satInfo *psVar1;
  
  psVar1 = (satInfo *)
           _Vector_base<satInfo,std::allocator<satInfo>>::_M_allocate
                     ((_Vector_base<satInfo,std::allocator<satInfo>> *)this,param_1);
                    /* try { // try from 0002a352 to 0002a356 has its CatchHandler @ 0002a362 */
  uninitialized_copy<satInfo*,satInfo*>(param_2,param_3,psVar1);
  return psVar1;
}


// ---- _M_deallocate @ 0002a3b0

/* std::_Vector_base<satInfo, std::allocator<satInfo> >::_M_deallocate(satInfo*, unsigned int) */

void std::_Vector_base<satInfo,std::allocator<satInfo>>::_M_deallocate
               (satInfo *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<satInfo>::deallocate(param_1,param_2);
  }
  return;
}


// ---- _Construct<satInfo,satInfo> @ 0002a3e2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<satInfo, satInfo>(satInfo*, satInfo const&) */

void std::_Construct<satInfo,satInfo>(satInfo *param_1,satInfo *param_2)

{
  satInfo *this;
  
  this = operator_new(0x20,param_1);
  if (this != (satInfo *)0x0) {
                    /* try { // try from 0002a418 to 0002a41c has its CatchHandler @ 0002a422 */
    satInfo::satInfo(this,param_2);
  }
  return;
}


// ---- satInfo @ 0002a44e

/* satInfo::satInfo(satInfo const&) */

void __thiscall satInfo::satInfo(satInfo *this,satInfo *param_1)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  std::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  this[0x1c] = param_1[0x1c];
  return;
}


// ---- _M_insert_aux @ 0002a4d6

/* std::vector<satInfo, std::allocator<satInfo>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, satInfo const&) */

void __thiscall
std::vector<satInfo,std::allocator<satInfo>>::_M_insert_aux
          (vector<satInfo,std::allocator<satInfo>> *this,undefined4 param_2,satInfo *param_3)

{
  satInfo *this_00;
  undefined4 *puVar1;
  int *piVar2;
  satInfo *psVar3;
  undefined4 uVar4;
  uint local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  satInfo *local_4c;
  undefined4 local_48;
  uint local_44;
  satInfo *local_40;
  undefined4 local_3c;
  satInfo *local_38;
  undefined4 local_34;
  int local_30;
  satInfo local_2c [32];
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_30 = size();
    if (local_30 == 0) {
      local_74 = 1;
    }
    else {
      local_74 = local_30 * 2;
    }
    local_44 = local_74;
    local_4c = (satInfo *)
               _Vector_base<satInfo,std::allocator<satInfo>>::_M_allocate
                         ((_Vector_base<satInfo,std::allocator<satInfo>> *)this,local_74);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
    __normal_iterator((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                      &local_48,&local_4c);
    local_50 = local_48;
    uVar4 = param_2;
                    /* try { // try from 0002a64b to 0002a6c0 has its CatchHandler @ 0002a6cc */
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
    __normal_iterator((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                      &local_58,(satInfo **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
              (&local_54,local_58,uVar4,local_48);
    local_50 = local_54;
    psVar3 = param_3;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             base((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                  &local_50);
    _Construct<satInfo,satInfo>((satInfo *)*puVar1,psVar3);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator++
              ((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)&local_50
              );
    uVar4 = local_50;
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
    __normal_iterator((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                      &local_60,(satInfo **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
              (&local_5c,param_2,local_60,uVar4);
    local_50 = local_5c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
              (local_68,local_64);
    _Vector_base<satInfo,std::allocator<satInfo>>::_M_deallocate((satInfo *)this,*(uint *)this);
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             base((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                  &local_48);
    *(undefined4 *)this = *puVar1;
    puVar1 = (undefined4 *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             base((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                  &local_50);
    *(undefined4 *)(this + 4) = *puVar1;
    piVar2 = (int *)__gnu_cxx::
                    __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                              ((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>
                                *)&local_48);
    *(uint *)(this + 8) = local_44 * 0x20 + *piVar2;
  }
  else {
    _Construct<satInfo,satInfo>(*(satInfo **)(this + 4),(satInfo *)(*(int *)(this + 4) + -0x20));
    *(int *)(this + 4) = *(int *)(this + 4) + 0x20;
    satInfo::satInfo(local_2c,param_3);
    local_38 = (satInfo *)(*(int *)(this + 4) + -0x20);
                    /* try { // try from 0002a54d to 0002a5a1 has its CatchHandler @ 0002a5a7 */
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
    __normal_iterator((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                      &local_34,&local_38);
    local_40 = (satInfo *)(*(int *)(this + 4) + -0x40);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
    __normal_iterator((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                      &local_3c,&local_40);
    copy_backward<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
              (&local_30,param_2,local_3c,local_34);
    psVar3 = local_2c;
    this_00 = (satInfo *)
              __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
              operator*((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *)
                        &param_2);
    satInfo::operator=(this_00,psVar3);
    satInfo::~satInfo(local_2c);
  }
  return;
}


// ---- end @ 0002a7da

/* std::vector<satInfo, std::allocator<satInfo> >::end() */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *
std::vector<satInfo,std::allocator<satInfo>>::end(void)

{
  __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(in_stack_00000004,(satInfo **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- allocator @ 0002a80c

/* std::allocator<int>::allocator() */

void std::allocator<int>::allocator(void)

{
  __gnu_cxx::new_allocator<int>::new_allocator();
  return;
}


// ---- ~allocator @ 0002a832

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- _Vector_base @ 0002a858

/* std::_Vector_base<int, std::allocator<int> >::_Vector_base(unsigned int, std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_base
          (_Vector_base<int,std::allocator<int>> *this,uint param_1,allocator *param_2)

{
  undefined4 uVar1;
  
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
                    /* try { // try from 0002a88c to 0002a890 has its CatchHandler @ 0002a8b7 */
  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = param_1 * 4 + *(int *)this;
  return;
}


// ---- ~_Vector_impl @ 0002a8e0

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::~_Vector_impl() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<int>::~allocator((allocator<int> *)this);
  return;
}


// ---- ~allocator @ 0002a906

/* std::allocator<int>::~allocator() */

void __thiscall std::allocator<int>::~allocator(allocator<int> *this)

{
  __gnu_cxx::new_allocator<int>::~new_allocator((new_allocator<int> *)this);
  return;
}


// ---- ~_Vector_base @ 0002a92c

/* std::_Vector_base<int, std::allocator<int> >::~_Vector_base() */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::~_Vector_base
          (_Vector_base<int,std::allocator<int>> *this)

{
                    /* try { // try from 0002a95c to 0002a960 has its CatchHandler @ 0002a966 */
  _M_deallocate((int *)this,*(uint *)this);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return;
}


// ---- uninitialized_fill_n<int*,unsigned_int,int> @ 0002a99e

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::uninitialized_fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::uninitialized_fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __uninitialized_fill_n_aux<int*,unsigned_int,int>(param_1,param_2,param_3,0x20000);
  return piVar1;
}


// ---- _Destroy<int*> @ 0002a9ce

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<int*>(int*, int*) */

void std::_Destroy<int*>(int *param_1,int *param_2)

{
  __destroy_aux<int*>(param_1,param_2,0,0x2a9da);
  return;
}


// ---- begin @ 0002a9fe

/* std::vector<int, std::allocator<int> >::begin() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::begin(void)

{
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- operator+ @ 0002aa2c

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE(int const&) const */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator+
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int *param_1)

{
  int *in_stack_0000000c;
  int *local_10;
  
  local_10 = (int *)(*in_stack_0000000c * 4 + *param_1);
  __normal_iterator(this,&local_10);
  return this;
}


// ---- operator* @ 0002aa6e

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator*
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return *(undefined4 *)this;
}


// ---- begin @ 0002aa78

/* std::vector<int, std::allocator<int> >::begin() const */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::begin(void)

{
  __normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  undefined4 *in_stack_00000008;
  int *local_10;
  
  local_10 = (int *)*in_stack_00000008;
  __gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- end @ 0002aab2

/* std::vector<int, std::allocator<int> >::end() const */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::end(void)

{
  __normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int in_stack_00000008;
  int *local_10;
  
  local_10 = *(int **)(in_stack_00000008 + 4);
  __gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,&local_10);
  return in_stack_00000004;
}


// ---- operator- @ 0002aaee

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<int const*,
   std::vector<int, std::allocator<int> > > const&, __gnu_cxx::__normal_iterator<int const*,
   std::vector<int, std::allocator<int> > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *)
                             param_1);
  piVar2 = (int *)__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
                            ((__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *)
                             param_2);
  return *piVar1 - *piVar2 >> 2;
}


// ---- _Vector_impl @ 0002ab2e

/* std::_Vector_base<satInfo, std::allocator<satInfo>
   >::_Vector_impl::_Vector_impl(std::allocator<satInfo> const&) */

void __thiscall
std::_Vector_base<satInfo,std::allocator<satInfo>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<satInfo>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0002ab74

/* std::allocator<satInfo>::allocator(std::allocator<satInfo> const&) */

void std::allocator<satInfo>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<satInfo>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0002ab9e

/* __gnu_cxx::new_allocator<satInfo>::new_allocator(__gnu_cxx::new_allocator<satInfo> const&) */

void __gnu_cxx::new_allocator<satInfo>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- __destroy_aux<satInfo*> @ 0002aba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<satInfo*>(satInfo*, satInfo*, __false_type) */

void std::__destroy_aux<satInfo*>(satInfo *param_1,satInfo *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    _Destroy<satInfo>(param_1);
  }
  return;
}


// ---- operator- @ 0002abd8

/* __gnu_cxx::__normal_iterator<satInfo const*, std::vector<satInfo, std::allocator<satInfo> >
   >::difference_type __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<satInfo
   const*, std::vector<satInfo, std::allocator<satInfo> > > const&,
   __gnu_cxx::__normal_iterator<satInfo const*, std::vector<satInfo, std::allocator<satInfo> > >
   const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
                  base((__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>
                        *)param_1);
  piVar2 = (int *)__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
                  base((__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>
                        *)param_2);
  return *piVar1 - *piVar2 >> 5;
}


// ---- _M_allocate @ 0002ac18

/* std::_Vector_base<satInfo, std::allocator<satInfo> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<satInfo,std::allocator<satInfo>>::_M_allocate
          (_Vector_base<satInfo,std::allocator<satInfo>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<satInfo>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- __normal_iterator @ 0002ac44

/* __gnu_cxx::__normal_iterator<satInfo const*, std::vector<satInfo, std::allocator<satInfo> >
   >::__normal_iterator(satInfo const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::
__normal_iterator(__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>
                  *this,satInfo **param_1)

{
  *(satInfo **)this = *param_1;
  return;
}


// ---- uninitialized_copy<satInfo*,satInfo*> @ 0002ac54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* satInfo* std::uninitialized_copy<satInfo*, satInfo*>(satInfo*, satInfo*, satInfo*) */

satInfo * std::uninitialized_copy<satInfo*,satInfo*>
                    (satInfo *param_1,satInfo *param_2,satInfo *param_3)

{
  satInfo *psVar1;
  
  psVar1 = __uninitialized_copy_aux<satInfo*,satInfo*>(param_1,param_2,param_3,0x20000);
  return psVar1;
}


// ---- deallocate @ 0002ac84

/* __gnu_cxx::new_allocator<satInfo>::deallocate(satInfo*, unsigned int) */

void __gnu_cxx::new_allocator<satInfo>::deallocate(satInfo *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- __normal_iterator @ 0002acaa

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> >
   >::__normal_iterator(satInfo* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
__normal_iterator(__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *this,
                 satInfo **param_1)

{
  *(satInfo **)this = *param_1;
  return;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002acba

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- operator* @ 0002acfa

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator*
          (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *this)

{
  return *(undefined4 *)this;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002ad04

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0002ad44

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >::base()
   const */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> * __thiscall
__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
          (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *this)

{
  return this;
}


// ---- operator++ @ 0002ad4c

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> * __thiscall
__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator++
          (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *this)

{
  *(int *)this = *(int *)this + 0x20;
  return this;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002ad5a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >) */

void std::
     _Destroy<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
            (param_1,param_2,0,0x2ad66);
  return;
}


// ---- begin @ 0002ad8c

/* std::vector<satInfo, std::allocator<satInfo> >::begin() */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *
std::vector<satInfo,std::allocator<satInfo>>::begin(void)

{
  __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *in_stack_00000004;
  satInfo **in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(in_stack_00000004,in_stack_00000008);
  return in_stack_00000004;
}


// ---- new_allocator @ 0002adba

/* __gnu_cxx::new_allocator<int>::new_allocator() */

void __gnu_cxx::new_allocator<int>::new_allocator(void)

{
  return;
}


// ---- ~new_allocator @ 0002adc0

/* __gnu_cxx::new_allocator<int>::~new_allocator() */

void __thiscall __gnu_cxx::new_allocator<int>::~new_allocator(new_allocator<int> *this)

{
  return;
}


// ---- _Vector_impl @ 0002adc6

/* std::_Vector_base<int, std::allocator<int> >::_Vector_impl::_Vector_impl(std::allocator<int>
   const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_impl::_Vector_impl
          (_Vector_impl *this,allocator *param_1)

{
  allocator<int>::allocator((allocator *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ---- allocator @ 0002ae0c

/* std::allocator<int>::allocator(std::allocator<int> const&) */

void std::allocator<int>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<int>::new_allocator((new_allocator *)param_1);
  return;
}


// ---- new_allocator @ 0002ae36

/* __gnu_cxx::new_allocator<int>::new_allocator(__gnu_cxx::new_allocator<int> const&) */

void __gnu_cxx::new_allocator<int>::new_allocator(new_allocator *param_1)

{
  return;
}


// ---- _M_allocate @ 0002ae3c

/* std::_Vector_base<int, std::allocator<int> >::_M_allocate(unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_allocate
          (_Vector_base<int,std::allocator<int>> *this,uint param_1)

{
  __gnu_cxx::new_allocator<int>::allocate((uint)this,(void *)param_1);
  return;
}


// ---- _M_deallocate @ 0002ae68

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void std::_Vector_base<int,std::allocator<int>>::_M_deallocate(int *param_1,uint param_2)

{
  if (param_2 != 0) {
    __gnu_cxx::new_allocator<int>::deallocate(param_1,param_2);
  }
  return;
}


// ---- __uninitialized_fill_n_aux<int*,unsigned_int,int> @ 0002ae9a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_fill_n_aux<int*, unsigned int, int>(int*, unsigned int, int const&,
   __true_type) */

int * std::__uninitialized_fill_n_aux<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = fill_n<int*,unsigned_int,int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __destroy_aux<int*> @ 0002aec6

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<int*>(int*, int*, __true_type) */

void std::__destroy_aux<int*>(void)

{
  return;
}


// ---- __normal_iterator @ 0002aecc

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- __normal_iterator @ 0002aedc

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> >
   >::__normal_iterator(int const* const&) */

void __thiscall
__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::__normal_iterator
          (__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *this,int **param_1)

{
  *(int **)this = *param_1;
  return;
}


// ---- base @ 0002aeec

/* __gnu_cxx::__normal_iterator<int const*, std::vector<int, std::allocator<int> > >::base() const
    */

__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>::base
          (__normal_iterator<int_const*,std::vector<int,std::allocator<int>>> *this)

{
  return this;
}


// ---- _Destroy<satInfo> @ 0002aef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<satInfo>(satInfo*) */

void std::_Destroy<satInfo>(satInfo *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}


// ---- base @ 0002af0e

/* __gnu_cxx::__normal_iterator<satInfo const*, std::vector<satInfo, std::allocator<satInfo> >
   >::base() const */

__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> * __thiscall
__gnu_cxx::__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>>::base
          (__normal_iterator<satInfo_const*,std::vector<satInfo,std::allocator<satInfo>>> *this)

{
  return this;
}


// ---- allocate @ 0002af16

/* __gnu_cxx::new_allocator<satInfo>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<satInfo>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 5);
  return;
}


// ---- __uninitialized_copy_aux<satInfo*,satInfo*> @ 0002af40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* satInfo* std::__uninitialized_copy_aux<satInfo*, satInfo*>(satInfo*, satInfo*, satInfo*,
   __false_type) */

satInfo * std::__uninitialized_copy_aux<satInfo*,satInfo*>
                    (satInfo *param_1,satInfo *param_2,satInfo *param_3)

{
  satInfo *local_10;
  
  local_10 = param_3;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
                    /* try { // try from 0002af6b to 0002af6f has its CatchHandler @ 0002af87 */
    _Construct<satInfo,satInfo>(local_10,param_1);
    local_10 = local_10 + 0x20;
  }
  return local_10;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002afd2

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
          (undefined4 param_1,
          __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> param_2,
          __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> param_3,
          undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                     (&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                     (&param_2);
  __copy_backward_output_normal_iterator<satInfo*,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002b02c

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __false_type) */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
          (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *param_1,
          __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> param_2,
          __normal_iterator param_3,undefined4 param_4)

{
  bool bVar1;
  satInfo *psVar2;
  satInfo *psVar3;
  
  *(undefined4 *)param_1 = param_4;
  while( true ) {
                    /* try { // try from 0002b053 to 0002b086 has its CatchHandler @ 0002b0a9 */
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&param_2,&param_3);
    if (!bVar1) break;
    psVar2 = (satInfo *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             operator*(&param_2);
    psVar3 = (satInfo *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             operator*(param_1);
    _Construct<satInfo,satInfo>(psVar3,psVar2);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator++
              (&param_2);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator++
              (param_1);
  }
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002b0fa

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > > >(__gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo,
   std::allocator<satInfo> > >, __false_type) */

void std::
     __destroy_aux<__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
               (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> param_1,
               __normal_iterator param_2)

{
  bool bVar1;
  satInfo *psVar2;
  
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&param_1,&param_2);
    if (!bVar1) break;
    psVar2 = (satInfo *)
             __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
             operator*(&param_1);
    _Destroy<satInfo>(psVar2);
    __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::operator++
              (&param_1);
  }
  return;
}


// ---- allocate @ 0002b152

/* __gnu_cxx::new_allocator<int>::allocate(unsigned int, void const*) */

void __gnu_cxx::new_allocator<int>::allocate(uint param_1,void *param_2)

{
  operator_new((int)param_2 << 2);
  return;
}


// ---- deallocate @ 0002b17c

/* __gnu_cxx::new_allocator<int>::deallocate(int*, unsigned int) */

void __gnu_cxx::new_allocator<int>::deallocate(int *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}


// ---- fill_n<int*,unsigned_int,int> @ 0002b1a2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::fill_n<int*, unsigned int, int>(int*, unsigned int, int const&) */

int * std::fill_n<int*,unsigned_int,int>(int *param_1,uint param_2,int *param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}


// ---- __copy_backward_output_normal_iterator<satInfo*,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>> @ 0002b1c6

/* __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >
   std::__copy_backward_output_normal_iterator<satInfo*, __gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > > >(satInfo*, satInfo*,
   __gnu_cxx::__normal_iterator<satInfo*, std::vector<satInfo, std::allocator<satInfo> > >,
   __true_type) */

__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *
std::
__copy_backward_output_normal_iterator<satInfo*,__gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>>
          (__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> *param_1,
          satInfo *param_2,satInfo *param_3,
          __normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>> param_4)

{
  undefined4 *puVar1;
  satInfo *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                     (&param_4);
  local_10 = __copy_backward_aux<satInfo*,satInfo*>(param_2,param_3,(satInfo *)*puVar1);
  __gnu_cxx::__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::
  __normal_iterator(param_1,&local_10);
  return param_1;
}


// ---- operator!= @ 0002b21e

/* bool __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > > const&, __gnu_cxx::__normal_iterator<satInfo*,
   std::vector<satInfo, std::allocator<satInfo> > > const&) */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                            ((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>
                              *)param_1);
  piVar2 = (int *)__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>::base
                            ((__normal_iterator<satInfo*,std::vector<satInfo,std::allocator<satInfo>>>
                              *)param_2);
  return *piVar1 != *piVar2;
}


// ---- __copy_backward_aux<satInfo*,satInfo*> @ 0002b262

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* satInfo* std::__copy_backward_aux<satInfo*, satInfo*>(satInfo*, satInfo*, satInfo*) */

satInfo * std::__copy_backward_aux<satInfo*,satInfo*>
                    (satInfo *param_1,satInfo *param_2,satInfo *param_3)

{
  satInfo *psVar1;
  
  psVar1 = (satInfo *)
           __copy_backward_dispatch<satInfo*,satInfo*,__false_type>::copy(param_1,param_2,param_3);
  return psVar1;
}


// ---- copy @ 0002b28e

/* std::__copy_backward_dispatch<satInfo*, satInfo*, __false_type>::copy(satInfo*, satInfo*,
   satInfo*) */

void std::__copy_backward_dispatch<satInfo*,satInfo*,__false_type>::copy
               (satInfo *param_1,satInfo *param_2,satInfo *param_3)

{
  uint uVar1;
  undefined1 local_9;
  
  uVar1 = 0x2b29a;
  __iterator_category<satInfo*>((satInfo **)&local_9);
  __copy_backward<satInfo*,satInfo*>(param_1,param_2,param_3,uVar1 & 0xffff0000);
  return;
}


// ---- __iterator_category<satInfo*> @ 0002b2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<satInfo*>::iterator_category std::__iterator_category<satInfo*>(satInfo*
   const&) */

satInfo ** std::__iterator_category<satInfo*>(satInfo **param_1)

{
  return param_1;
}


// ---- __copy_backward<satInfo*,satInfo*> @ 0002b2da

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* satInfo* std::__copy_backward<satInfo*, satInfo*>(satInfo*, satInfo*, satInfo*,
   std::random_access_iterator_tag) */

satInfo * std::__copy_backward<satInfo*,satInfo*>(int param_1,satInfo *param_2,satInfo *param_3)

{
  int local_c;
  
  for (local_c = (int)param_2 - param_1 >> 5; 0 < local_c; local_c = local_c + -1) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    satInfo::operator=(param_3,param_2);
  }
  return param_3;
}


// ---- saasmWrapper @ 0002b444

/* saasmWrapper::saasmWrapper() */

void __thiscall saasmWrapper::saasmWrapper(saasmWrapper *this)

{
  baseWrapper::baseWrapper((baseWrapper *)this,2);
  *(undefined **)this = PTR_vtable_00035594 + 8;
  return;
}


// ---- saasmWrapper @ 0002b47a

/* saasmWrapper::saasmWrapper() */

void __thiscall saasmWrapper::saasmWrapper(saasmWrapper *this)

{
  baseWrapper::baseWrapper((baseWrapper *)this,2);
  *(undefined **)this = PTR_vtable_00035594 + 8;
  return;
}


// ---- ~saasmWrapper @ 0002b4b0

/* WARNING: Removing unreachable block (ram,0x0002b4eb) */
/* saasmWrapper::~saasmWrapper() */

void __thiscall saasmWrapper::~saasmWrapper(saasmWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035594 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  return;
}


// ---- ~saasmWrapper @ 0002b4fe

/* WARNING: Removing unreachable block (ram,0x0002b539) */
/* saasmWrapper::~saasmWrapper() */

void __thiscall saasmWrapper::~saasmWrapper(saasmWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035594 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  return;
}


// ---- ~saasmWrapper @ 0002b54c

/* saasmWrapper::~saasmWrapper() */

void __thiscall saasmWrapper::~saasmWrapper(saasmWrapper *this)

{
  *(undefined **)this = PTR_vtable_00035594 + 8;
  baseWrapper::~baseWrapper((baseWrapper *)this);
  operator_delete(this);
  return;
}


// ---- setAntiSpoofMode @ 0002b59a

/* saasmWrapper::setAntiSpoofMode(bool) */

void __thiscall saasmWrapper::setAntiSpoofMode(saasmWrapper *this,bool param_1)

{
  undefined4 uVar1;
  
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = setHC12ModuleSaasm_AntiSpoofSelect(*(undefined4 *)(this + 8),!param_1);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- isYonlyAntiSpoofMode @ 0002b5f4

/* saasmWrapper::isYonlyAntiSpoofMode() */

undefined4 __thiscall saasmWrapper::isYonlyAntiSpoofMode(saasmWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_15c [256];
  int local_5c [19];
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSaasm_AntiSpoofStatus(*(undefined4 *)(this + 8),local_5c,local_15c,0x2b604)
    ;
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      if (local_5c[0] == 0) {
        local_10 = 1;
      }
      else if (local_5c[0] == 1) {
        local_10 = 0;
      }
      else {
        local_10 = 2;
      }
    }
  }
  return local_10;
}


// ---- getSpoofMode @ 0002b676

/* saasmWrapper::getSpoofMode() */

undefined4 __thiscall saasmWrapper::getSpoofMode(saasmWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_15c [256];
  undefined4 local_5c [19];
  undefined4 local_10;
  
  local_10 = 99;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSaasm_AntiSpoofStatus(*(undefined4 *)(this + 8),local_5c,local_15c,0x2b686)
    ;
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_5c[0];
    }
  }
  return local_10;
}


// ---- isKeyed @ 0002b6d8

/* saasmWrapper::isKeyed(long&, long&) */

char __thiscall saasmWrapper::isKeyed(saasmWrapper *this,long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined1 local_15c [256];
  undefined1 local_5c [4];
  int local_58;
  uint local_4c;
  int local_48;
  int local_38;
  int local_30;
  char local_d;
  
  local_d = '\0';
  *param_1 = 0;
  *param_2 = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSaasm_AntiSpoofStatus(*(undefined4 *)(this + 8),local_5c,local_15c,0x2b6e8)
    ;
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      *param_2 = local_58;
      if ((local_48 == 0) || (local_48 == 1)) {
        if (local_48 == 0) {
          local_d = '\0';
        }
        else if ((((local_30 == 1) || (local_58 == 1)) || (local_58 == 2)) ||
                ((local_58 == 5 || (local_58 == 4)))) {
          local_d = '\0';
        }
        else {
          local_d = '\x01';
        }
      }
      else {
        local_d = '\0';
      }
      if (local_d != '\0') {
        if ((local_48 == 0) || (local_48 == 1)) {
          if (local_38 == 0) {
            if (local_4c < 0x55) {
              *param_1 = local_4c;
            }
            else {
              *param_1 = -9999;
            }
          }
          else {
            *param_1 = -0x270e;
          }
        }
        else {
          *param_1 = -9999;
        }
      }
    }
  }
  return local_d;
}


// ---- zeroizeKeys @ 0002b7e8

/* saasmWrapper::zeroizeKeys() */

undefined1 __thiscall saasmWrapper::zeroizeKeys(saasmWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_11c [271];
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = setHC12ModuleSaasm_AntiSpoofZeroize(*(undefined4 *)(this + 8),local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- isBatteryGood @ 0002b846

/* saasmWrapper::isBatteryGood(float&) */

undefined1 __thiscall saasmWrapper::isBatteryGood(saasmWrapper *this,float *param_1)

{
  undefined4 uVar1;
  undefined1 local_11c [260];
  int local_18;
  float local_14;
  undefined1 local_d;
  
  local_d = 0;
  *param_1 = 0.0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleBatteryStatus(*(undefined4 *)(this + 8),2,&local_14,&local_18,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      if (0 < local_18) {
        local_d = 1;
      }
      *param_1 = local_14;
    }
  }
  return local_d;
}


// ---- getTrackingCode @ 0002b8c6

/* saasmWrapper::getTrackingCode() */

undefined4 __thiscall saasmWrapper::getTrackingCode(saasmWrapper *this)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSaasm_GpsTrackCode(*(undefined4 *)(this + 8),&local_14);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_10 = local_14;
    }
  }
  return local_10;
}


// ---- resetReceiver @ 0002b91e

/* saasmWrapper::resetReceiver() */

undefined1 __thiscall saasmWrapper::resetReceiver(saasmWrapper *this)

{
  undefined4 uVar1;
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = commandHC12ModuleRecvReset(*(undefined4 *)(this + 8),2);
    *(undefined4 *)(this + 0x10) = uVar1;
    if (*(int *)(this + 0x10) == 0) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- getSoftwareVersion @ 0002b974

/* saasmWrapper::getSoftwareVersion() */

string * saasmWrapper::getSoftwareVersion(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_11c [256];
  allocator local_1c [16];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0002b9ab to 0002b9af has its CatchHandler @ 0002b9b5 */
  std::string::string(in_stack_00000004,"",local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002ba15 to 0002ba40 has its CatchHandler @ 0002ba46 */
    uVar1 = getHC12ModuleSaasm_RecvVersion_Software
                      (*(undefined4 *)(in_stack_00000008 + 8),local_11c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_11c);
    }
  }
  return in_stack_00000004;
}


// ---- getHardwareVersion @ 0002ba80

/* saasmWrapper::getHardwareVersion() */

string * saasmWrapper::getHardwareVersion(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_11c [256];
  allocator local_1c [16];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0002bab7 to 0002babb has its CatchHandler @ 0002bac1 */
  std::string::string(in_stack_00000004,"",local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002bb21 to 0002bb4c has its CatchHandler @ 0002bb52 */
    uVar1 = getHC12ModuleSaasm_RecvVersion_Hardware
                      (*(undefined4 *)(in_stack_00000008 + 8),local_11c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_11c);
    }
  }
  return in_stack_00000004;
}


// ---- getSerialNumber @ 0002bb8c

/* saasmWrapper::getSerialNumber() */

string * saasmWrapper::getSerialNumber(void)

{
  undefined4 uVar1;
  string *in_stack_00000004;
  int in_stack_00000008;
  char local_11c [256];
  allocator local_1c [16];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0002bbc3 to 0002bbc7 has its CatchHandler @ 0002bbcd */
  std::string::string(in_stack_00000004,"",local_1c);
  std::allocator<char>::~allocator((allocator<char> *)local_1c);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002bc2d to 0002bc58 has its CatchHandler @ 0002bc5e */
    uVar1 = getHC12ModuleSaasm_Recv_SerialNumber(*(undefined4 *)(in_stack_00000008 + 8),local_11c);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (*(int *)(in_stack_00000008 + 0x10) == 0) {
      std::string::operator=(in_stack_00000004,local_11c);
    }
  }
  return in_stack_00000004;
}


// ---- getSatelliteList @ 0002bc98

/* saasmWrapper::getSatelliteList() */

vector<satInfo,std::allocator<satInfo>> * saasmWrapper::getSatelliteList(void)

{
  char cVar1;
  int iVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  vector<satInfo,std::allocator<satInfo>> *in_stack_00000004;
  int in_stack_00000008;
  string local_19c [16];
  string local_18c [16];
  string local_17c [16];
  string local_16c [16];
  string local_15c [16];
  satInfo local_14c [36];
  uint local_128;
  int local_124;
  uint local_120;
  allocator local_11c [16];
  allocator local_10c [16];
  allocator local_fc [28];
  int local_e0;
  char local_dc [192];
  allocator local_1c [16];
  
  std::allocator<satInfo>::allocator();
                    /* try { // try from 0002bcc8 to 0002bccc has its CatchHandler @ 0002bcd2 */
  std::vector<satInfo,std::allocator<satInfo>>::vector(in_stack_00000004,local_1c);
  std::allocator<satInfo>::~allocator((allocator<satInfo> *)local_1c);
                    /* try { // try from 0002bd22 to 0002bd26 has its CatchHandler @ 0002c2d0 */
  local_e0 = getHC12ModuleRecvSatList(*(undefined4 *)(in_stack_00000008 + 8),2,local_dc);
  if (local_e0 == 0) {
    std::allocator<char>::allocator();
                    /* try { // try from 0002bd65 to 0002bd69 has its CatchHandler @ 0002bd6f */
    std::string::string((string *)local_1c,local_dc,local_fc);
    std::allocator<char>::~allocator((allocator<char> *)local_fc);
    std::allocator<std::string>::allocator();
                    /* try { // try from 0002bdcd to 0002bdd1 has its CatchHandler @ 0002bdd7 */
    std::vector<std::string,std::allocator<std::string>>::vector
              ((vector<std::string,std::allocator<std::string>> *)local_fc,local_10c);
    std::allocator<std::string>::~allocator((allocator<std::string> *)local_10c);
    std::allocator<char>::allocator();
                    /* try { // try from 0002be3c to 0002be40 has its CatchHandler @ 0002be9a */
    std::string::string((string *)local_10c,",",local_11c);
                    /* try { // try from 0002be56 to 0002be5a has its CatchHandler @ 0002be60 */
    baseWrapper::tokenize((string *)local_1c,(vector *)local_fc,(string *)local_10c);
                    /* try { // try from 0002be90 to 0002be94 has its CatchHandler @ 0002be9a */
    std::string::~string((string *)local_10c);
    std::allocator<char>::~allocator((allocator<char> *)local_11c);
                    /* try { // try from 0002bedf to 0002bee3 has its CatchHandler @ 0002c287 */
    satInfo::satInfo((satInfo *)local_11c);
                    /* try { // try from 0002bef1 to 0002bf9e has its CatchHandler @ 0002c261 */
    local_120 = std::vector<std::string,std::allocator<std::string>>::size();
    local_120 = local_120 / 5;
    if (local_120 != 0) {
      std::vector<satInfo,std::allocator<satInfo>>::reserve(in_stack_00000004,local_120);
    }
    iVar2 = std::vector<std::string,std::allocator<std::string>>::size();
    local_124 = ((iVar2 - 1U) / 5) * 5 + 1;
    for (local_128 = 1; (int)(local_128 + 2) < local_124; local_128 = local_128 + 5) {
      psVar3 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 4)
      ;
      std::string::string(local_15c,psVar3);
                    /* try { // try from 0002bfbd to 0002bfd1 has its CatchHandler @ 0002c1b5 */
      psVar3 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 3)
      ;
      std::string::string(local_16c,psVar3);
                    /* try { // try from 0002bff0 to 0002c004 has its CatchHandler @ 0002c17b */
      psVar3 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 2)
      ;
      std::string::string(local_17c,psVar3);
      psVar3 = local_17c;
                    /* try { // try from 0002c021 to 0002c035 has its CatchHandler @ 0002c141 */
      psVar4 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128 + 1)
      ;
      std::string::string(local_18c,psVar4);
      psVar4 = local_18c;
                    /* try { // try from 0002c04d to 0002c061 has its CatchHandler @ 0002c107 */
      psVar5 = (string *)
               std::vector<std::string,std::allocator<std::string>>::operator[]
                         ((vector<std::string,std::allocator<std::string>> *)local_fc,local_128);
      std::string::string(local_19c,psVar5);
                    /* try { // try from 0002c073 to 0002c077 has its CatchHandler @ 0002c0cd */
      satInfo::satInfo(local_14c,local_19c,psVar4,psVar3);
                    /* try { // try from 0002c089 to 0002c08d has its CatchHandler @ 0002c093 */
      satInfo::operator=((satInfo *)local_11c,local_14c);
                    /* try { // try from 0002c0c3 to 0002c0c7 has its CatchHandler @ 0002c0cd */
      satInfo::~satInfo(local_14c);
                    /* try { // try from 0002c0fd to 0002c101 has its CatchHandler @ 0002c107 */
      std::string::~string(local_19c);
                    /* try { // try from 0002c137 to 0002c13b has its CatchHandler @ 0002c141 */
      std::string::~string(local_18c);
                    /* try { // try from 0002c171 to 0002c175 has its CatchHandler @ 0002c17b */
      std::string::~string(local_17c);
                    /* try { // try from 0002c1ab to 0002c1af has its CatchHandler @ 0002c1b5 */
      std::string::~string(local_16c);
                    /* try { // try from 0002c1e8 to 0002c217 has its CatchHandler @ 0002c261 */
      std::string::~string(local_15c);
      cVar1 = satInfo::isValid((satInfo *)local_11c);
      if (cVar1 != '\0') {
        std::vector<satInfo,std::allocator<satInfo>>::push_back
                  (in_stack_00000004,(satInfo *)local_11c);
      }
    }
                    /* try { // try from 0002c233 to 0002c237 has its CatchHandler @ 0002c287 */
    satInfo::~satInfo((satInfo *)local_11c);
                    /* try { // try from 0002c245 to 0002c249 has its CatchHandler @ 0002c2ad */
    std::vector<std::string,std::allocator<std::string>>::~vector
              ((vector<std::string,std::allocator<std::string>> *)local_fc);
                    /* try { // try from 0002c254 to 0002c258 has its CatchHandler @ 0002c2d0 */
    std::string::~string((string *)local_1c);
  }
  return in_stack_00000004;
}


// ---- getMetrics @ 0002c30a

/* saasmWrapper::getMetrics() */

vector<int,std::allocator<int>> * saasmWrapper::getMetrics(void)

{
  undefined4 uVar1;
  vector<int,std::allocator<int>> *in_stack_00000004;
  int in_stack_00000008;
  int local_134;
  undefined1 local_130 [4];
  undefined1 local_12c [4];
  int local_128;
  int local_124;
  undefined1 local_120 [4];
  undefined1 local_11c [256];
  allocator local_1c [16];
  
  std::allocator<int>::allocator();
                    /* try { // try from 0002c33a to 0002c33e has its CatchHandler @ 0002c344 */
  std::vector<int,std::allocator<int>>::vector(in_stack_00000004,local_1c);
  std::allocator<int>::~allocator((allocator<int> *)local_1c);
  if (*(char *)(in_stack_00000008 + 0xc) != '\0') {
                    /* try { // try from 0002c3d4 to 0002c414 has its CatchHandler @ 0002c41a */
    uVar1 = getHC12ModuleSRecv_FOM_and_DOP_Info
                      (*(undefined4 *)(in_stack_00000008 + 8),2,local_11c,local_120,&local_124,
                       &local_128,local_12c,local_130,&local_134);
    *(undefined4 *)(in_stack_00000008 + 0x10) = uVar1;
    if (0 < local_134) {
      std::vector<int,std::allocator<int>>::push_back(in_stack_00000004,&local_124);
      std::vector<int,std::allocator<int>>::push_back(in_stack_00000004,&local_128);
    }
  }
  return in_stack_00000004;
}


// ---- setSimulation @ 0002c454

/* saasmWrapper::setSimulation(bool) */

void __thiscall saasmWrapper::setSimulation(saasmWrapper *this,bool param_1)

{
  undefined4 uVar1;
  undefined1 local_11c [271];
  undefined1 local_d;
  
  local_d = param_1;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = setHC12ModuleSimSaasm_Enable(*(undefined4 *)(this + 8),param_1,local_11c,0x2c464);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- isSimulationSet @ 0002c4c0

/* saasmWrapper::isSimulationSet() */

undefined1 __thiscall saasmWrapper::isSimulationSet(saasmWrapper *this)

{
  undefined4 uVar1;
  int local_120;
  undefined1 local_11c [271];
  undefined1 local_d;
  
  local_d = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSimSaasm_Enable(*(undefined4 *)(this + 8),&local_120,local_11c,0x2c4d0);
    *(undefined4 *)(this + 0x10) = uVar1;
    if ((*(int *)(this + 0x10) == 0) && (local_120 == 1)) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- setSimulationKeyDuration @ 0002c52e

/* saasmWrapper::setSimulationKeyDuration(long) */

void __thiscall saasmWrapper::setSimulationKeyDuration(saasmWrapper *this,long param_1)

{
  undefined4 uVar1;
  undefined1 local_10c [256];
  
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = setHC12ModuleSimSaasm_Key_With_Duration
                      (*(undefined4 *)(this + 8),param_1,local_10c,0x2c53e);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ---- getSimulationKeyDuration @ 0002c582

/* saasmWrapper::getSimulationKeyDuration(long*) */

undefined1 __thiscall saasmWrapper::getSimulationKeyDuration(saasmWrapper *this,long *param_1)

{
  undefined4 uVar1;
  int local_124;
  long local_120;
  undefined1 local_11c [271];
  undefined1 local_d;
  
  *param_1 = 0;
  local_d = 0;
  if (this[0xc] != (saasmWrapper)0x0) {
    uVar1 = getHC12ModuleSimSaasm_Key_With_Duration
                      (*(undefined4 *)(this + 8),&local_124,&local_120,local_11c);
    *(undefined4 *)(this + 0x10) = uVar1;
    if ((*(int *)(this + 0x10) == 0) && (*param_1 = local_120, local_124 == 1)) {
      local_d = 1;
    }
  }
  return local_d;
}


// ---- FUN_0002c608 @ 0002c608

void FUN_0002c608(int param_1,int param_2)

{
  if ((param_2 == 0xffff) && (param_1 == 1)) {
    std::ios_base::Init::Init((Init *)&DAT_00035f20);
    __cxa_atexit(FUN_0002c65c,0,PTR_LOOP_00035580);
  }
  return;
}


// ---- FUN_0002c65c @ 0002c65c

void FUN_0002c65c(void)

{
  std::ios_base::Init::~Init((Init *)&DAT_00035f20);
  return;
}


// ---- FUN_0002c686 @ 0002c686

void FUN_0002c686(void)

{
  FUN_0002c608(1,0xffff);
  return;
}


// ---- vector @ 0002c6a0

/* std::vector<int, std::allocator<int> >::vector(std::allocator<int> const&) */

void __thiscall
std::vector<int,std::allocator<int>>::vector
          (vector<int,std::allocator<int>> *this,allocator *param_1)

{
  _Vector_base<int,std::allocator<int>>::_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this,param_1);
  return;
}


// ---- push_back @ 0002c6ca

/* std::vector<int, std::allocator<int> >::push_back(int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::push_back(vector<int,std::allocator<int>> *this,int *param_1)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  uVar1 = 0x2c6d6;
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    end();
    _M_insert_aux(this,local_c,param_1,uVar1);
  }
  else {
    _Construct<int,int>(*(int **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}


// ---- _Vector_base @ 0002c730

/* std::_Vector_base<int, std::allocator<int> >::_Vector_base(std::allocator<int> const&) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_Vector_base
          (_Vector_base<int,std::allocator<int>> *this,allocator *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_1);
  return;
}


// ---- _Construct<int,int> @ 0002c75a

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<int, int>(int*, int const&) */

void std::_Construct<int,int>(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = operator_new(4,param_1);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_2;
  }
  return;
}


// ---- _M_insert_aux @ 0002c796

/* std::vector<int, std::allocator<int> >::_M_insert_aux(__gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, int const&) */

void __thiscall
std::vector<int,std::allocator<int>>::_M_insert_aux
          (vector<int,std::allocator<int>> *this,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  
  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    local_14 = size();
    if (local_14 == 0) {
      local_4c = 1;
    }
    else {
      local_4c = local_14 * 2;
    }
    local_10 = local_4c;
    local_2c = (int *)_Vector_base<int,std::allocator<int>>::_M_allocate
                                ((_Vector_base<int,std::allocator<int>> *)this,local_4c);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_28,&local_2c);
    local_30 = local_28;
    uVar3 = param_2;
                    /* try { // try from 0002c8c2 to 0002c937 has its CatchHandler @ 0002c943 */
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_38,
               (int **)this);
    uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_34,local_38,uVar3,local_28);
    local_30 = local_34;
    piVar1 = param_3;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    _Construct<int,int>((int *)*puVar2,piVar1);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator++
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    uVar3 = local_30;
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_40,
               (int **)(this + 4));
    uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_3c,param_2,local_40,uVar3);
    local_30 = local_3c;
    end();
    begin();
    _Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (local_48,local_44);
    _Vector_base<int,std::allocator<int>>::_M_deallocate((int *)this,*(uint *)this);
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_28);
    *(undefined4 *)this = *puVar2;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                       ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_30);
    *(undefined4 *)(this + 4) = *puVar2;
    piVar1 = (int *)__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
                              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)
                               &local_28);
    *(uint *)(this + 8) = local_10 * 4 + *piVar1;
  }
  else {
    _Construct<int,int>(*(int **)(this + 4),(int *)(*(int *)(this + 4) + -4));
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
    local_10 = *param_3;
    local_1c = (int *)(*(int *)(this + 4) + -4);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_18,&local_1c);
    local_24 = (int *)(*(int *)(this + 4) + -8);
    __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
              ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_20,&local_24);
    copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
              (&local_14,param_2,local_20,local_18);
    piVar1 = (int *)__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::
                    operator*((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)
                              &param_2);
    *piVar1 = local_10;
  }
  return;
}


// ---- end @ 0002ca50

/* std::vector<int, std::allocator<int> >::end() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::vector<int,std::allocator<int>>::end(void)

{
  __normal_iterator<int*,std::vector<int,std::allocator<int>>> *in_stack_00000004;
  int in_stack_00000008;
  
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (in_stack_00000004,(int **)(in_stack_00000008 + 4));
  return in_stack_00000004;
}


// ---- copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002ca82

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::copy_backward<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
copy_backward<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cac2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::uninitialized_copy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
uninitialized_copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- base @ 0002cb02

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >::base() const */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return this;
}


// ---- operator++ @ 0002cb0a

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::operator++
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}


// ---- _Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cb18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

void std::_Destroy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
               (undefined4 param_1,undefined4 param_2)

{
  __destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,0,0x2cb24);
  return;
}


// ---- __copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cb4a

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__copy_backward_input_normal_iterator<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_2,
          __normal_iterator<int*,std::vector<int,std::allocator<int>>> param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_2);
  __copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cba4

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*, std::vector<int,
   std::allocator<int> > >, __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int>
   > > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4);
  return param_1;
}


// ---- __destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cbd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__destroy_aux<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> >
   > >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

void std::__destroy_aux<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
               (void)

{
  return;
}


// ---- __copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cbde

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_backward_output_normal_iterator<int*, __gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > > >(int*, int*, __gnu_cxx::__normal_iterator<int*,
   std::vector<int, std::allocator<int> > >, __true_type) */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::
__copy_backward_output_normal_iterator<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *param_1,int *param_2,
          int *param_3,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_4)

{
  undefined4 *puVar1;
  int *local_10;
  
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_4);
  local_10 = __copy_backward_aux<int*,int*>(param_2,param_3,(int *)*puVar1);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cc36

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::copy<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,param_2,param_3,param_4,0);
  return param_1;
}


// ---- __copy_backward_aux<int*,int*> @ 0002cc76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_backward_aux<int*, int*>(int*, int*, int*) */

int * std::__copy_backward_aux<int*,int*>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)__copy_backward_dispatch<int*,int*,__true_type>::copy(param_1,param_2,param_3);
  return piVar1;
}


// ---- __copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cca2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   std::__copy_ni1<__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >
   >(__gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

undefined4
std::
__copy_ni1<__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (undefined4 param_1,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_2,
          __normal_iterator<int*,std::vector<int,std::allocator<int>>> param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  uVar3 = param_4;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_3);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_2);
  __copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
            (param_1,*puVar1,uVar2,uVar3,uVar4);
  return param_1;
}


// ---- copy @ 0002ccfc

/* std::__copy_backward_dispatch<int*, int*, __true_type>::copy(int const*, int const*, int*) */

int * std::__copy_backward_dispatch<int*,int*,__true_type>::copy
                (int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - (int)param_1 >> 2;
  memmove(param_3 + -iVar1,param_1,iVar1 << 2);
  return param_3 + -iVar1;
}


// ---- __copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>> @ 0002cd56

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > > std::__copy_ni2<int*,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > > >(int*, int*,
   __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >, __true_type) */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> *
std::__copy_ni2<int*,__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>>
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *param_1,undefined4 param_2,
          undefined4 param_3,__normal_iterator<int*,std::vector<int,std::allocator<int>>> param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *local_10;
  
  uVar2 = 0x20000;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base(&param_4);
  local_10 = __copy_aux2<int>(param_2,param_3,*puVar1,uVar2);
  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            (param_1,&local_10);
  return param_1;
}


// ---- __copy_aux2<int> @ 0002cdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_aux2<int>(int*, int*, int*, __true_type) */

int * std::__copy_aux2<int>(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = __copy_trivial<int>(param_1,param_2,param_3);
  return piVar1;
}


// ---- __copy_trivial<int> @ 0002cddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__copy_trivial<int>(int const*, int const*, int*) */

int * std::__copy_trivial<int>(int *param_1,int *param_2,int *param_3)

{
  memmove(param_3,param_1,(int)param_2 - (int)param_1);
  return (int *)(((int)param_2 - (int)param_1) + (int)param_3);
}


// ---- FUN_0002ce1c @ 0002ce1c

int FUN_0002ce1c(byte *param_1,short param_2)

{
  byte local_7;
  short local_6;
  
  local_6 = param_2;
  local_7 = 0;
  while (local_6 = local_6 + -1, local_6 != -1) {
    local_7 = local_7 ^ *param_1;
    param_1 = param_1 + 1;
  }
  return (int)(char)local_7;
}


// ---- Get_SbusProtoCmdString @ 0002ce50

/* Get_SbusProtoCmdString(void*) */

int Get_SbusProtoCmdString(void *param_1)

{
  uint16_t uVar1;
  
  uVar1 = ntohs(*(uint16_t *)param_1);
  *(undefined1 *)((int)param_1 + uVar1 + 2) = 0;
  return (int)param_1 + 2;
}


// ---- ReadsbusPacket @ 0002cea2

/* ReadsbusPacket(SbPkt*, char*, char**, char*, unsigned short*) */

undefined4 ReadsbusPacket(SbPkt *param_1,char *param_2,char **param_3,char *param_4,ushort *param_5)

{
  SbPkt SVar1;
  SbPkt SVar2;
  uint16_t uVar3;
  char *pcVar4;
  undefined4 local_18;
  
  uVar3 = ntohs(0x7ffe);
  *(uint16_t *)param_1 = uVar3;
  uVar3 = ntohs(*(uint16_t *)(param_1 + 2));
  SVar1 = param_1[5];
  param_1[5] = (SbPkt)0x0;
  SVar2 = (SbPkt)FUN_0002ce1c(param_1,uVar3);
  if (SVar2 == SVar1) {
    local_18 = 0;
    if (param_1[6] == (SbPkt)0x0) {
      *param_5 = *(ushort *)(param_1 + 7);
      uVar3 = htons(*param_5);
      *param_5 = uVar3;
      pcVar4 = (char *)Get_SbusProtoCmdString(param_1 + 7);
      *param_3 = pcVar4;
    }
    else {
      local_18 = 2;
    }
    *param_4 = (char)param_1[4];
    if (param_2 != (char *)0x0) {
      *param_2 = (char)param_1[6];
    }
  }
  else {
    local_18 = 1;
  }
  return local_18;
}


// ---- Gen_SbusProtoCmdString @ 0002cfbc

/* Gen_SbusProtoCmdString(SbPkt*, char*, unsigned short) */

void Gen_SbusProtoCmdString(SbPkt *param_1,char *param_2,ushort param_3)

{
  uint16_t uVar1;
  
  uVar1 = htons(param_3);
  *(uint16_t *)(param_1 + 7) = uVar1;
  memcpy(param_1 + 9,param_2,(uint)param_3);
  return;
}


// ---- GenSbusPacket @ 0002d022

/* GenSbusPacket(char, char*, unsigned short, unsigned short, char*) */

undefined2 GenSbusPacket(char param_1,char *param_2,ushort param_3,ushort param_4,char *param_5)

{
  undefined2 uVar1;
  char cVar2;
  uint16_t uVar3;
  
  uVar1 = 0;
  if (param_3 + 8 <= (uint)param_4) {
    uVar3 = htons(0x7ffe);
    *(uint16_t *)param_5 = uVar3;
    param_5[4] = param_1;
    param_5[5] = '\0';
    param_5[6] = '\0';
    Gen_SbusProtoCmdString((SbPkt *)param_5,param_2,param_3);
    *(ushort *)(param_5 + 2) = param_3 + 9;
    param_5[5] = '\0';
    cVar2 = FUN_0002ce1c(param_5,*(undefined2 *)(param_5 + 2));
    param_5[5] = cVar2;
    uVar1 = *(undefined2 *)(param_5 + 2);
    uVar3 = htons(*(uint16_t *)(param_5 + 2));
    *(uint16_t *)(param_5 + 2) = uVar3;
  }
  return uVar1;
}


// ---- satInfo @ 0002d128

/* satInfo::satInfo() */

void __thiscall satInfo::satInfo(satInfo *this)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (satInfo)0x0;
                    /* try { // try from 0002d188 to 0002d18c has its CatchHandler @ 0002d1ad */
  std::string::operator=((string *)(this + 0x10),"");
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x0;
  return;
}


// ---- satInfo @ 0002d1da

/* satInfo::satInfo() */

void __thiscall satInfo::satInfo(satInfo *this)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (satInfo)0x0;
                    /* try { // try from 0002d23a to 0002d23e has its CatchHandler @ 0002d25f */
  std::string::operator=((string *)(this + 0x10),"");
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x0;
  return;
}


// ---- satInfo @ 0002d28c

/* satInfo::satInfo(int, int, bool) */

void __thiscall satInfo::satInfo(satInfo *this,int param_1,int param_2,bool param_3)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  this[0xc] = (satInfo)param_3;
                    /* try { // try from 0002d2f2 to 0002d2f6 has its CatchHandler @ 0002d317 */
  std::string::operator=((string *)(this + 0x10),"");
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d344

/* satInfo::satInfo(int, int, bool) */

void __thiscall satInfo::satInfo(satInfo *this,int param_1,int param_2,bool param_3)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  this[0xc] = (satInfo)param_3;
                    /* try { // try from 0002d3aa to 0002d3ae has its CatchHandler @ 0002d3cf */
  std::string::operator=((string *)(this + 0x10),"");
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d3fc

/* satInfo::satInfo(int, int, bool, int, int) */

void __thiscall
satInfo::satInfo(satInfo *this,int param_1,int param_2,bool param_3,int param_4,int param_5)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  this[0xc] = (satInfo)param_3;
                    /* try { // try from 0002d462 to 0002d466 has its CatchHandler @ 0002d485 */
  std::string::operator=((string *)(this + 0x10),"");
  *(int *)(this + 0x14) = param_4;
  *(int *)(this + 0x18) = param_5;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d4b2

/* satInfo::satInfo(int, int, bool, int, int) */

void __thiscall
satInfo::satInfo(satInfo *this,int param_1,int param_2,bool param_3,int param_4,int param_5)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  this[0xc] = (satInfo)param_3;
                    /* try { // try from 0002d518 to 0002d51c has its CatchHandler @ 0002d53b */
  std::string::operator=((string *)(this + 0x10),"");
  *(int *)(this + 0x14) = param_4;
  *(int *)(this + 0x18) = param_5;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d568

/* satInfo::satInfo(std::string, std::string, std::string) */

void __thiscall
satInfo::satInfo(satInfo *this,undefined4 param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 0002d5a9 to 0002d73f has its CatchHandler @ 0002d75d */
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 4) = iVar3;
  if (*(int *)(this + 4) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad number";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 8) = iVar3;
  if (*(int *)(this + 8) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad strength";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  bVar1 = std::operator==(param_4,"C");
  if (bVar1) {
    this[0xc] = (satInfo)0x1;
    std::string::operator=((string *)(this + 0x10),"Current");
  }
  else {
    bVar1 = std::operator==(param_4,"T");
    if (bVar1) {
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"Tracked");
    }
    else {
      bVar1 = std::operator==(param_4,"N");
      if (!bVar1) {
        this[0xc] = (satInfo)0x0;
        std::string::operator=((string *)(this + 0x10),param_4);
        puVar4 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar4 = "bad in solution";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
      }
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"None");
    }
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d7b0

/* satInfo::satInfo(std::string, std::string, std::string) */

void __thiscall
satInfo::satInfo(satInfo *this,undefined4 param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 0002d7f1 to 0002d987 has its CatchHandler @ 0002d9a5 */
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 4) = iVar3;
  if (*(int *)(this + 4) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad number";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 8) = iVar3;
  if (*(int *)(this + 8) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad strength";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  bVar1 = std::operator==(param_4,"C");
  if (bVar1) {
    this[0xc] = (satInfo)0x1;
    std::string::operator=((string *)(this + 0x10),"Current");
  }
  else {
    bVar1 = std::operator==(param_4,"T");
    if (bVar1) {
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"Tracked");
    }
    else {
      bVar1 = std::operator==(param_4,"N");
      if (!bVar1) {
        this[0xc] = (satInfo)0x0;
        std::string::operator=((string *)(this + 0x10),param_4);
        puVar4 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar4 = "bad in solution";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
      }
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"None");
    }
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002d9f8

/* satInfo::satInfo(std::string, std::string, std::string, std::string, std::string) */

void __thiscall
satInfo::satInfo(satInfo *this,undefined4 param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 0002da39 to 0002dc06 has its CatchHandler @ 0002dc25 */
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 4) = iVar3;
  if (*(int *)(this + 4) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad number";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 8) = iVar3;
  if (*(int *)(this + 8) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad strength";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  bVar1 = std::operator==(param_4,"C");
  if (bVar1) {
    this[0xc] = (satInfo)0x1;
    std::string::operator=((string *)(this + 0x10),"Current");
  }
  else {
    bVar1 = std::operator==(param_4,"T");
    if (bVar1) {
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"Tracked");
    }
    else {
      bVar1 = std::operator==(param_4,"N");
      if (!bVar1) {
        this[0xc] = (satInfo)0x0;
        std::string::operator=((string *)(this + 0x10),param_4);
        puVar4 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar4 = "bad in solution";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
      }
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"None");
    }
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 0x14) = iVar3;
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 0x18) = iVar3;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002dc78

/* satInfo::satInfo(std::string, std::string, std::string, std::string, std::string) */

void __thiscall
satInfo::satInfo(satInfo *this,undefined4 param_2,undefined4 param_3,string *param_4)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
                    /* try { // try from 0002dcb9 to 0002de86 has its CatchHandler @ 0002dea5 */
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 4) = iVar3;
  if (*(int *)(this + 4) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad number";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 8) = iVar3;
  if (*(int *)(this + 8) == 0) {
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "bad strength";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
  }
  bVar1 = std::operator==(param_4,"C");
  if (bVar1) {
    this[0xc] = (satInfo)0x1;
    std::string::operator=((string *)(this + 0x10),"Current");
  }
  else {
    bVar1 = std::operator==(param_4,"T");
    if (bVar1) {
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"Tracked");
    }
    else {
      bVar1 = std::operator==(param_4,"N");
      if (!bVar1) {
        this[0xc] = (satInfo)0x0;
        std::string::operator=((string *)(this + 0x10),param_4);
        puVar4 = (undefined4 *)__cxa_allocate_exception(4);
        *puVar4 = "bad in solution";
                    /* WARNING: Subroutine does not return */
        __cxa_throw(puVar4,PTR_typeinfo_00035590,0);
      }
      this[0xc] = (satInfo)0x1;
      std::string::operator=((string *)(this + 0x10),"None");
    }
  }
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 0x14) = iVar3;
  pcVar2 = (char *)std::string::c_str();
  iVar3 = atoi(pcVar2);
  *(int *)(this + 0x18) = iVar3;
  this[0x1c] = (satInfo)0x1;
  return;
}


// ---- satInfo @ 0002def8

/* satInfo::satInfo(satInfo*) */

void __thiscall satInfo::satInfo(satInfo *this,satInfo *param_1)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
                    /* try { // try from 0002df61 to 0002df65 has its CatchHandler @ 0002df8f */
  std::string::operator=((string *)(this + 0x10),(string *)(param_1 + 0x10));
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  this[0x1c] = param_1[0x1c];
  return;
}


// ---- satInfo @ 0002dfbc

/* satInfo::satInfo(satInfo*) */

void __thiscall satInfo::satInfo(satInfo *this,satInfo *param_1)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::string((string *)(this + 0x10));
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
                    /* try { // try from 0002e025 to 0002e029 has its CatchHandler @ 0002e053 */
  std::string::operator=((string *)(this + 0x10),(string *)(param_1 + 0x10));
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  this[0x1c] = param_1[0x1c];
  return;
}


// ---- getStatus @ 0002e080

/* satInfo::getStatus() */

string * satInfo::getStatus(void)

{
  string *in_stack_00000004;
  int in_stack_00000008;
  
  std::string::string(in_stack_00000004,(string *)(in_stack_00000008 + 0x10));
  return in_stack_00000004;
}


// ---- ~satInfo @ 0002e0b2

/* WARNING: Removing unreachable block (ram,0x0002e0f1) */
/* satInfo::~satInfo() */

void __thiscall satInfo::~satInfo(satInfo *this)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::~string((string *)(this + 0x10));
  return;
}


// ---- ~satInfo @ 0002e104

/* WARNING: Removing unreachable block (ram,0x0002e143) */
/* satInfo::~satInfo() */

void __thiscall satInfo::~satInfo(satInfo *this)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::~string((string *)(this + 0x10));
  return;
}


// ---- ~satInfo @ 0002e156

/* satInfo::~satInfo() */

void __thiscall satInfo::~satInfo(satInfo *this)

{
  *(undefined **)this = PTR_vtable_00035578 + 8;
  std::string::~string((string *)(this + 0x10));
  operator_delete(this);
  return;
}


// ---- FUN_0002e1b0 @ 0002e1b0

void FUN_0002e1b0(void)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_FUN_00035484;
  pcVar1 = (code *)PTR_FUN_00035484;
  while (pcVar1 != (code *)0xffffffff) {
    ppuVar2 = ppuVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*ppuVar2;
  }
  return;
}


// ---- _fini @ 0002e1e0

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0001d120(param_1);
  return;
}


