// FUN_008f134d at 008f134d

void __fastcall FUN_008f134d(int param_1)

{
  int iVar1;
  
  FUN_008f0d10(0x10);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    iVar1 = FUN_008f0b99();
    if (iVar1 != 0) {
      FUN_008f0d10(8);
    }
  }
  return;
}

