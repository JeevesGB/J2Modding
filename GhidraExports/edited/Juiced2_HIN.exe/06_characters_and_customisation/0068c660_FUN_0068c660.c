// FUN_0068c660 at 0068c660

undefined4 * FUN_0068c660(undefined4 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0056ef40();
  *param_1 = ThreadCmd_setSkins::vftable;
  param_1[4] = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  }
  iVar2 = *param_3;
  param_1[5] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
  }
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

