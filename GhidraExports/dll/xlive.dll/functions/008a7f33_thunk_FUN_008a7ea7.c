// thunk_FUN_008a7ea7 at 008a7f33

void __fastcall thunk_FUN_008a7ea7(int param_1)

{
  if (((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x28) != 0)) &&
     (*(int *)(param_1 + 4) == 0x3e5)) {
    FUN_005383e9((int *)(param_1 + 4),1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

