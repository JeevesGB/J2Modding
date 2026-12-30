// FUN_00612a00 at 00612a00

undefined4 * FUN_00612a00(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0056ef40();
  piVar3 = param_1 + 4;
  *param_1 = ThreadCmd_compressTextureFromSurface::vftable;
  FUN_005fe480();
  piVar1 = param_1 + 5;
  FUN_005d2360();
  if (param_2 != (int *)*piVar1) {
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    iVar2 = *piVar1;
    *piVar1 = (int)param_2;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  if (param_3 != (int *)*piVar3) {
    if (param_3 != (int *)0x0) {
      InterlockedIncrement(param_3 + 1);
    }
    iVar2 = *piVar3;
    *piVar3 = (int)param_3;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  param_1[6] = 0;
  if (0 < param_4) {
    if (param_4 < 3) {
      param_1[7] = 0x31545844;
      goto LAB_00612adc;
    }
    if (param_4 == 3) {
      param_1[7] = 0x33545844;
      goto LAB_00612adc;
    }
  }
  param_1[7] = 0x35545844;
LAB_00612adc:
  if ((param_2 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_2 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_2 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((param_3 != (int *)0x0) && (uVar4 = InterlockedDecrement(param_3 + 1), (uVar4 & 0x3fff) == 0))
  {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*param_3 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

