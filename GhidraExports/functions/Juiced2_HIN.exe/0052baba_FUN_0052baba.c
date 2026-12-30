// FUN_0052baba at 0052baba

void FUN_0052baba(void)

{
  int iVar1;
  int unaff_EDI;
  int local_14 [4];
  
  if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x70) = 0;
  }
  iVar1 = FUN_00408cd6();
  if (*(int *)(iVar1 + 0xa8) != 0) {
    FUN_00551290();
    iVar1 = FUN_00408cd6();
    FUN_0054ea50((void *)0x0,iVar1);
  }
  FUN_0040c436(local_14);
  FUN_00408cd6();
  FUN_005512b0();
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  iVar1 = FUN_00408cd6();
  *(undefined4 *)(iVar1 + 0xc0) = 1;
  if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,0,1);
  }
  *(undefined4 *)(unaff_EDI + 0x6c) = 1;
  *(undefined4 *)(unaff_EDI + 0x68) = 0;
  return;
}

