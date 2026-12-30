// FUN_0089812f at 0089812f

undefined4 __thiscall FUN_0089812f(int param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == *(int *)(param_1 + 0x464)) || (param_2 == *(int *)(param_1 + 0x488))) {
    *param_3 = 1;
    (**(code **)(**(int **)(param_1 + 0x454) + 0x20))(*(int **)(param_1 + 0x454));
    if ((*(byte *)(param_1 + 0x450) & 4) != 0) {
      FUN_00897c98();
    }
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
  }
  return 0;
}

