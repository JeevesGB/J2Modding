// FUN_005a3180 at 005a3180

void FUN_005a3180(float *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_c;
  float *local_8;
  
  pfVar4 = param_1;
  iVar6 = *unaff_EDI;
  local_8 = (float *)0x0;
  param_1 = (float *)0x1;
  pfVar5 = (float *)0x0;
  if (1 < (unaff_EDI[1] - iVar6) / 0x3c) {
    local_c = 0;
    iVar8 = 0x3c;
    do {
      fVar13 = *(float *)(iVar8 + 8 + iVar6) - pfVar4[2];
      fVar11 = *(float *)(iVar8 + iVar6) - *pfVar4;
      fVar12 = *(float *)(iVar8 + 4 + iVar6) - pfVar4[1];
      fVar9 = FUN_0040d196(fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12);
      pfVar5 = (float *)(*unaff_EDI + local_c);
      fVar10 = FUN_0040d196((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                            (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                            (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
      if ((float10)(float)fVar9 < fVar10) {
        local_8 = param_1;
        local_c = iVar8;
      }
      iVar6 = *unaff_EDI;
      param_1 = (float *)((int)param_1 + 1);
      iVar8 = iVar8 + 0x3c;
      pfVar5 = local_8;
    } while ((int)param_1 < (unaff_EDI[1] - iVar6) / 0x3c);
  }
  iVar8 = *unaff_EDI;
  iVar3 = (int)pfVar5 * 0x3c;
  iVar1 = *(int *)(iVar8 + 0x34 + iVar3);
  iVar6 = iVar8 + 0x2c + iVar3;
  if (*(int *)(iVar6 + 4) == *(int *)(iVar8 + 0x2c + iVar3) + iVar1 * 2) {
    uVar7 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    FUN_0059f820(uVar7);
  }
  puVar2 = *(undefined2 **)(iVar6 + 4);
  *(undefined2 **)(iVar6 + 4) = puVar2 + 1;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = param_2;
  }
  iVar8 = *unaff_EDI;
  iVar1 = *(int *)(iVar8 + 0x34 + iVar3);
  iVar6 = iVar8 + 0x2c + iVar3;
  if (*(int *)(iVar6 + 4) == *(int *)(iVar8 + 0x2c + iVar3) + iVar1 * 2) {
    uVar7 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    FUN_0059f820(uVar7);
  }
  puVar2 = *(undefined2 **)(iVar6 + 4);
  *(undefined2 **)(iVar6 + 4) = puVar2 + 1;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = param_3;
  }
  iVar8 = *unaff_EDI;
  iVar1 = *(int *)(iVar8 + 0x34 + iVar3);
  iVar6 = iVar8 + 0x2c + iVar3;
  if (*(int *)(iVar6 + 4) == *(int *)(iVar8 + 0x2c + iVar3) + iVar1 * 2) {
    uVar7 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    FUN_0059f820(uVar7);
  }
  puVar2 = *(undefined2 **)(iVar6 + 4);
  *(undefined2 **)(iVar6 + 4) = puVar2 + 1;
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = param_4;
  }
  return;
}

