// FUN_009121c7 at 009121c7

void __fastcall FUN_009121c7(int param_1)

{
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0xc);
    return;
  }
  FUN_00936e15(*(undefined4 *)(param_1 + 8));
  return;
}

