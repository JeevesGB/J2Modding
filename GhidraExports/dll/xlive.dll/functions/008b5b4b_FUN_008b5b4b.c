// FUN_008b5b4b at 008b5b4b

undefined4 __thiscall FUN_008b5b4b(int param_1,int *param_2,undefined4 *param_3)

{
  *param_3 = 1;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),0);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  if ((*(int *)(param_1 + 0x40) == 1) || ((*(int *)(param_1 + 0x40) == 2 && (*param_2 == 0)))) {
    FUN_008b5622();
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return 0;
}

