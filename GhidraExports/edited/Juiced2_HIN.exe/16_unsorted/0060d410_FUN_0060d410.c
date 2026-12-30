// FUN_0060d410 at 0060d410

undefined4 * FUN_0060d410(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_0056ef40();
  *param_1 = ThreadCmd_SetValidD::vftable;
  param_1[4] = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
  }
  *(undefined4 *)(param_1[4] + 0x54) = 0;
  if (param_2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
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

