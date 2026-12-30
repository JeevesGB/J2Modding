// FUN_00620ed0 at 00620ed0

void FUN_00620ed0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 8);
  iVar2 = *(int *)(**(int **)(iVar1 + 8) + 8);
  if (DAT_0079e744 != iVar2) {
    piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0079e744 = iVar2;
    (**(code **)(*piVar3 + 0x1a0))(piVar3,iVar2);
  }
  piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  iVar2 = *(int *)(unaff_EDI + 0xc);
  DAT_007a0e10 = iVar1;
  (**(code **)(*piVar3 + 400))
            (piVar3,0,*(undefined4 *)(*(int *)(iVar2 + 8) + 8),0,*(undefined4 *)(iVar2 + 0x4c));
  DAT_0079e748 = iVar2;
  return;
}

