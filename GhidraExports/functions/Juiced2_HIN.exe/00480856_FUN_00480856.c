// FUN_00480856 at 00480856

void FUN_00480856(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar2 = param_1;
  while( true ) {
    iVar4 = iVar2 * 2;
    iVar3 = iVar4 + 2;
    if (param_2 <= iVar3) break;
    uVar1 = FUN_00465027(*(int *)(unaff_EDI + iVar3 * 4));
    if ((char)uVar1 != '\0') {
      iVar3 = iVar4 + 1;
    }
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + iVar3 * 4);
    iVar2 = iVar3;
  }
  if (iVar3 == param_2) {
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + -4 + iVar3 * 4);
    iVar2 = iVar4 + 1;
  }
  while ((iVar4 = (iVar2 + -1) / 2, param_1 < iVar2 &&
         (uVar1 = FUN_00465027(*(int *)(unaff_EDI + iVar4 * 4)), (char)uVar1 != '\0'))) {
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + iVar4 * 4);
    iVar2 = iVar4;
  }
  *(undefined4 *)(unaff_EDI + iVar2 * 4) = param_3;
  return;
}

