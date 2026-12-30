// FUN_008f1bcc at 008f1bcc

void __thiscall FUN_008f1bcc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0x28) = 0x800;
  if (param_4 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x20000800;
  }
  return;
}

