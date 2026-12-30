// FUN_0049a128 at 0049a128

void FUN_0049a128(int param_1,int param_2,undefined4 param_3,undefined *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar2 = param_1;
  while( true ) {
    iVar4 = iVar2 * 2;
    iVar3 = iVar4 + 2;
    if (param_2 <= iVar3) break;
    iVar1 = (*(code *)param_4)();
    if (iVar1 != 0) {
      iVar3 = iVar4 + 1;
    }
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + iVar3 * 4);
    iVar2 = iVar3;
  }
  if (iVar3 == param_2) {
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + -4 + iVar3 * 4);
    iVar2 = iVar4 + 1;
  }
  while ((iVar4 = (iVar2 + -1) / 2, param_1 < iVar2 && (iVar3 = (*(code *)param_4)(), iVar3 != 0)))
  {
    *(undefined4 *)(unaff_EDI + iVar2 * 4) = *(undefined4 *)(unaff_EDI + iVar4 * 4);
    iVar2 = iVar4;
  }
  *(undefined4 *)(unaff_EDI + iVar2 * 4) = param_3;
  return;
}

