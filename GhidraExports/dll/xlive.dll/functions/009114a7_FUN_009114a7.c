// FUN_009114a7 at 009114a7

void __fastcall FUN_009114a7(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  do {
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 0x10);
  } while (iVar1 != 0);
  return;
}

