// FUN_00576620 at 00576620

undefined4 * FUN_00576620(void)

{
  int iVar1;
  int *unaff_ESI;
  bool bVar2;
  
  iVar1 = *unaff_ESI;
  if (iVar1 != DAT_007ad480) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    bVar2 = DAT_007ad480 != 0;
    DAT_007ad480 = *unaff_ESI;
    if (bVar2) {
      FUN_0056f130();
    }
  }
  return &DAT_007ad480;
}

