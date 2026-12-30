// FUN_009c4470 at 009c4470

void __fastcall FUN_009c4470(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0xfffe07d1;
  *(undefined4 *)(param_1 + 0x30) = 0x20000;
  *(undefined4 *)(param_1 + 0x34) = 0x10000;
  *(undefined4 *)(param_1 + 0x38) = 0xfe;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 9;
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

