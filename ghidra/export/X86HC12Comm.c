// ---- _init @ 080499c8

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  FUN_0804a044();
  FUN_0804a0a0();
  iVar1 = FUN_0804dd00();
  return iVar1;
}


// ---- FUN_080499e0 @ 080499e0

void FUN_080499e0(void)

{
  (*(code *)PTR_08051730)();
  return;
}


// ---- entry @ 0804a020

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 auStack_4 [4];
  
  __libc_start_main(FUN_0804dc16,param_2,&param_3,FUN_0804dc70,FUN_0804dcc0,param_1,auStack_4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---- FUN_0804a044 @ 0804a044

undefined4 __regparm3 FUN_0804a044(undefined4 param_1,undefined4 param_2)

{
  if (PTR___gmon_start___08051724 != (undefined *)0x0) {
    (*(code *)PTR___gmon_start___08051724)();
  }
  return param_2;
}


// ---- FUN_0804a070 @ 0804a070

void __regparm3 FUN_0804a070(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  if (DAT_080518e0 == '\0') {
    while (pcVar1 = *(code **)PTR_DAT_080518c8, pcVar1 != (code *)0x0) {
      PTR_DAT_080518c8 = PTR_DAT_080518c8 + 4;
      (*pcVar1)(param_1,uVar2);
    }
    DAT_080518e0 = '\x01';
  }
  return;
}


// ---- FUN_0804a0a0 @ 0804a0a0

/* WARNING: Removing unreachable block (ram,0x0804a0b8) */

void FUN_0804a0a0(void)

{
  return;
}


// ---- FUN_0804a0cc @ 0804a0cc

void FUN_0804a0cc(void)

{
  char cVar1;
  int iVar2;
  int local_c;
  
  DAT_08051900 = 0;
  local_c = 0;
  while( true ) {
    iVar2 = getchar();
    cVar1 = (char)iVar2;
    if (((cVar1 == -1) || (cVar1 == '\r')) || (cVar1 == '\n')) break;
    (&DAT_08051900)[local_c] = cVar1;
    (&DAT_08051901)[local_c] = 0;
    if (local_c < 0x28) {
      local_c = local_c + 1;
    }
  }
  return;
}


// ---- FUN_0804a121 @ 0804a121

undefined4 FUN_0804a121(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  printf(" 1. GPS Module              2. Saasm Module\n");
  printf(" 4. NTP  Module             8. IRIG Module\n");
  printf(" 9. WWVB Module            10. DCF77 Module\n");
  printf("11. JJY Module             16. 1PPS Module\n");
  printf("24. External 10 Mhz        25. E1T1 Module\n");
  printf("34. FreqSteer Module\n");
  scanf("%d",&local_8);
  switch(local_8) {
  default:
    local_8 = 0;
    break;
  case 1:
  case 2:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x18:
  case 0x19:
  case 0x22:
    break;
  }
  return local_8;
}


// ---- FUN_0804a1c2 @ 0804a1c2

int FUN_0804a1c2(void)

{
  int local_8;
  
  local_8 = 0;
  printf(" 1. GPS Module              2. Saasm Module\n");
  scanf("%d",&local_8);
  if (1 < local_8 - 1U) {
    local_8 = 0;
  }
  return local_8;
}


// ---- FUN_0804a20a @ 0804a20a

int FUN_0804a20a(void)

{
  int local_8;
  
  local_8 = 0;
  printf(" 8. IRIG Reader            37. Irig Generator\n");
  scanf("%d",&local_8);
  if ((local_8 != 8) && (local_8 != 0x25)) {
    local_8 = 0;
  }
  return local_8;
}


// ---- FUN_0804a259 @ 0804a259

undefined4 FUN_0804a259(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  printf("Enter New Irig Type:\n");
  printf("  IRIG E 100Hz AM\n");
  printf("    E111 =   1, E112 =   2, E115 =   5, E116 =  6\n");
  printf("  IRIG E DCLS\n");
  printf("    E001 =   9, E002 =  10, E005 =  13, E006 =  14\n");
  printf("  IRIG E 1KHz AM\n");
  printf("    E121 =  17, E122 =  18, E125 =  21, E126 =  22\n");
  printf("  IRIG B 1KHz AM\n");
  printf("    B120 =  32, B121 =  33, B122 =  34, B123 =  35\n");
  printf("    B124 =  36, B125 =  37, B126 =  38, B127 =  39\n");
  printf("  IRIG B DCLS\n");
  printf("    B000 =  40, B001 =  41, B002 =  42, B003 =  43\n");
  printf("    B004 =  44, B005 =  45, B006 =  46, B007 =  47\n");
  printf("  IRIG A 10KHz AM\n");
  printf("    A130 =  48, A131 =  49, A132 =  50, A133 =  51\n");
  printf("    A134 =  52, A135 =  53, A136 =  54, A137 =  55\n");
  printf("  IRIG A DCLS\n");
  printf("    A000 =  56, A001 =  57, A002 =  58, A003 =  59\n");
  printf("    A004 =  60, A005 =  61, A006 =  62, A007 =  63\n");
  printf("  IRIG G\n");
  printf("    G145 (100KHz,BCD,Yrs,SBS)   =  69, G005 (DCLS)             =  77\n");
  printf("  Misc. Codes\n");
  printf("    TrueTime IrigB = 84  (DCLS) =  92. IRIGB1344 = 100  (DCLS) = 108\n");
  printf("    NASA36 =         116 (DCLS) = 124. XR3 =       132  (DCLS) = 140\n");
  printf("    2137 =           148\n");
  printf("Select Irig Type:?");
  scanf("%d",&local_8);
  switch(local_8) {
  default:
    local_8 = 0;
    break;
  case 1:
  case 2:
  case 5:
  case 6:
  case 9:
  case 10:
  case 0xd:
  case 0xe:
  case 0x11:
  case 0x12:
  case 0x15:
  case 0x16:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x45:
  case 0x4d:
  case 0x54:
  case 0x5c:
  case 100:
  case 0x6c:
  case 0x74:
  case 0x7c:
  case 0x84:
  case 0x8c:
  case 0x94:
    break;
  }
  return local_8;
}


// ---- FUN_0804a43d @ 0804a43d

undefined4 FUN_0804a43d(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  printf(" 1. GPS Module              2. Saasm Module\n");
  printf(" 4. NTP  Module             8. IRIG Module\n");
  printf(" 9. WWVB Module            10. DCF77 Module\n");
  printf("11. JJY Module             16. 1PPS Module\n");
  printf("24. External 10 Mhz        25. E1T1 Module\n");
  scanf("%d",&local_8);
  switch(local_8) {
  default:
    local_8 = 0;
    break;
  case 1:
  case 2:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x18:
  case 0x19:
    break;
  }
  return local_8;
}


// ---- FUN_0804a4ce @ 0804a4ce

int FUN_0804a4ce(void)

{
  int local_8;
  
  local_8 = 0;
  printf(" 2. Saasm Module           32. System Module\n");
  scanf("%d",&local_8);
  if ((local_8 != 2) && (local_8 != 0x20)) {
    local_8 = 0;
  }
  return local_8;
}


// ---- FUN_0804a51d @ 0804a51d

undefined4 FUN_0804a51d(void)

{
  undefined4 local_8;
  
  local_8 = 0;
  printf(" 1. GPS Module              2. Saasm Module\n");
  printf(" 4. NTP  Module             8. IRIG Module\n");
  printf(" 9. WWVB Module            10. DCF77 Module\n");
  printf("11. JJY Module             16. 1PPS Module\n");
  printf("24. External 10 Mhz        25. E1T1 Module\n");
  printf("32. System Module          33. Calendar Module\n");
  printf("34. FreqSteer Module       35. Clock Manager Module\n");
  printf("37. Irig B Generator       38. Maual Leap Second Module\n");
  scanf("%d",&local_8);
  switch(local_8) {
  default:
    local_8 = 0;
    break;
  case 1:
  case 2:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x10:
  case 0x18:
  case 0x19:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x25:
  case 0x26:
    break;
  }
  return local_8;
}


// ---- FUN_0804a5de @ 0804a5de

undefined4 FUN_0804a5de(void)

{
  int iVar1;
  size_t sVar2;
  double in_stack_ffffcee8;
  float *pfVar4;
  long *plVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 uVar3;
  undefined1 *puVar9;
  char local_310c [256];
  char local_300c [264];
  undefined1 local_2f04 [4];
  undefined1 local_2f00 [4];
  undefined1 local_2efc [268];
  undefined4 local_2df0;
  undefined1 local_2dec [268];
  int local_2ce0;
  undefined1 local_2cdc [268];
  undefined4 local_2bd0;
  undefined1 local_2bcc [256];
  undefined1 local_2acc [264];
  undefined4 local_29c4;
  undefined4 local_29c0;
  undefined1 local_29bc [4];
  undefined1 local_29b8 [4];
  undefined1 local_29b4 [4];
  int local_29b0;
  undefined1 local_29ac [256];
  undefined1 local_28ac [4];
  int local_28a8;
  char *local_286c [4];
  char *local_285c;
  char *local_2858;
  char *local_2854;
  char *local_2850;
  char *local_284c;
  undefined1 local_283c [256];
  char local_273c [256];
  char local_263c [268];
  int local_2530;
  char local_252c [264];
  int local_2424;
  float local_2420;
  undefined1 local_241c [268];
  undefined4 local_2310;
  long local_230c;
  long local_2308;
  long local_2304;
  long local_2300;
  long local_22fc;
  long local_22f8;
  long local_22f4;
  long local_22f0;
  long local_22ec;
  long local_22e8;
  long local_22e4;
  long local_22e0;
  long local_22dc;
  long local_22d8;
  undefined1 local_22cc [268];
  undefined4 local_21c0;
  undefined1 local_21bc [268];
  undefined1 local_20b0 [4];
  undefined1 local_20ac [268];
  undefined4 local_1fa0;
  undefined1 local_1f9c [268];
  undefined1 local_1e90 [4];
  undefined1 local_1e8c [256];
  undefined1 local_1d8c [256];
  char local_1c8c [268];
  undefined1 local_1b80 [4];
  undefined1 local_1b7c [256];
  undefined1 local_1a7c [256];
  undefined1 local_197c [256];
  undefined1 local_187c [268];
  undefined4 local_1770;
  undefined1 local_176c [256];
  char local_166c [256];
  char local_156c [264];
  int local_1464;
  undefined4 local_1460;
  undefined4 local_145c;
  undefined1 local_1458 [4];
  undefined4 local_1454;
  undefined4 local_1450;
  undefined1 local_144c [256];
  char local_134c [260];
  undefined4 local_1248;
  int local_1244;
  int local_1240;
  char local_123c [256];
  char local_113c [256];
  char local_103c [256];
  char local_f3c;
  char local_f3b;
  char local_f3a;
  char local_e3c [256];
  char local_d3c;
  char local_d3b;
  char local_d3a;
  int local_c30;
  char local_c2c [256];
  char local_b2c [256];
  char local_a2c [256];
  char local_92c [268];
  int local_820;
  int local_81c;
  int local_818;
  int local_814;
  int local_810;
  char local_80c [268];
  undefined4 local_700;
  char local_6fc [256];
  int local_5fc;
  int local_5f8;
  int local_5f4;
  int local_5f0;
  char local_5ec [264];
  undefined4 local_4e4;
  int local_4e0;
  int local_4dc;
  int local_4d8;
  int local_4d4;
  int local_4d0;
  int local_4cc;
  int local_4c8;
  int local_4c4;
  int local_4c0;
  int local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  int local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  int local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  int local_48c;
  undefined4 local_488;
  int local_484;
  int local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  int local_468;
  undefined4 local_464;
  undefined4 local_460;
  long local_45c;
  int local_458;
  int local_454;
  int local_450;
  int local_44c;
  int local_448;
  int local_444;
  int local_440;
  int local_43c;
  int local_438;
  int local_434;
  float local_430;
  char local_42c [271];
  char local_31d;
  char local_31c [256];
  char local_21c [264];
  int local_114;
  int local_110;
  undefined4 local_10c;
  float local_108;
  ulong local_104;
  long local_100 [5];
  int local_ec;
  float local_e8 [2];
  float local_e0;
  undefined1 local_dc [196];
  int local_18;
  int local_14;
  int local_10 [2];
  
  local_10[0] = 0;
  local_114 = 0;
  local_110 = 0;
  do {
    if (3 < local_110) {
LAB_0804a64d:
      if (local_114 == 0) {
        printf("failed to open FPGA\n");
                    /* WARNING: Subroutine does not return */
        exit(4);
      }
      do {
        uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
        printf("  1. Read Mod ID Str.  2. Get Bias.\n");
        printf("  3. Get Mod Enable.   4. Disable Module.  5. Enable Module.\n");
        printf("  7. Get GPS pos.      8. Set GPS pos.     9. Get sat list.\n");
        printf(" 10. Get Ant Status.  11. Get a lock flag.12. Get the Tau.\n");
        printf(" 13. Get cable delay. 14. Set cable delay.\n");
        printf(" 15. Get DAC value.   16. Set DAC value.\n");
        printf(" 17. Get Current Steering Src.     18. Get Forced Steering Src\n");
        printf(" 19. Set Forced Steering Src       20. Set UTC Time & Date\n");
        printf(" 23. Get Leap Second info.         24. Set Leap Second\n");
        printf(" 25. Get Local Time Zone Offset.   26. Set Local Time Zone Offset\n");
        printf(" 27. Set DST Start Date.           28. Set DST End Date.\n");
        printf(" 29. Set DST Start/End Hour.       30. Set DST Time Type.\n");
        printf(" 31. Get DST Set-up Info.          32. Get DST State\n");
        printf(" 33. Get Recv Time(0)/Dyn(1) Mode  34. Set Recv Time/Dynamic Mode\n");
        printf(" 35. Get the number of sats.       36. Get the Recv Status\n");
        printf(" 37. Get Running Osc Type.         38. Set Osc Type.\n");
        printf(" 39. Get Rb Lock flag.\n");
        printf(" 40. Get IrigB Reader Setting,     41. Setup the IrigB reader.\n");
        printf(" 42. Set IrigB Output Type.        43. Set IribB Output Time Type\n");
        printf(" 44. Get IrigB Output Setup.       45. Get HC11 Software Version\n");
        printf(" 46. Get TRAIM Mode.               47. Set TRAIM Mode\n");
        printf(" 48. Get UTC Time Corr Option      49. Set UTC Time Corr Option\n");
        printf(" 50. Get Enable for Src Steer List 51. Set Enable for Src Steer List\n");
        printf(" 52. Get Source Steer List         53. Set Source Steer List\n");
        printf(" 54. Get Max Number of Sources for List.\n");
        printf(" 55. Set New NTP bias Value.       56. Reset NTP Steering.\n");
        printf(" 57. Get New Max Drift for Unlock. 58. Set New Max Drift for Unlock.\n");
        printf(" 59. Get a byte from the E1T1 Ram  60. Write a byte from the E1T1 Ram.\n");
        printf(" 61. Get E1T1 Freq Selection.      62. E1T1 Freq Select.\n");
        printf(" 63. E1T1 Hardware Reset.          64. E1T1 Clear Ram.\n");
        printf(" 65. Get IRIG AM/DC mode.          66. Set IRIG AM/DC mode.\n");
        printf(" 67. Get LFR Statistics.\n");
        printf(" 68. Get Alarm Relay State.        69. Set Alarm Relay State.\n");
        printf(" 70. Get AlarmRelay Override State 71. Set Alarm Relay Override State.\n");
        printf(" 72. Get Saasm AntiSpoof Status    73. Get Saasm Track Code\n");
        printf(" 74. Get Battey Status             75. Get Saasm Mission Duration\n");
        printf(" 76. Get Saasm SW Version          77. Get Saasm HW Version\n");
        printf(" 78. Get Saasm Serial Number       79. Get Saasm Key Status\n");
        printf(" 80. Get TFOM                      81. Emergency Zeroize\n");
        printf(" 82. Enable/Disable Saasm Sim mode 83. Get Saasm Sim mode\n");
        printf(" 84. Active Sim Saasm Key          85. Get Sim Saasm Key State and Duration\n");
        printf("  0. Exit the Program........................\n");
        printf("     Select Option: ");
        in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_10);
        scanf("%d",local_10);
        printf("\n\n");
        uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
        switch(local_10[0]) {
        case 0:
          local_10[0] = 0;
          printf("\n\nexiting......\n\n");
          break;
        case 1:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Invalid Module\n");
          }
          else {
            puVar9 = local_dc;
            local_ec = getHC12ModuleDescString(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_dc);
              printf("%s\n",local_dc);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 2:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Invalid Module\n");
          }
          else {
            pfVar4 = &local_e0;
            local_ec = getHC12ModuleBias(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)local_e0;
              printf("%e\n",in_stack_ffffcee8);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(pfVar4,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 3:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            pcVar8 = local_21c;
            local_ec = getHC12ModuleEnable(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_21c);
              printf("Module Enable Flag = %s\n",local_21c);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 4:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            strcpy(local_31c,"OFF");
            in_stack_ffffcee8 = (double)CONCAT44(local_31c,local_18);
            local_ec = setHC12ModuleEnable(local_14,local_18);
            if (local_ec == 0) {
              printf("Clear Module Enable Flag\n");
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 5:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            strcpy(local_42c,"ON");
            in_stack_ffffcee8 = (double)CONCAT44(local_42c,local_18);
            local_ec = setHC12ModuleEnable(local_14,local_18);
            if (local_ec == 0) {
              printf("Set Module Enable Flag\n");
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 6:
          local_ec = getHC12Module24HrsDrift(local_14,&local_430);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)local_430;
            printf("24 Hour Drift: %e\n",in_stack_ffffcee8);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the 24 hour drift",local_ec);
          }
          break;
        case 7:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            puVar9 = local_dc;
            local_ec = getHC12ModuleCurrentPosition(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_dc);
              printf("%s\n",local_dc);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 8:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            printf("Enter Latitude\n");
            printf("   Direction (1 = North, -1 = South):");
            scanf("%d",&local_434);
            printf("\n");
            printf("   Degrees:");
            scanf("%d",&local_438);
            printf("\n");
            printf("   Minutes:");
            scanf("%d",&local_43c);
            printf("\n");
            printf("   Seconds:");
            scanf("%d",&local_440);
            printf("\n");
            printf("   MilliSeconds:");
            scanf("%d",&local_444);
            printf("\n");
            printf("Enter Longitude\n");
            printf("   Direction (1 = East, -1 = West):");
            scanf("%d",&local_448);
            printf("\n");
            printf("   Degrees:");
            scanf("%d",&local_44c);
            printf("\n");
            printf("   Minutes:");
            scanf("%d",&local_450);
            printf("\n");
            printf("   Seconds:");
            scanf("%d",&local_454);
            printf("\n");
            printf("   MilliSeconds:");
            scanf("%d",&local_458);
            printf("\n");
            printf("Enter Altitude:");
            scanf("%ld",&local_45c);
            printf("\n");
            iVar1 = local_458;
            printf(" %d %d %d %d %d   %d %d %d %d %d   %ld\n",local_434,local_438,local_43c,
                   local_440,local_444,local_448,local_44c,local_450,local_454,local_458,local_45c);
            local_ec = setHC12ModuleCurrentPosition
                                 (local_14,local_18,local_434,local_438,local_43c,local_440,
                                  local_444,local_448,local_44c,local_450,local_454,local_458,
                                  local_45c);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_dc);
              printf("OK\n",local_dc);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 9:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            puVar9 = local_dc;
            local_ec = getHC12ModuleRecvSatList(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_dc);
              printf("%s\n",local_dc);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 10:
          puVar9 = local_dc;
          local_ec = getHC12ModuleAntStatus(local_14,1);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_dc);
            printf("%s\n",local_dc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0xb:
          local_18 = FUN_0804a121();
          puVar9 = local_dc;
          local_ec = getHC12ModuleChannelLockFlags(local_14,local_18);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_dc);
            printf("%s\n",local_dc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0xc:
          local_ec = getHC12ModuleTAU(local_14,local_e8);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)local_e8[0];
            printf("%e\n",in_stack_ffffcee8);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0xd:
          local_18 = FUN_0804a121();
          plVar5 = local_100;
          local_ec = getHC12ModuleCableDelay(local_14,local_18);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(plVar5,local_100[0]);
            printf("%ld in nanoseconds\n",local_100[0]);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(plVar5,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0xe:
          local_18 = FUN_0804a121();
          printf("enter cable delay in nanoseconds:");
          scanf("%ld",local_100);
          printf("cable delay = %ld\n",local_100[0]);
          in_stack_ffffcee8 = (double)CONCAT44(local_100[0],local_18);
          local_ec = setHC12ModuleCableDelay(local_14,local_18);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0xf:
          local_ec = getHC12ModuleOscillatorDAC(local_14,&local_108);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)local_108;
            printf("%e\n",in_stack_ffffcee8);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x10:
          printf("enter Dac Value :");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%f",&local_108);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_108);
          local_ec = setHC12ModuleOscillatorDAC(local_14,local_108);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x11:
          local_ec = getHC12ModuleClkMangCurrentSrc(local_14,&local_10c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_10c);
            printf("%d\n",local_10c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x12:
          local_ec = getHC12ModuleClkMangForcedSrc(local_14,&local_460);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_460);
            printf("%d\n",local_460);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x13:
          printf("enter Forced Source :");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_464);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_464);
          local_ec = setHC12ModuleClkMangForcedSrc(local_14,local_464);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x14:
          printf("enter Month (1-12 or -1 to keep original month:");
          scanf("%d",&local_468);
          printf("enter day of month (1-31 or -1 to keep original day:");
          scanf("%d",&local_46c);
          printf("enter year (1-31 or -1 to keep original year:");
          scanf("%d",&local_470);
          printf("enter hour (0-23 or -1 to keep original hour:");
          scanf("%d",&local_474);
          printf("enter minute (0-59 or -1 to keep original minute:");
          scanf("%d",&local_478);
          printf("enter second (0-59 or -1 to keep original second:");
          scanf("%d",&local_47c);
          if (local_468 != -1) {
            local_468 = local_468 + -1;
          }
          in_stack_ffffcee8 = (double)CONCAT44(local_47c,local_478);
          local_ec = setHC12ModuleDateTime
                               (local_14,local_468,local_46c,local_470,local_474,local_478);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x17:
          piVar7 = &local_484;
          local_ec = getHC12ModuleLeapSecInfo(local_14,&local_480);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_484,local_480);
            printf("Leap Sec = %d, Pending = %d\n",local_480,local_484);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
            printf("Error Code %d for get leap second info",local_ec);
          }
          break;
        case 0x18:
          printf("enter New Leap Second Offset (should be negative and always above -100) :");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_488);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_488);
          local_ec = setHC12ModuleLeapSecInfo(local_14,local_488);
          if (local_ec == 0) {
            printf("Leap Sec Setting OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting leap second info",local_ec);
          }
          break;
        case 0x19:
          local_ec = getHC12ModuleLocalTimeZoneOffsetInMinutes(local_14,&local_48c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_48c);
            printf("Local Time Zone (in Minutes) = %d\n",local_48c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for get Local Time Zone Offset",local_ec);
          }
          break;
        case 0x1a:
          printf("enter Local Time Zone Offset (in Minutes) :");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_490);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_490);
          local_ec = setHC12ModuleLocalTimeZoneOffsetInMinutes(local_14,local_490);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the Local Time Zone Offset",local_ec);
          }
          break;
        case 0x1b:
          printf("enter DST Start Month:");
          scanf("%d",&local_494);
          printf("Are you setting the Week-of-month(0) or day-of-month(1):");
          scanf("%d",&local_4a0);
          if (local_4a0 == 0) {
            printf("Enter which week of month\n");
            printf("   0 = last week of the month\n");
            printf("   1 = first week of the month\n");
            printf("   2 = second week of the month\n");
            printf("   3 = third week of the month\n");
            printf("   4 = fourth week of the month\n");
            printf("  please select:");
            scanf("%d",&local_498);
            printf("\n\n\n");
            printf("Enter the day of week (Sunday = 0, Monday = 1, Saturday = 6):");
            scanf("%d",&local_49c);
          }
          else {
            local_498 = 5;
            printf("Enter DST day of month:");
            scanf("%d",&local_49c);
          }
          in_stack_ffffcee8 = (double)CONCAT44(local_498,local_494);
          local_ec = setHC12ModuleDST_StartDate(local_14,local_494,local_498,local_49c);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the Start time for DST",local_ec);
          }
          break;
        case 0x1c:
          printf("enter DST End Month:");
          scanf("%d",&local_4a4);
          printf("Are you setting the Week-of-month(0) or day-of-month(1):");
          scanf("%d",&local_4b0);
          if (local_4b0 == 0) {
            printf("Enter which week of month\n");
            printf("   0 = last week of the month\n");
            printf("   1 = first week of the month\n");
            printf("   2 = second week of the month\n");
            printf("   3 = third week of the month\n");
            printf("   4 = fourth week of the month\n");
            printf("  please select:");
            scanf("%d",&local_4a8);
            printf("\n\n\n");
            printf("Enter the day of week (Sunday = 0, Monday = 1, Saturday = 6):");
            scanf("%d",&local_4ac);
          }
          else {
            local_4a8 = 5;
            printf("Enter DST day of month:");
            scanf("%d",&local_4ac);
          }
          in_stack_ffffcee8 = (double)CONCAT44(local_4a8,local_4a4);
          local_ec = setHC12ModuleDST_EndDate(local_14,local_4a4,local_4a8,local_4ac);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the End Date for DST",local_ec);
          }
          break;
        case 0x1d:
          printf("Enter the minute of the DST event:");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_4b4);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_4b4);
          local_ec = setHC12ModuleDST_Hour(local_14,local_4b4);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the DST Minute for DST",local_ec);
          }
          break;
        case 0x1e:
          printf("Enter DST time type (0 = UTC, 1 = Standard, 2 = Local, 3 -= GPS):");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_4b8);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_4b8);
          local_ec = setHC12ModuleDST_TimeType(local_14,local_4b8);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the Time Type for DST",local_ec);
          }
          break;
        case 0x1f:
          local_ec = getHC12ModuleDST_Settings
                               (local_14,&local_4bc,&local_4c0,&local_4c4,&local_4c8,&local_4cc,
                                &local_4d0,&local_4d4,&local_4d8);
          if (local_ec == 0) {
            if (local_4c0 == 5) {
              printf("DST Start  Month %d  Day of Month %d\n",local_4bc,local_4c4);
            }
            else {
              printf("DST Start  Month %d  Week Number %d  Day of Week %d\n",local_4bc,local_4c0,
                     local_4c4);
            }
            if (local_4cc == 5) {
              printf("DST End  Month %d  Day of Month %d\n",local_4c8,local_4d0);
            }
            else {
              printf("DST End  Month %d  Week Number %d  Day of Week %d\n",local_4c8,local_4cc,
                     local_4d0);
            }
            in_stack_ffffcee8 = (double)CONCAT44(local_4d8,local_4d4);
            printf("  Minute of DST %d,  DST Time Type %d\n",local_4d4,local_4d8);
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for getting the DST Boundary Data\n",local_ec);
          }
          break;
        case 0x20:
          local_ec = getHC12ModuleDST_State(local_14,&local_4dc);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_4dc);
            printf("DST State: %d\n",local_4dc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the DST State\n",local_ec);
          }
          break;
        case 0x21:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            piVar7 = &local_4e0;
            local_ec = getHC12ModuleRecvStaticDynMode(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_4e0);
              printf("Time(0)/Dynamic(1): %d\n",local_4e0);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
              printf("Error Code %d for getting the Receiver\'s Static/Dynamic Mode\n",local_ec);
            }
          }
          break;
        case 0x22:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            if (local_18 == 2) {
              printf("Enter Recv Mode [Continuous = 1, Standy = 2, Time Only = 3]:");
            }
            else {
              printf("Enter Recv Mode [time = 0, dynamic =1]:");
            }
            scanf("%d",&local_4e4);
            uVar6 = local_4e4;
            local_ec = setHC12ModuleRecvStaticDynMode(local_14,local_18,local_4e4,local_5ec);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_5ec);
              printf("Result: <%s>\n",local_5ec);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
              printf("Error Code %d for getting the Receiver\'s Static/Dynamic Mode\n",local_ec);
            }
          }
          break;
        case 0x23:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Bad Module Selection\n");
          }
          else {
            piVar7 = &local_5f0;
            local_ec = getHC12ModuleRecvOK(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_5f0);
              printf("Result: <%d>\n",local_5f0);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
              printf("Error Code %d for getting the Receiver\'s Status\n",local_ec);
            }
          }
          break;
        case 0x24:
          piVar7 = &local_5f4;
          local_ec = getHC12ModuleNumberOfSats(local_14,1);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_5f4);
            printf("Result: <%d>\n",local_5f4);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
            printf("Error Code %d for getting the Receiver\'s Static/Dynamic Mode\n",local_ec);
          }
          break;
        case 0x25:
          local_ec = getHC12ModuleOscillatorType(local_14,&local_5f8);
          if (local_ec != 0) {
            printf("Error Code %d for getting the Osc Type\n",local_ec);
          }
          pcVar8 = local_6fc;
          local_ec = getHC12ModuleOscillatorDescription(local_14,local_5f8);
          if (local_ec != 0) {
            printf("Error Code %d for getting the Osc Desrc\n",local_ec);
          }
          local_ec = getHC12ModuleOscillatorMaxOscNumber(local_14,&local_5fc);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_5fc,local_5f8);
            printf("Osc Num: %d/%d <%s>\n",local_5f8,local_5fc,local_6fc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
            printf("Error Code %d for getting the Osc Max\n",local_ec);
          }
          break;
        case 0x26:
          printf("Enter Oscillator Type [TCXO = 0, OCXO = 1, RB = 2]:");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_700);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_700);
          local_ec = setHC12ModuleOscillatorType(local_14,local_700);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the Osc Type\n",local_ec);
          }
          break;
        case 0x27:
          local_ec = getHC12ModuleOscillatorTypeRbStatus(local_14,local_80c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_80c);
            printf("Rb Status <%s>\n",local_80c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the Rb Status\n",local_ec);
          }
          break;
        case 0x28:
          piVar7 = &local_814;
          local_ec = getHC12ModuleIrigInputType(local_14,&local_810);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_814,local_810);
            printf("Irig Type (Standard = 0; TrueTime = 1, 1344 = 2) : %d Desired %d\n",local_810,
                   local_814);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
            printf("Error Code %d for getting the IrigB Reader Setting\n",local_ec);
          }
          break;
        case 0x29:
          local_818 = FUN_0804a259();
          if (local_818 == 0) {
            printf("Not a valid Irig/TimeCode type\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_818);
            local_ec = setHC12ModuleIrigInputType(local_14,local_818);
            if (local_ec == 0) {
              printf("OK\n");
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for setting the IrigB State\n",local_ec);
            }
          }
          break;
        case 0x2a:
          local_818 = FUN_0804a259();
          if (local_818 == 0) {
            printf("Not a valid Irig/TimeCode type\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_818);
            local_ec = setHC12ModuleIrigOutputType(local_14,local_818);
            if (local_ec == 0) {
              printf("OK\n");
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for setting the IrigB Type\n",local_ec);
            }
          }
          break;
        case 0x2b:
          printf("Enter New Irig Time Type (UTC = 0; Standard = 1, Local = 2, GPS = 3) :");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%d",&local_818);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_818);
          local_ec = setHC12ModuleIrigOutputTimeType(local_14,local_818);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for setting the IrigB Output Time Type\n",local_ec);
          }
          break;
        case 0x2c:
          piVar7 = &local_820;
          local_ec = getHC12ModuleIrigOutputSettings(local_14,&local_81c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_820,local_81c);
            printf("Irig Type: %d, Time Type %d\n",local_81c,local_820);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(piVar7,local_ec);
            printf("Error Code %d for getting the IrigB Type and Time Type\n",local_ec);
          }
          break;
        case 0x2d:
          local_ec = getHC12SW_Version(local_14,local_92c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_92c);
            printf("Version: <%s>\n",local_92c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x2e:
          pcVar8 = local_a2c;
          local_ec = getHC12ModuleGpsTraim(local_14,1);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_a2c);
            printf("TRAIM: <%s>\n",local_a2c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x2f:
          printf("enter Traim ON/OFF :");
          scanf("%s",local_b2c);
          pcVar8 = local_b2c;
          local_ec = setHC12ModuleGpsTraim(local_14,1);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_b2c);
            printf("TRAIM: <%s>\n",local_b2c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x30:
          pcVar8 = local_c2c;
          local_ec = getHC12ModuleGPS_OverrideMode(local_14,&local_c30);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_c2c,local_c30);
            printf(" Enable = %d<%s>\n",local_c30,local_c2c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x31:
          local_31d = '\0';
          printf("enter UTC Time Correction Enable ON/OFF :");
          in_stack_ffffcee8 =
               (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),&local_d3c);
          scanf("%s",&local_d3c);
          iVar1 = toupper((int)local_d3c);
          if (iVar1 == 0x4f) {
            iVar1 = toupper((int)local_d3b);
            if (iVar1 == 0x4e) {
              pcVar8 = &local_d3c;
              local_ec = setHC12ModuleGPS_OverrideMode(local_14,1);
              local_31d = '\x01';
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,&local_d3c);
              printf("Result: <%s>\n",&local_d3c);
            }
            else {
              iVar1 = toupper((int)local_d3b);
              if ((iVar1 == 0x46) && (iVar1 = toupper((int)local_d3a), iVar1 == 0x46)) {
                pcVar8 = &local_d3c;
                local_ec = setHC12ModuleGPS_OverrideMode(local_14,0);
                local_31d = '\x01';
                in_stack_ffffcee8 = (double)CONCAT44(pcVar8,&local_d3c);
                printf("Result: <%s>\n",&local_d3c);
              }
            }
          }
          if (local_31d != '\0') {
            system("stopsupvise ntp");
            system("/etc/init.d/ntp stop");
            system("/etc/init.d/ntp start");
            system("ln -s /var/service.d/ntp /var/service/ntp");
          }
          break;
        case 0x32:
          local_ec = getHC12ModuleEnableSelByList(local_14,local_e3c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_e3c);
            printf(" Enable = <%s>\n",local_e3c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d\n",local_ec);
          }
          break;
        case 0x33:
          printf("enter Steer By User entered Source Prioriy List Enable ON/OFF :");
          in_stack_ffffcee8 =
               (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),&local_f3c);
          scanf("%s",&local_f3c);
          iVar1 = toupper((int)local_f3c);
          if (iVar1 == 0x4f) {
            iVar1 = toupper((int)local_f3b);
            if (iVar1 == 0x4e) {
              pcVar8 = &local_f3c;
              local_ec = setHC12ModuleEnableSelByList(local_14,1);
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,&local_f3c);
              printf("Result: <%s>\n",&local_f3c);
            }
            else {
              iVar1 = toupper((int)local_f3b);
              if ((iVar1 == 0x46) && (iVar1 = toupper((int)local_f3a), iVar1 == 0x46)) {
                pcVar8 = &local_f3c;
                local_ec = setHC12ModuleEnableSelByList(local_14,0);
                in_stack_ffffcee8 = (double)CONCAT44(pcVar8,&local_f3c);
                printf("Result: <%s>\n",&local_f3c);
              }
              else {
                printf("Bad ON/OFF Selection\n");
              }
            }
          }
          else {
            printf("Bad ON/OFF Selection\n");
          }
          break;
        case 0x34:
          local_ec = getHC12ModuleSrcSelectList(local_14,local_103c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_103c);
            printf("<%s>\n",local_103c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d\n",local_ec);
          }
          break;
        case 0x35:
          local_123c[0] = '\0';
          printf(" Load the highest priority timing source\n");
          local_1240 = 0;
          while ((local_1240 < 9 && (local_1244 = FUN_0804a43d(), local_1244 != 0))) {
            printf("  Is this source enabled (0 = no, 1= yes:");
            scanf("%d",&local_1248);
            uVar3 = CONCAT44(local_1244,",D%d,D%d");
            uVar6 = local_1248;
            sVar2 = strlen(local_123c);
            sprintf(local_123c + sVar2,(char *)uVar3);
            if (local_1240 != 8) {
              printf(" Load the next highest priority timing source\n",uVar3,uVar6);
            }
            local_1240 = local_1240 + 1;
          }
          iVar1 = local_1240;
          sprintf(local_113c,"D%d%s",local_1240,local_123c);
          local_ec = setHC12ModuleSrcSelectList(local_14,local_113c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_113c);
            printf("<%s>\n",local_113c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_ec);
            printf("Error Code %d\n",local_ec);
          }
          break;
        case 0x36:
          local_ec = getHC12ModuleMaxNumInSelectList(local_14,local_134c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_134c);
            printf("<%s>\n",local_134c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d\n",local_ec);
          }
          break;
        case 0x37:
          printf("enter NTP Lock Flag (0 = unlock, 1= lock:");
          scanf("%d",&local_1244);
          printf("enter NTP bias:");
          scanf("%le",&local_1454);
          local_145c = 2;
          local_1460 = 0x12345678;
          printf("enter Leap Second State (0 = normal, 1 = pending add, 2 = pending sub):");
          scanf("%d",&local_1464);
          if ((local_1464 < 0) || (2 < local_1464)) {
            printf("Error in entering leap second pending state.  Setting it to none (0)\n\r");
            local_1464 = 0;
          }
          in_stack_ffffcee8 = (double)CONCAT44(local_1464,local_1460);
          local_ec = setHC12ModuleX86Bias
                               (local_14,local_1244,local_1454,local_1450,local_145c,local_1460,
                                local_1464,local_144c);
          break;
        case 0x39:
          local_ec = getHC12ModuleUnlockDriftWindow(local_14,&local_104);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_104);
            printf("%lu in nanoseconds\n",local_104);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x3a:
          printf("enter cable delay in nanoseconds:");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%lu",&local_104);
          in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_104);
          local_ec = setHC12ModuleUnlockDriftWindow(local_14,local_104);
          if (local_ec == 0) {
            printf("OK\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x3b:
          printf("enter E1T1 Address in Hex:");
          scanf("%x",&local_1460);
          uVar6 = local_1460;
          local_ec = getHC12ModuleTestReadByte(local_14,0x19,local_1460,local_156c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_156c);
            printf("Result: <%s>\n",local_156c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x3c:
          printf("enter E1T1 Address in Hex:");
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          scanf("%x",&local_145c);
          printf("enter Hexadecimal E1T1 Data in Hex:");
          scanf("%x",local_1458);
          local_ec = setHC12ModuleTestWriteByte(local_14,0x19,local_145c,local_1458[0],local_166c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_166c);
            printf("Result: <%s>\n",local_166c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
          break;
        case 0x3d:
          local_ec = getHC12ModuleE1T1_FreqSelect(local_14,local_176c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_176c);
            printf("%s\n",local_176c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x3e:
          printf("E1T1 Freq  and format Select:");
          scanf("%d",&local_1770);
          puVar9 = local_187c;
          local_ec = setHC12ModuleE1T1_FreqSelect(local_14,local_1770);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_187c);
            printf("%s\n",local_187c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x3f:
          local_ec = setHC12ModuleE1T1_ResetHW(local_14,local_197c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_197c);
            printf("%s\n",local_197c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x40:
          local_ec = setHC12ModuleE1T1_ClearRam(local_14,local_1a7c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_1a7c);
            printf("%s\n",local_1a7c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x41:
          local_18 = FUN_0804a20a();
          puVar9 = local_1b7c;
          local_ec = getHC12ModuleIrigAMDC_Mode(local_14,local_18);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_1b7c);
            printf("%s\n",local_1b7c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x42:
          local_18 = FUN_0804a20a();
          printf("Enter a 1 for DC, 0 for AM:");
          scanf("%d",local_1b80);
          sprintf(local_1c8c,"D%d");
          pcVar8 = local_1c8c;
          local_ec = setHC12ModuleIrigAMDC_Mode(local_14,local_18);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_1c8c);
            printf("%s\n",local_1c8c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x43:
          local_ec = getHC12ModuleLFR_Stats(local_14,local_1d8c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_1d8c);
            printf("%s\n",local_1d8c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x44:
          printf("Relay mode (1 = on, 0 = off): ");
          puVar9 = local_1e8c;
          local_ec = getHC12ModuleSystem_AlarmRelay(local_14,local_1e90);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_1e8c);
            printf("%s\n",local_1e8c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x45:
          printf("Enter Relay mode (1 = on, 0 = off):");
          scanf("%d",&local_1fa0);
          puVar9 = local_1f9c;
          local_ec = setHC12ModuleSystem_AlarmRelay(local_14,local_1fa0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_1f9c);
            printf("%s\n",local_1f9c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x46:
          printf("Relay mode (1 = on, 0 = off, -1 = release relay): ");
          puVar9 = local_20ac;
          local_ec = getHC12ModuleSystem_AlarmRelayOverride(local_14,local_20b0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_20ac);
            printf("%s\n",local_20ac);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x47:
          printf("Enter Relay Override mode (1 = on, 0 = off, -1 = release relay):");
          scanf("%d",&local_21c0);
          puVar9 = local_21bc;
          local_ec = setHC12ModuleSystem_AlarmRelayOverride(local_14,local_21c0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_21bc);
            printf("%s\n",local_21bc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x48:
          puVar9 = local_22cc;
          local_ec = getHC12ModuleSaasm_AntiSpoofStatus(local_14,&local_230c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(local_22d8,local_22dc);
            printf("%ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld %ld\n",local_230c,local_2308
                   ,local_2304,local_2300,local_22fc,local_22f8,local_22f4,local_22f0,local_22ec,
                   local_22e8,local_22e4,local_22e0,local_22dc,local_22d8);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x49:
          local_ec = getHC12ModuleSaasm_GpsTrackCode(local_14,&local_2310);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_2310);
            printf("%d\n",local_2310);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4a:
          local_18 = FUN_0804a4ce();
          uVar6 = (undefined4)((ulonglong)in_stack_ffffcee8 >> 0x20);
          local_ec = getHC12ModuleBatteryStatus
                               (local_14,local_18,&local_2420,&local_2424,local_241c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)local_2420;
            printf("Battey Volt = %f  Good = %d\n",in_stack_ffffcee8,local_2424);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4b:
          local_ec = getHC12ModuleSaasm_MissionDuration(local_14,&local_2530);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_2530);
            printf("Mission Duration = %d\n",local_2530);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4c:
          local_ec = getHC12ModuleSaasm_RecvVersion_Software(local_14,local_252c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_252c);
            printf("<%s>\n",local_252c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4d:
          local_ec = getHC12ModuleSaasm_RecvVersion_Hardware(local_14,local_263c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_263c);
            printf("<%s>\n",local_263c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4e:
          local_ec = getHC12ModuleSaasm_Recv_SerialNumber(local_14,local_273c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_273c);
            printf("<%s>\n",local_273c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x4f:
          local_286c[0] = "Key No Data";
          local_286c[1] = "Key Status Not Keyed";
          local_286c[2] = "Key Status No Key";
          local_286c[3] = "Key Status Key Valid";
          local_285c = "Key Status Key Incorect";
          local_2858 = "Key Status Wait SV Data";
          local_2854 = "Key Status CV Zero Success";
          local_2850 = "Key Status CV Zero Fail";
          local_284c = "Key Status Key Loaded";
          puVar9 = local_283c;
          local_ec = getHC12ModuleSaasm_AntiSpoofStatus(local_14,local_28ac);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_286c[local_28a8]);
            printf("<%s>\n",local_286c[local_28a8]);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x50:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Invalid Module\n");
          }
          else {
            local_ec = getHC12ModuleSRecv_FOM_and_DOP_Info
                                 (local_14,local_18,local_29ac,&local_29b0,local_29b4,local_29b8,
                                  local_29bc,&local_29c0,&local_29c4);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(local_29c4,local_29c0);
              printf("FOM %d, TFOM &d, TDOP &d, HDOP &d, VDOP &d, navDataValid &d",local_29b0);
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for :",local_ec);
            }
          }
          break;
        case 0x51:
          local_ec = setHC12ModuleSaasm_EmergencyZeroize(local_14,local_2acc);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_2acc);
            printf("%s",local_2acc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(uVar6,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x52:
          printf("  Is SAASM Simulation Mode enabled (0 = no, 1= yes):");
          scanf("%d",&local_2bd0);
          puVar9 = local_2bcc;
          local_ec = setHC12ModuleSimSaasm_Enable(local_14,local_2bd0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_2bcc);
            printf("%s",local_2bcc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x53:
          puVar9 = local_2cdc;
          local_ec = getHC12ModuleSimSaasm_Enable(local_14,&local_2ce0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_2ce0);
            printf("SAASM Simulation Mode is %d",local_2ce0);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x54:
          printf("   Enter Key duration in minutes (-1 for GUV Key): ");
          scanf("%ld",&local_2df0);
          puVar9 = local_2dec;
          local_ec = setHC12ModuleSimSaasm_Key_With_Duration(local_14,local_2df0);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_2dec);
            printf("%s",local_2dec);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x55:
          puVar9 = local_2f04;
          local_ec = getHC12ModuleSimSaasm_Key_With_Duration(local_14,local_2f00,puVar9,local_2efc);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_2efc);
            printf("%s",local_2efc);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(puVar9,local_ec);
            printf("Error Code %d for :",local_ec);
          }
          break;
        case 0x5a:
          local_18 = FUN_0804a1c2();
          if (local_18 == 0) {
            printf("Invalid Module\n");
          }
          else {
            in_stack_ffffcee8 =
                 (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_18);
            local_ec = commandHC12ModuleRecvReset(local_14,local_18);
            if (local_ec == 0) {
              printf("Result: OK\n");
            }
            else {
              in_stack_ffffcee8 =
                   (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),local_ec);
              printf("Error Code %d for getting the Test String\n",local_ec);
            }
          }
          break;
        case 99:
          local_18 = FUN_0804a51d();
          if (local_18 == 0) {
            printf("Invalid Module\n");
          }
          else {
            pcVar8 = local_300c;
            local_ec = getHC12ModuleTest(local_14,local_18);
            if (local_ec == 0) {
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_300c);
              printf("Result: <%s>\n",local_300c);
            }
            else {
              in_stack_ffffcee8 = (double)CONCAT44(pcVar8,local_ec);
              printf("Error Code %d for getting the Test String\n",local_ec);
            }
          }
          break;
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
          local_18 = FUN_0804a51d();
          if ((local_10[0] < 100) || (0x67 < local_10[0])) {
            local_310c[0] = '\0';
          }
          else {
            printf("Entry Command String:");
            scanf("%s",local_310c);
          }
          iVar1 = local_10[0];
          local_ec = generalGetHC12Data(local_14,local_18,local_10[0],local_310c);
          if (local_ec == 0) {
            in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_310c);
            printf("Result: <%s>\n",local_310c);
          }
          else {
            in_stack_ffffcee8 = (double)CONCAT44(iVar1,local_ec);
            printf("Error Code %d for getting the Test String\n",local_ec);
          }
        }
        printf("\n",in_stack_ffffcee8);
      } while (local_10[0] != 0);
      close(local_14);
      return 0;
    }
    in_stack_ffffcee8 = (double)CONCAT44((int)((ulonglong)in_stack_ffffcee8 >> 0x20),2);
    local_14 = open("/dev/fpga",2);
    if (local_14 != -1) {
      local_114 = 1;
      goto LAB_0804a64d;
    }
    usleep(10000);
    local_110 = local_110 + 1;
  } while( true );
}


// ---- FUN_0804db1b @ 0804db1b

void FUN_0804db1b(void)

{
  char local_20c [272];
  int local_fc;
  int local_f8;
  int local_f4;
  int local_dc;
  
  local_fc = 0;
  local_f8 = 0;
  do {
    if (3 < local_f8) {
LAB_0804db88:
      if (local_fc == 0) {
                    /* WARNING: Subroutine does not return */
        exit(4);
      }
      local_dc = getHC12ModuleTest(local_f4,8,local_20c);
      if (local_dc == 0) {
        printf("Result: <%s>\n",local_20c);
      }
      else {
        printf("Error Code %d for getting the Test String\n",local_dc);
      }
      usleep(1000000);
      close(local_f4);
      return;
    }
    local_f4 = open("/dev/fpga",2);
    if (local_f4 != -1) {
      local_fc = 1;
      goto LAB_0804db88;
    }
    usleep(10000);
    local_f8 = local_f8 + 1;
  } while( true );
}


// ---- FUN_0804dc16 @ 0804dc16

undefined4 FUN_0804dc16(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 2) && (iVar1 = strcmp(*(char **)(param_2 + 4),"-d"), iVar1 == 0)) {
    FUN_0804a5de();
    return 0;
  }
  FUN_0804db1b();
  return 0;
}


// ---- FUN_0804dc70 @ 0804dc70

/* WARNING: Removing unreachable block (ram,0x0804dca4) */
/* WARNING: Removing unreachable block (ram,0x0804dca6) */

void FUN_0804dc70(void)

{
  EVP_PKEY_CTX *in_stack_ffffffe4;
  
  _init(in_stack_ffffffe4);
  return;
}


// ---- FUN_0804dcc0 @ 0804dcc0

void FUN_0804dcc0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&DAT_08051638)[iVar1])();
  }
  _fini();
  return;
}


// ---- FUN_0804dd00 @ 0804dd00

undefined4 __regparm3 FUN_0804dd00(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_08051638;
  pcVar1 = DAT_08051638;
  while (pcVar1 != (code *)0xffffffff) {
    puVar2 = puVar2 + -1;
    (*pcVar1)();
    pcVar1 = (code *)*puVar2;
  }
  return param_2;
}


// ---- _fini @ 0804dd24

void __regparm3 _fini(undefined4 param_1)

{
  FUN_0804a070(param_1);
  return;
}


