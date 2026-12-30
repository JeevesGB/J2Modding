// FUN_0048af89 at 0048af89

void FUN_0048af89(int *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int *in_EAX;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_004581e2(&local_18,&local_28);
  iVar4 = *(int *)(*(int *)(*in_EAX + 0x14) + 0x18);
  uVar1 = *(uint *)(iVar4 + 0xc4);
  uVar5 = *(uint *)(iVar4 + 200);
  iVar2 = (**(code **)(*param_1 + 4))();
  iVar2 = *(int *)(iVar2 + 4);
  pfVar3 = (float *)FUN_0040d296((float *)((uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200))
                                           * 0x30 + iVar2 + 100));
  pfVar3 = (float *)FUN_0040d4db((void *)((uint)(uVar1 < uVar5) * 0x30 + iVar4 + 100),pfVar3);
  local_18 = local_18 - local_28;
  pfVar6 = local_78;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_14 = local_14 - local_24;
  local_10 = local_10 - local_20;
  local_78[3] = local_78[3] -
                (local_18 * local_78[0] * 0.5 + local_14 * local_78[1] * 0.5 +
                local_10 * local_78[2] * 0.5);
  local_5c = local_5c -
             (local_18 * local_68 * 0.5 + local_14 * local_64 * 0.5 + local_10 * local_60 * 0.5);
  param_3[1] = local_5c;
  *param_3 = local_78[3];
  local_4c = local_4c -
             (local_18 * local_58 * 0.5 + local_14 * local_54 * 0.5 + local_10 * local_50 * 0.5);
  param_3[2] = local_4c;
  *param_2 = local_78[3];
  param_2[1] = param_3[1];
  uVar5 = 1;
  param_2[2] = param_3[2];
  do {
    fVar7 = local_78[3];
    fVar8 = local_5c;
    fVar9 = local_4c;
    if ((uVar5 & 1) != 0) {
      fVar7 = local_78[3] + local_18 * local_78[0];
      fVar8 = local_5c + local_18 * local_68;
      fVar9 = local_4c + local_18 * local_58;
    }
    if ((uVar5 & 2) != 0) {
      fVar7 = fVar7 + local_14 * local_78[1];
      fVar8 = fVar8 + local_14 * local_64;
      fVar9 = fVar9 + local_14 * local_54;
    }
    if ((uVar5 & 4) != 0) {
      fVar7 = fVar7 + local_10 * local_78[2];
      fVar8 = fVar8 + local_10 * local_60;
      fVar9 = fVar9 + local_10 * local_50;
    }
    fVar10 = *param_2;
    if (fVar7 <= *param_2) {
      fVar10 = fVar7;
    }
    *param_2 = fVar10;
    fVar10 = param_2[1];
    if (fVar8 <= param_2[1]) {
      fVar10 = fVar8;
    }
    param_2[1] = fVar10;
    fVar10 = param_2[2];
    if (fVar9 <= param_2[2]) {
      fVar10 = fVar9;
    }
    param_2[2] = fVar10;
    if (fVar7 < *param_3) {
      fVar7 = *param_3;
    }
    *param_3 = fVar7;
    fVar7 = param_3[1];
    if (param_3[1] <= fVar8) {
      fVar7 = fVar8;
    }
    param_3[1] = fVar7;
    fVar7 = param_3[2];
    if (param_3[2] <= fVar9) {
      fVar7 = fVar9;
    }
    uVar5 = uVar5 + 1;
    param_3[2] = fVar7;
  } while (uVar5 < 8);
  return;
}

