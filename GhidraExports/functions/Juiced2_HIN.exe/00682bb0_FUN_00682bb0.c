// FUN_00682bb0 at 00682bb0

void FUN_00682bb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  
  iVar2 = 0;
  if (0 < (*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8)) / 0x98) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(unaff_ESI + 8);
      piVar4 = (int *)*param_1;
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      FUN_0067b680(*(int *)(iVar1 + iVar3 + 4),piVar4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x98;
    } while (iVar2 < (*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8)) / 0x98);
  }
  return;
}

