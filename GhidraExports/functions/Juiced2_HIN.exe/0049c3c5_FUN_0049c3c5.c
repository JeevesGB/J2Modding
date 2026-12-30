// FUN_0049c3c5 at 0049c3c5

void __fastcall FUN_0049c3c5(int param_1)

{
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(*(int *)(**(int **)(param_1 + 0x20) + 0x10) + 8) == 2) {
    *(undefined4 *)(param_1 + 0x14) = 0x3d4ccccd;
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  }
  return;
}

