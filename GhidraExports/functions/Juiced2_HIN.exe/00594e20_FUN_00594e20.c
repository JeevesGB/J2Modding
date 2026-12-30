// FUN_00594e20 at 00594e20

void FUN_00594e20(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2 != 0) {
    iVar2 = *(int *)(unaff_ESI + 4);
    do {
      (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 4))(param_1);
      iVar2 = *(int *)(unaff_ESI + 4);
      fVar1 = *(float *)(*(int *)(iVar2 + uVar3 * 4) + 4);
      if (ABS(*(float *)(unaff_ESI + 0x14)) < ABS(fVar1)) {
        *(float *)(unaff_ESI + 0x14) = fVar1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 8) - iVar2 >> 2));
  }
  return;
}

