// FUN_004040ce at 004040ce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004040ce(float param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  if (*(int *)(unaff_ESI + 0x164) != DAT_007a0b90) {
    if (DAT_007a0b90 == 0) {
      uVar5 = 1;
    }
    else {
      if ((*(int *)(DAT_007a08e8 + 0x48) != 0) && (iVar2 = FUN_0040182e(), iVar2 != 0))
      goto LAB_0040410b;
      uVar5 = 0;
    }
    (**(code **)(**(int **)(unaff_ESI + 0x28) + 0x30))(uVar5);
  }
LAB_0040410b:
  *(int *)(unaff_ESI + 0x164) = DAT_007a0b90;
  if (*(int **)(unaff_ESI + 0x28) != (int *)0x0) {
    iVar2 = **(int **)(unaff_ESI + 0x28);
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      (**(code **)(iVar2 + 0x44))(1,0);
      uVar5 = 0;
    }
    else {
      (**(code **)(iVar2 + 0x44))(1,_DAT_0077883c);
      uVar5 = _DAT_00778854;
    }
    (**(code **)(**(int **)(unaff_ESI + 0x28) + 0x44))(0xf,uVar5);
  }
  fVar3 = *(float *)(unaff_ESI + 0xc) - *(float *)(unaff_ESI + 8);
  if (0.0 < ABS(fVar3)) {
    fVar3 = fVar3 / param_1;
    if (0.0 <= fVar3) {
      fVar4 = *(float *)(unaff_ESI + 0x14);
    }
    else {
      fVar4 = *(float *)(unaff_ESI + 0x10);
    }
    fVar3 = fVar3 / fVar4;
    if (1e-05 < ABS(fVar3)) {
      *(float *)(unaff_ESI + 8) = *(float *)(unaff_ESI + 8) + fVar3;
    }
    else {
      *(float *)(unaff_ESI + 8) = *(float *)(unaff_ESI + 0xc);
    }
    fVar3 = *(float *)(unaff_ESI + 8);
    fVar4 = DAT_0078b774;
    if ((DAT_0078b774 <= fVar3) && (fVar4 = 1.0, fVar3 <= 1.0)) {
      fVar4 = fVar3;
    }
    *(float *)(unaff_ESI + 8) = fVar4;
    (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x20))(*(undefined4 *)(unaff_ESI + 8));
  }
  if (*(int **)(unaff_ESI + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 0x28) + 0x38))(unaff_ESI + 0x38,param_1);
  }
  if (((*(int *)(DAT_007a08e8 + 0x4c) == 0) &&
      (iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0), iVar2 != 0)) &&
     (*(int *)(unaff_ESI + 0x160) != 0)) {
    if ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) &&
       ((DAT_007992a8 == 0 || (*(int *)(DAT_007992a8 + 0x1c) != 1)))) {
      iVar1 = *(int *)(iVar2 + 0x1a8);
      iVar2 = *(int *)(unaff_ESI + 0x154);
      if (1600.0 < *(float *)(iVar1 + 0xe68) * *(float *)(iVar1 + 0xe68) +
                   *(float *)(iVar1 + 0xe60) * *(float *)(iVar1 + 0xe60) +
                   *(float *)(iVar1 + 0xe64) * *(float *)(iVar1 + 0xe64)) {
        *(undefined4 *)(iVar2 + 8) = 0;
        return;
      }
    }
    else {
      iVar2 = *(int *)(unaff_ESI + 0x154);
    }
    *(undefined4 *)(iVar2 + 8) = 1;
  }
  return;
}

