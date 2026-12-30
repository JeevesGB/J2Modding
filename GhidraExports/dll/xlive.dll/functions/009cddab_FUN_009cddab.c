// FUN_009cddab at 009cddab

int __fastcall FUN_009cddab(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_009cdcfa(param_1 + 4);
  if (-1 < iVar1) {
    iVar1 = FUN_009cdcfa(param_1 + 8);
    if (-1 < iVar1) {
      iVar1 = FUN_009cdccb(param_1 + 0xc);
      if (-1 < iVar1) {
        iVar1 = FUN_009cdccb(param_1 + 0x10);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

