// FUN_0055c0cb at 0055c0cb

undefined4 __thiscall FUN_0055c0cb(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_005472af(*(int *)(param_1 + 0x4c));
    if (param_2 != 0) {
      FUN_0054516f(*(undefined4 *)(param_1 + 0x4c));
    }
    FUN_0054514b(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 0;
}

