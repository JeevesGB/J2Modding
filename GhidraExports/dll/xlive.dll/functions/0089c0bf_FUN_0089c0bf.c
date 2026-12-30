// FUN_0089c0bf at 0089c0bf

undefined4 __thiscall FUN_0089c0bf(int param_1,int param_2,undefined4 *param_3)

{
  if (*(int *)(param_1 + 0x24) == 0) {
    if (param_2 == *(int *)(param_1 + 8)) {
      FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
      FUN_00938acc(*(undefined4 *)(param_1 + 4));
      FUN_0093c24b(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x1c) = 1;
      *param_3 = 1;
    }
    else {
      if (param_2 == *(int *)(param_1 + 0xc)) {
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        FUN_00938acc(*(undefined4 *)(param_1 + 4));
        FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 2;
      }
      else if (param_2 == *(int *)(param_1 + 0x14)) {
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        FUN_00938acc(*(undefined4 *)(param_1 + 4));
        FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 5;
      }
      else {
        if (param_2 != *(int *)(param_1 + 0x10)) {
          return 0;
        }
        FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
        FUN_00938acc(*(undefined4 *)(param_1 + 4));
        FUN_0093c24b(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x1c) = 3;
      }
      *param_3 = 1;
    }
  }
  return 0;
}

