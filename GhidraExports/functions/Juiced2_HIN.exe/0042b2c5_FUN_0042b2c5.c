// FUN_0042b2c5 at 0042b2c5

void FUN_0042b2c5(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *(int *)(*(int *)(unaff_EDI + 0x94) + 8);
  if (iVar1 != *(int *)(unaff_EDI + 0x94)) {
    do {
      if (*(int *)(iVar1 + 0x14) != 0) {
        FUN_005c7c70();
      }
      iVar1 = FUN_0040ce35();
    } while (iVar1 != *(int *)(unaff_EDI + 0x94));
  }
  return;
}

