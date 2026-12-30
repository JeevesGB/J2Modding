// FUN_004d68e0 at 004d68e0

undefined4 __fastcall FUN_004d68e0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return 1;
}

