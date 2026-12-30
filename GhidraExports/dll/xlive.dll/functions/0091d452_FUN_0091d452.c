// FUN_0091d452 at 0091d452

void __fastcall FUN_0091d452(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x10);
      FUN_0093e496(iVar2);
      iVar2 = iVar1;
    } while (iVar1 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

