// FUN_00589d50 at 00589d50

void FUN_00589d50(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x44) == 0) {
    if (*(int *)(unaff_ESI + 0x3c) == 0) goto LAB_00589d7b;
    iVar1 = Ordinal_57(unaff_ESI + 0x18,unaff_ESI,unaff_ESI + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x44) = 1;
    }
  }
  if (*(int *)(unaff_ESI + 0x3c) != 0) {
    return;
  }
LAB_00589d7b:
  if ((*(int *)(unaff_ESI + 0x44) != 0) &&
     (iVar1 = Ordinal_60(*(undefined4 *)(unaff_ESI + 0x40),unaff_ESI + 0x18,0), iVar1 == 0)) {
    *(undefined4 *)(unaff_ESI + 0x3c) = 1;
  }
  return;
}

