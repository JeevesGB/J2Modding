// FUN_00575c50 at 00575c50

void FUN_00575c50(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar1 = DAT_007ad480;
  if (DAT_007ad480 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480);
    if (iVar2 != 0) {
      *unaff_ESI = iVar1;
      return;
    }
  }
  *unaff_ESI = 0;
  return;
}

