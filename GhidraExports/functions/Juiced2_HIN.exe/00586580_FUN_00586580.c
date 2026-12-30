// FUN_00586580 at 00586580

int * FUN_00586580(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  uint uVar5;
  
  iVar3 = *(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8);
  iVar2 = iVar3 >> 0x1f;
  uVar5 = 0;
  if (iVar3 / 0x28 + iVar2 != iVar2) {
    piVar1 = *(int **)(unaff_ESI + 8);
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_1) {
        return piVar1 + uVar5 * 10;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 10;
    } while (uVar5 < (uint)((*(int *)(unaff_ESI + 0xc) - (int)piVar1) / 0x28));
  }
  return (int *)0x0;
}

