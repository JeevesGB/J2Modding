// FUN_008a7805 at 008a7805

void __fastcall FUN_008a7805(int param_1)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 8) != 0x3e5)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20);
    if (-1 < *(int *)(param_1 + 0x20)) {
      FUN_008a7752(0);
      FUN_005091af(0x8200000d,0);
    }
  }
  return;
}

