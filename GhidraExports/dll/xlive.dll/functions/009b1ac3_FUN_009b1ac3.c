// FUN_009b1ac3 at 009b1ac3

undefined4 * __thiscall
FUN_009b1ac3(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short sVar3;
  
  FUN_009b15bf(param_5);
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_purecall_004074ac;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0048ca08;
  *puVar1 = &PTR_LAB_0048ca00;
  FUN_009abc03(0,0);
  FUN_009abc03(0,0);
  puVar2 = param_1 + 7;
  param_1[6] = &DAT_00abe8c4;
  *puVar2 = puVar2;
  param_1[8] = puVar2;
  param_1[2] = 1;
  param_1[0x54] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  puVar2 = param_1 + 0xf;
  *puVar2 = puVar2;
  param_1[0x10] = puVar2;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  puVar2 = param_1 + 0x22;
  *puVar2 = puVar2;
  param_1[0x23] = puVar2;
  puVar2 = param_1 + 0x25;
  *puVar2 = puVar2;
  param_1[0x26] = puVar2;
  FUN_009abc03(puVar1,0);
  param_1[0x52] = param_3;
  puVar2 = param_1 + 0x39;
  param_1[0x53] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *puVar2 = puVar2;
  param_1[0x3a] = puVar2;
  FUN_009abc03(puVar1,0);
  param_1[0x20] = 0xffffffff;
  param_1[0x47] = param_4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x32] = 8;
  param_1[0x34] = 8;
  param_1[0x2e] = 0;
  param_1[0x2f] = 10000;
  param_1[0x30] = 0x271000;
  param_1[0x31] = 0x7d000;
  param_1[0x33] = 5000;
  param_1[0x35] = 100;
  param_1[0x36] = 100;
  param_1[0x37] = 10;
  param_1[0x38] = 10;
  if (param_2 == (undefined4 *)0x0) {
    param_1[0x1e] = 0;
  }
  else {
    param_1[0x1e] = *param_2;
    sVar3 = *(short *)(param_2 + 1);
    if (sVar3 != 0) goto LAB_009b1c47;
  }
  sVar3 = -0x17fd;
LAB_009b1c47:
  *(short *)(param_1 + 0x1f) = sVar3;
  FUN_009b65df(param_1);
  return param_1;
}

