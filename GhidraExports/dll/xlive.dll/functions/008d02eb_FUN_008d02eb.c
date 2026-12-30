// FUN_008d02eb at 008d02eb

void __thiscall FUN_008d02eb(int param_1,int *param_2,undefined4 *param_3)

{
  if (*param_2 == 3) {
    if (*(char *)(param_1 + 0x6c) != '\0') {
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 4),0);
      *param_3 = 1;
      return;
    }
  }
  *param_3 = 0;
  return;
}

