// FUN_00907464 at 00907464

undefined4 __thiscall FUN_00907464(int param_1,int param_2)

{
  if ((param_2 == *(int *)(param_1 + 0xc)) && (*(int *)(param_1 + 0x14) == 0)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_00938acc(*(undefined4 *)(param_1 + 4));
    FUN_0093c24b(*(undefined4 *)(param_1 + 4));
  }
  return 0;
}

