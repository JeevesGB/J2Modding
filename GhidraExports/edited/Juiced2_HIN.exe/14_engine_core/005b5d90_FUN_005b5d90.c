// FUN_005b5d90 at 005b5d90

void FUN_005b5d90(int param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar1 = *(uint *)(*param_3 + 0x28);
  uVar7 = ~DAT_007a0ccc;
  piVar11 = *(int **)(param_1 + 8);
  if (piVar11 != *(int **)(param_1 + 0xc)) {
    do {
      iVar2 = piVar11[1];
      iVar3 = *(int *)(param_4 + 0xb0);
      uVar10 = *(uint *)(iVar3 + 200);
      if (*(uint *)(iVar3 + 0xc4) < DAT_007698c0) {
        if (uVar10 < DAT_007698c0) {
          uVar8 = (uint)(*(uint *)(iVar3 + 0xc4) < uVar10);
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        uVar8 = 1;
      }
      if (*(uint *)(iVar3 + 0xc4) < DAT_007698c0) {
        if (uVar10 < DAT_007698c0) {
          uVar9 = (uint)(*(uint *)(iVar3 + 0xc4) < uVar10);
        }
        else {
          uVar9 = 0;
        }
      }
      else {
        uVar9 = 1;
      }
      if (*(uint *)(iVar3 + 0xc4) < DAT_007698c0) {
        if (uVar10 < DAT_007698c0) {
          uVar10 = (uint)(*(uint *)(iVar3 + 0xc4) < uVar10);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 1;
      }
      uVar5 = *(uint *)(iVar2 + 200);
      if (*(uint *)(iVar2 + 0xc4) < DAT_007698c0) {
        if (uVar5 < DAT_007698c0) {
          uVar4 = (uint)(*(uint *)(iVar2 + 0xc4) < uVar5);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      if (*(uint *)(iVar2 + 0xc4) < DAT_007698c0) {
        if (uVar5 < DAT_007698c0) {
          uVar5 = (uint)(*(uint *)(iVar2 + 0xc4) < uVar5);
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 1;
      }
      if (*(uint *)(iVar2 + 0xc4) < DAT_007698c0) {
        if (*(uint *)(iVar2 + 200) < DAT_007698c0) {
          uVar6 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200));
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 1;
      }
      fVar15 = *(float *)(uVar10 * 0x30 + 0x90 + iVar3) - *(float *)(uVar6 * 0x30 + 0x90 + iVar2);
      fVar14 = *(float *)(uVar9 * 0x30 + 0x80 + iVar3) - *(float *)(uVar5 * 0x30 + 0x80 + iVar2);
      fVar13 = *(float *)(uVar8 * 0x30 + 0x70 + iVar3) - *(float *)(uVar4 * 0x30 + 0x70 + iVar2);
      fVar12 = FUN_0040d196(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
      if ((((uVar1 & uVar7 & 0x800) == 0) ||
          (((float)fVar12 < DAT_0076b3e8 && (ABS(fVar14) < 10000.0)))) &&
         (uVar10 = FUN_005a1a70(param_3,param_4), uVar10 != 0)) {
        FUN_005a1920(param_2,param_3,piVar11);
      }
      piVar11 = piVar11 + 2;
    } while (piVar11 != *(int **)(param_1 + 0xc));
  }
  return;
}

