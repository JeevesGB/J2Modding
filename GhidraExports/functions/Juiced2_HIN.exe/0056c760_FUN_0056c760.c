// FUN_0056c760 at 0056c760

void FUN_0056c760(void)

{
  int iVar1;
  bool bVar2;
  
  if (DAT_007b5a78 - DAT_007b5a74 >> 2 != DAT_007b5a7c) {
    FUN_0056cd70();
    iVar1 = DAT_007b5a74;
    bVar2 = DAT_007b5a74 != 0;
    DAT_007b5a74 = 0;
    DAT_007b5a78 = 0;
    DAT_007b5a7c = 0;
    if (bVar2) {
      FUN_0056e3b0(iVar1);
      return;
    }
  }
  return;
}

