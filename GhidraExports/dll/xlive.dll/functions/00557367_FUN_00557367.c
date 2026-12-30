// FUN_00557367 at 00557367

undefined4 __thiscall FUN_00557367(int param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == *(int *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *param_3 = 1;
    DAT_00a7113c = 1;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
  }
  return 0;
}

