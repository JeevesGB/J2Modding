// FUN_008ba132 at 008ba132

undefined4 * __thiscall FUN_008ba132(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = (**(code **)(*param_1 + 0x28))(param_3);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x2c))(param_3);
    uVar1 = *(undefined4 *)(iVar2 + 0x54);
    *param_2 = *(undefined4 *)(iVar2 + 0x50);
    param_2[1] = uVar1;
  }
  return param_2;
}

