// FUN_008af257 at 008af257

undefined4 __thiscall FUN_008af257(int param_1,int *param_2,undefined4 *param_3)

{
  *param_3 = 1;
  if (*(int *)(param_1 + 0x18) == 2) {
    if (*param_2 == 0) {
      FUN_008a6b88(*(undefined4 *)(param_1 + 0x14));
    }
    *param_3 = 1;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_00936e40(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    FUN_008aed45();
  }
  return 0;
}

