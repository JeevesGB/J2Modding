// FUN_0045de49 at 0045de49

void FUN_0045de49(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_68 [7];
  float local_4c;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  iVar5 = *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x214);
  puVar6 = (undefined4 *)
           ((uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200)) * 0x30 + iVar5 + 100);
  puVar8 = local_68;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar5 = 4;
  local_14 = local_4c + 200.0;
  local_24 = local_4c - 200.0;
  iVar4 = 0;
  local_18 = local_68[3];
  local_10 = local_3c;
  local_28 = local_68[3];
  local_20 = local_3c;
  piVar2 = (int *)(iVar1 + 0x1a8);
  do {
    if (*(int *)(*piVar2 + 0x144) != 0) {
      iVar4 = iVar4 + 1;
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar4 == 0) {
    iVar5 = FUN_006292f0(&local_28,&local_18,(float *)(param_1 + 0x1c),3,&local_38);
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x3c) = 1;
      *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
      *(float *)(param_1 + 0x34) = local_30;
      *(float *)(param_1 + 0x2c) = local_38;
      *(float *)(param_1 + 0x30) = local_34;
      *(float *)(param_1 + 0x38) =
           *(float *)(param_1 + 0x24) * local_30 + *(float *)(param_1 + 0x20) * local_34 +
           local_38 * *(float *)(param_1 + 0x1c);
    }
  }
  else {
    fVar9 = 0.0;
    *(undefined4 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x24) = local_3c;
    *(undefined4 *)(param_1 + 0x1c) = local_68[3];
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    fVar11 = 0.0;
    fVar10 = 0.0;
    fVar12 = 0.0;
    piVar2 = (int *)(*(int *)(param_1 + 0x214) + 0x1a8);
    do {
      if (*(int *)(*piVar2 + 0x144) != 0) {
        fVar9 = fVar9 + 1.0;
        *(float *)(param_1 + 0x20) = *(float *)(*piVar2 + 0x14c) + *(float *)(param_1 + 0x20);
        if (uVar7 < 4) {
          piVar3 = (int *)(*(int *)(param_1 + 0x1a8) + (0xe60 - *(int *)(param_1 + 0x214)) +
                          (int)piVar2);
        }
        else {
          piVar3 = &DAT_007bd968;
        }
        iVar5 = *piVar3;
        fVar12 = fVar12 + *(float *)(iVar5 + 0x48);
        fVar10 = *(float *)(iVar5 + 0x4c) + fVar10;
        fVar11 = *(float *)(iVar5 + 0x50) + fVar11;
      }
      uVar7 = uVar7 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar7 < 4);
    fVar9 = 1.0 / fVar9;
    *(float *)(param_1 + 0x20) = fVar9 * *(float *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
    *(float *)(param_1 + 0x30) = fVar10 * fVar9;
    *(float *)(param_1 + 0x34) = fVar11 * fVar9;
    *(float *)(param_1 + 0x2c) = fVar9 * fVar12;
    *(float *)(param_1 + 0x38) =
         *(float *)(param_1 + 0x20) * fVar10 * fVar9 + *(float *)(param_1 + 0x24) * fVar11 * fVar9 +
         *(float *)(param_1 + 0x1c) * fVar9 * fVar12;
  }
  return;
}

