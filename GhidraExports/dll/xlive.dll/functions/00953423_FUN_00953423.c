// FUN_00953423 at 00953423

void __fastcall FUN_00953423(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_009203df(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 1;
  }
  return;
}

