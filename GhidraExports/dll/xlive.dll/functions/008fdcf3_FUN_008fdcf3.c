// FUN_008fdcf3 at 008fdcf3

void __fastcall FUN_008fdcf3(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
      FUN_008caa29(*(int *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

