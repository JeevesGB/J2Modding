// FUN_00415397 at 00415397

undefined4 __fastcall FUN_00415397(int param_1)

{
  if ((*(int *)(param_1 + 0x658) != 0) && (*(int *)(*(int *)(param_1 + 0x66c) + 4) != 0)) {
    return *(undefined4 *)
            (*(int *)(*(int *)(param_1 + 0x65c) + *(int *)(*(int *)(param_1 + 0x66c) + 0x10) * 4) +
            500);
  }
  return 0;
}

