// FUN_008f0125 at 008f0125

void __fastcall FUN_008f0125(int param_1)

{
  int iVar1;
  
  iVar1 = 500;
  do {
    FUN_008ef60d();
    if (*(int *)(param_1 + 0x70) == 0) {
      return;
    }
    Sleep(1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

