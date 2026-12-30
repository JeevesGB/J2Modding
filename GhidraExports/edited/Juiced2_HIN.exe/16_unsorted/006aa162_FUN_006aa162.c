// FUN_006aa162 at 006aa162

undefined4 __fastcall FUN_006aa162(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    return *(undefined4 *)(param_1 + 0x1c);
  }
  return 0;
}

