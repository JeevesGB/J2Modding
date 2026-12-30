// FUN_0086d059 at 0086d059

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0086d059(undefined4 param_1,undefined4 param_2,float *param_3,float param_4,float param_5,
            int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int local_50;
  float *local_4c;
  float *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = (int)param_4;
  pfVar4 = param_3;
  if ((((uint)param_5 & 7) == 0) && (param_5 == 4.48416e-43)) {
    local_40 = _DAT_00a71c00;
    param_4 = _DAT_00a71c04;
    local_14 = DAT_00a71c08;
    pfVar9 = param_3 + 0x13f;
    local_24 = DAT_00a71c0c;
    local_38 = _DAT_00a720fc;
    param_3 = (float *)_DAT_00a720f8;
    local_48 = (float *)&DAT_00a720ec;
    local_c = DAT_00a720f4;
    local_50 = 0x27;
    local_1c = DAT_00a720f0;
    local_34 = *pfVar4;
    local_44 = pfVar4[1];
    local_10 = pfVar4[2];
    local_20 = pfVar4[3];
    pfVar13 = (float *)&DAT_00a71c18;
    local_3c = *pfVar9;
    param_5 = pfVar4[0x13e];
    local_8 = pfVar4[0x13d];
    local_18 = pfVar4[0x13c];
    pfVar9 = (float *)(iVar5 + 0x27c);
    pfVar10 = pfVar4 + 0x13b;
    pfVar6 = (float *)(param_6 + 0x280);
    pfVar7 = (float *)(param_6 + 0x27c);
    do {
      pfVar12 = pfVar7;
      pfVar11 = pfVar6;
      pfVar8 = pfVar9;
      local_4c = pfVar4 + 4;
      fVar1 = pfVar8[-1];
      fVar2 = pfVar8[-2];
      pfVar9 = pfVar8 + -4;
      fVar3 = pfVar8[-3];
      *pfVar12 = *pfVar8;
      pfVar12[-1] = fVar1;
      pfVar12[-2] = fVar2;
      pfVar12[-3] = fVar3;
      *pfVar11 = local_38 * local_34 - local_40 * local_3c;
      pfVar11[1] = local_44 * (float)param_3 - param_5 * param_4;
      pfVar11[2] = local_10 * local_c - local_8 * local_14;
      pfVar11[3] = local_20 * local_1c - local_18 * local_24;
      *pfVar8 = local_3c * local_38 + local_34 * local_40;
      pfVar8[-1] = param_5 * (float)param_3 + param_4 * local_44;
      pfVar8[-2] = local_10 * local_14 + local_8 * local_c;
      pfVar8[-3] = local_20 * local_24 + local_18 * local_1c;
      local_40 = pfVar13[-2];
      param_4 = pfVar13[-1];
      local_14 = *pfVar13;
      local_24 = pfVar13[1];
      local_38 = *local_48;
      param_3 = (float *)local_48[-1];
      pfVar13 = pfVar13 + 4;
      local_c = local_48[-2];
      local_1c = local_48[-3];
      local_50 = local_50 + -1;
      local_34 = *local_4c;
      local_44 = pfVar4[5];
      local_10 = pfVar4[6];
      local_20 = pfVar4[7];
      local_3c = *pfVar10;
      param_5 = pfVar10[-1];
      local_8 = pfVar10[-2];
      local_18 = pfVar10[-3];
      pfVar10 = pfVar10 + -4;
      pfVar6 = pfVar11 + 4;
      pfVar7 = pfVar12 + -4;
      local_48 = local_48 + -4;
      pfVar4 = local_4c;
    } while (local_50 != 0);
    fVar1 = pfVar8[-5];
    fVar2 = pfVar8[-6];
    fVar3 = pfVar8[-7];
    pfVar12[-4] = *pfVar9;
    pfVar12[-5] = fVar1;
    pfVar12[-6] = fVar2;
    pfVar12[-7] = fVar3;
    pfVar11[4] = local_38 * local_34 - local_40 * local_3c;
    pfVar11[5] = local_44 * (float)param_3 - param_5 * param_4;
    pfVar11[6] = local_10 * local_c - local_8 * local_14;
    pfVar11[7] = local_20 * local_1c - local_18 * local_24;
    *pfVar9 = local_3c * local_38 + local_34 * local_40;
    pfVar8[-5] = param_5 * (float)param_3 + param_4 * local_44;
    pfVar8[-6] = local_10 * local_14 + local_8 * local_c;
    pfVar8[-7] = local_20 * local_24 + local_18 * local_1c;
    FUN_008700d7(param_1,param_2,param_6,param_6,0x140);
    return 0;
  }
  return 4;
}

