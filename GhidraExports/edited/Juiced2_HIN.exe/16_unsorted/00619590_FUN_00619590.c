// FUN_00619590 at 00619590

undefined4 * FUN_00619590(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *in_EAX;
  if (iVar2 != DAT_007b3710) {
    if ((iVar2 == 0) ||
       (iVar1 = FUN_0056f040(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2), iVar1 == 0)) {
      iVar2 = 0;
    }
    bVar3 = DAT_007b3710 != 0;
    DAT_007b3710 = iVar2;
    if (bVar3) {
      FUN_0056cd30();
    }
    return &DAT_007b3710;
  }
  return &DAT_007b3710;
}

