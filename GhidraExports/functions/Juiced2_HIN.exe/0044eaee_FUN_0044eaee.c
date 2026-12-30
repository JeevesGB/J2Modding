// FUN_0044eaee at 0044eaee

void FUN_0044eaee(int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = (float)DAT_00769940;
  if (DAT_00769940 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0078b198 = (int)(fVar1 * 0.00078125 * 26.0);
  DAT_0078b19c = (int)(fVar1 * 0.00078125 * 22.0);
  iVar2 = FUN_0056a1a0((char *)param_1[0xb],0);
  *param_1 = iVar2;
  FUN_00564d80();
  FUN_00564ad0(*param_1);
  param_1[1] = 0;
  param_1[2] = 0;
  fVar3 = (float10)(**(code **)(*(int *)*param_1 + 0x14))();
  param_1[0x40] = (int)(float)fVar3;
  fVar3 = (float10)(**(code **)(*(int *)*param_1 + 0x18))();
  param_1[0x41] = (int)(float)fVar3;
  iVar2 = FUN_0056a1a0((char *)param_1[0x1b],0);
  param_1[0x10] = iVar2;
  FUN_00564d80();
  FUN_00564ad0(param_1[0x10]);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  iVar2 = FUN_0056a1a0((char *)param_1[0x2b],0);
  param_1[0x20] = iVar2;
  if (iVar2 != 0) {
    FUN_00564ad0(iVar2);
    param_1[0x21] = 0;
    param_1[0x22] = 0;
  }
  iVar2 = FUN_0056a1a0((char *)param_1[0x3b],0);
  param_1[0x30] = iVar2;
  if (iVar2 != 0) {
    FUN_00564ad0(iVar2);
    param_1[0x31] = 0;
    param_1[0x32] = 0;
  }
  return;
}

