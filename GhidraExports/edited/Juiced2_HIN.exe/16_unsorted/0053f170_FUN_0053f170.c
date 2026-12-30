// FUN_0053f170 at 0053f170

void FUN_0053f170(int param_1,int param_2,undefined *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  while (param_2 < param_1) {
    iVar2 = (param_1 + -1) / 2;
    iVar1 = (*(code *)param_3)(*(undefined4 *)(unaff_EDI + iVar2 * 8),
                               *(undefined4 *)(unaff_EDI + 4 + iVar2 * 8),param_4,param_5);
    if (iVar1 == 0) break;
    *(undefined4 *)(unaff_EDI + param_1 * 8) = *(undefined4 *)(unaff_EDI + iVar2 * 8);
    *(undefined4 *)(unaff_EDI + 4 + param_1 * 8) = *(undefined4 *)(unaff_EDI + 4 + iVar2 * 8);
    param_1 = iVar2;
  }
  *(undefined4 *)(unaff_EDI + param_1 * 8) = param_4;
  *(undefined4 *)(unaff_EDI + 4 + param_1 * 8) = param_5;
  return;
}

