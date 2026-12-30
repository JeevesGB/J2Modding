// FUN_00401841 at 00401841

void FUN_00401841(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x9c);
LAB_0040187b:
    if (iVar2 == 0) goto LAB_004018e9;
    fVar5 = *(float *)(unaff_ESI + 0x168);
    if (0.0 <= fVar5) {
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    *(float *)(unaff_ESI + 0x168) = fVar5;
    fVar5 = *(float *)(unaff_ESI + 0x16c);
    if (0.0 <= fVar5) {
      fVar4 = 1.0;
      if (fVar5 <= 1.0) {
        fVar4 = fVar5;
      }
    }
    else {
      fVar4 = 0.0;
    }
    *(float *)(unaff_ESI + 0x16c) = fVar4;
    piVar3 = *(int **)(unaff_ESI + 0x170);
    if (piVar3 == (int *)0x0) goto LAB_00401906;
    uVar6 = *(undefined4 *)(unaff_ESI + 0x16c);
    uVar1 = *(undefined4 *)(unaff_ESI + 0x168);
  }
  else {
    piVar3 = *(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x1c);
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x9c + *piVar3 * 4);
      goto LAB_0040187b;
    }
LAB_004018e9:
    piVar3 = *(int **)(unaff_ESI + 0x170);
    if (piVar3 == (int *)0x0) goto LAB_00401906;
    uVar1 = 0;
    uVar6 = 0;
  }
  (**(code **)(*piVar3 + 0x38))(uVar1,uVar6);
LAB_00401906:
  *(undefined4 *)(unaff_ESI + 0x168) = 0;
  *(undefined4 *)(unaff_ESI + 0x16c) = 0;
  return;
}

