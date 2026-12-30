// FUN_0040d840 at 0040d840

void FUN_0040d840(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  piVar1 = FUN_00418298((int *)&stack0x00000004);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    if (iVar2 != 0) goto LAB_0040d86c;
  }
  iVar3 = 0;
LAB_0040d86c:
  *(int *)(unaff_EDI + 4) = iVar3;
  FUN_004332d7();
  return;
}

