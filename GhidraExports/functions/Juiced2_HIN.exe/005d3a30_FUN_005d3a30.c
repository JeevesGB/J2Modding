// FUN_005d3a30 at 005d3a30

undefined4 * FUN_005d3a30(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_0056ef40();
  piVar3 = param_1 + 5;
  *param_1 = ThreadCmd_EffectParameter::vftable;
  FUN_0047ef89();
  iVar1 = *param_3;
  if (iVar1 != *piVar3) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)*piVar3;
    *piVar3 = *param_3;
    if (piVar2 != (int *)0x0) {
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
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
  param_1[4] = param_2;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  return param_1;
}

