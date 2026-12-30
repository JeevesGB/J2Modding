// FUN_005915f0 at 005915f0

bool FUN_005915f0(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar2;
  int local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = Ordinal_5265(*(undefined4 *)(*(int *)(unaff_ESI + 0x44) * 0x50 + DAT_007adba4),0xf7,
                       &local_10);
  if (iVar1 == 0) {
    if (local_10 != 0) {
      return true;
    }
    iVar1 = Ordinal_5265(*(undefined4 *)(*(int *)(unaff_ESI + 0x44) * 0x50 + DAT_007adba4),0xf6,
                         &local_10);
    if ((iVar1 == 0) && (local_10 != 0)) {
      local_8 = *(undefined4 *)(unaff_EDI + 4);
      local_4 = *(undefined4 *)(unaff_EDI + 8);
      puVar2 = &local_8;
      iVar1 = Ordinal_5264(*(undefined4 *)(*(int *)(unaff_ESI + 0x44) * 0x50 + DAT_007adba4),puVar2,
                           1,local_c,0);
      if (iVar1 == 0) {
        return puVar2 != (undefined4 *)0x0;
      }
    }
  }
  return false;
}

