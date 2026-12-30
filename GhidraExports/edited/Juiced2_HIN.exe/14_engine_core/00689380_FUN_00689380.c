// FUN_00689380 at 00689380

undefined4 * FUN_00689380(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0056ef40();
  *param_1 = ThreadCmd_addOne::vftable;
  param_1[4] = param_2;
  param_1[5] = param_3;
  if (param_3 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

