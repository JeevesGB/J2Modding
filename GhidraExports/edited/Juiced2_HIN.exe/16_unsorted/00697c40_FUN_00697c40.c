// FUN_00697c40 at 00697c40

void FUN_00697c40(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = unaff_EDI;
  if (*(int *)(unaff_EDI + 0x9c) != 0) {
    do {
      if ((unaff_EDI == *(int *)(iVar1 + 0x9c)) || (unaff_EDI == param_1)) {
        FUN_00619650("addChildProc already in chain");
      }
      iVar1 = *(int *)(iVar1 + 0x9c);
    } while (*(int *)(iVar1 + 0x9c) != 0);
    *(int *)(iVar1 + 0x9c) = param_1;
    return;
  }
  *(int *)(unaff_EDI + 0x9c) = param_1;
  return;
}

