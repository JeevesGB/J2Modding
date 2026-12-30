// FUN_00683300 at 00683300

undefined4 * __fastcall FUN_00683300(undefined4 *param_1)

{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  DAT_007a0fe0 = 0;
  param_1[7] = 0;
  param_1[0x3c] = 0x3f800000;
  puVar1 = (undefined4 *)FUN_00571ed0();
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_0056e300(0x18,0x10,0,0,puVar1);
  param_1[0x4a] = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  param_1[0x4b] = 0;
  param_1[0x4c] = 0xc0000000;
  piVar2 = FUN_00571db0();
  puVar1 = (undefined4 *)FUN_0056e300(0x1a04,0x10,0,0,piVar2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0x80;
    puVar1 = puVar1 + 1;
    iVar4 = 0x7f;
    puVar3 = puVar1;
    do {
      puVar3[0xc] = DAT_007a0ffc % 0x30;
      *puVar3 = 0x3f800000;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0x3f800000;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0x3f800000;
      puVar3[0xb] = 0;
      DAT_007a0ffc = DAT_007a0ffc + 1;
      puVar3 = puVar3 + 0xd;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  param_1[6] = puVar1;
  param_1[0x50] = 0;
  param_1[5] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  iVar4 = param_1[0x4b];
  if (iVar4 != 0) {
    param_1[0x4c] = 0xc0000000;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 8) = 0xc0000000;
    param_1[0x4b] = 0;
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0x3f800000;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x48] = 0x3f800000;
  param_1[0x4f] = DAT_007d49c4;
  DAT_007d49c4 = DAT_007d49c4 + 1;
  param_1[0x49] = 2;
  return param_1;
}

