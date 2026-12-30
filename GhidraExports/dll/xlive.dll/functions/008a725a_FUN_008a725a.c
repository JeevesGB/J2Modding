// FUN_008a725a at 008a725a

void __fastcall FUN_008a725a(int param_1)

{
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 4) != 0x3e5)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  }
  return;
}

