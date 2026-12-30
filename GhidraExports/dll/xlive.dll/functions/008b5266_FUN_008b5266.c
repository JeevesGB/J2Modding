// FUN_008b5266 at 008b5266

undefined4 __thiscall FUN_008b5266(int param_1,int *param_2)

{
  if (*param_2 == 1) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) == 0) {
      FUN_008b50a0(0);
    }
  }
  else if (*param_2 == 3) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = 0;
    FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
  }
  return 0;
}

