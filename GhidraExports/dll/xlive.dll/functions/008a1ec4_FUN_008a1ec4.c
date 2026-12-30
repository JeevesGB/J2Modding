// FUN_008a1ec4 at 008a1ec4

void __fastcall FUN_008a1ec4(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (999 < DVar1 - *(int *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  return;
}

