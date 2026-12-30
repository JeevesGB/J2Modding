// FUN_0048ff69 at 0048ff69

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048ff69(void)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong uVar11;
  
  piVar1 = FUN_004046d7(1);
  if (*piVar1 != 0) {
    piVar1 = *(int **)(in_EAX + 0x14);
    uVar11 = FUN_006bc496();
    iVar3 = *(int *)(*piVar1 + 0x140);
    iVar2 = *(int *)(*piVar1 + 0x140);
    piVar1 = FUN_004046d7(0);
    iVar3 = ((((int)uVar11 * 0x70 - iVar3) + iVar2) / 0x70) * 0x70;
    iVar2 = *(int *)(*(int *)(*piVar1 + 8) + 0x140) + iVar3;
    piVar1 = FUN_004046d7(1);
    iVar3 = *(int *)(*(int *)(*piVar1 + 8) + 0x140) + iVar3;
    if ((*(float *)(iVar3 + 0x18) - *(float *)(iVar2 + 0x18)) * (-0.0 - *(float *)(iVar2 + 0x20)) +
        (*(float *)(iVar3 + 0x10) - *(float *)(iVar2 + 0x10)) * *(float *)(iVar2 + 0x28) +
        (*(float *)(iVar3 + 0x14) - *(float *)(iVar2 + 0x14)) * 0.0 <= 0.0) {
      fVar9 = *(float *)(iVar3 + 0x20);
      fVar5 = *(float *)(iVar3 + 0x24);
      fVar10 = *(float *)(iVar3 + 0x28);
      fVar7 = *(float *)(iVar2 + 0x20);
      fVar8 = *(float *)(iVar2 + 0x24);
      fVar4 = *(float *)(iVar2 + 0x28);
    }
    else {
      fVar9 = *(float *)(iVar2 + 0x20);
      fVar5 = *(float *)(iVar2 + 0x24);
      fVar10 = *(float *)(iVar2 + 0x28);
      fVar7 = *(float *)(iVar3 + 0x20);
      fVar8 = *(float *)(iVar3 + 0x24);
      fVar4 = *(float *)(iVar3 + 0x28);
    }
    fVar5 = fVar4 * fVar10 + fVar8 * fVar5 + fVar7 * fVar9;
    if (fVar5 < -1.0) {
      fVar5 = -1.0;
    }
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    dVar6 = (double)fVar5;
    FUN_006d40eb();
    fVar5 = (float)dVar6;
    if (fVar10 * fVar7 - fVar4 * fVar9 < 0.0) {
      fVar5 = -0.0 - fVar5;
    }
    if (_DAT_0078b7b4 < fVar5) {
      return 1;
    }
  }
  return 0;
}

