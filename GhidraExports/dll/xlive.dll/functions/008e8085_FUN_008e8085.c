// FUN_008e8085 at 008e8085

undefined4 __fastcall FUN_008e8085(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_004d4bed(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return 0;
}

