// FUN_00591a50 at 00591a50

bool FUN_00591a50(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = FUN_00591ab0(unaff_EDI);
  if ((((iVar1 == 0) || (*(int *)(unaff_ESI + 0x10) == 0)) ||
      ((*(int *)(iVar1 + 0x50) == 0 && (*(int *)(iVar1 + 0x54) == 0)))) &&
     (*(int *)(unaff_ESI + 8) != 0)) {
    iVar1 = (**(code **)(**(int **)(unaff_ESI + 8) + 0x3c))
                      (*(int **)(unaff_ESI + 8),*(undefined4 *)(unaff_EDI + 4),
                       *(undefined4 *)(unaff_EDI + 8));
    return iVar1 != 0;
  }
  return false;
}

