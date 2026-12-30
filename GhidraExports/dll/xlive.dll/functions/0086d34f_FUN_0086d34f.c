// FUN_0086d34f at 0086d34f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0086d34f(float param_1,float param_2,float param_3,float *param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int local_3c;
  float local_38;
  float local_34;
  float *local_1c;
  float *local_18;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((((uint)param_5 & 7) == 0) && (param_5 == (float *)0x140)) {
    FUN_008700d7(param_1,param_2,param_3,param_6,0x140);
    local_34 = _DAT_00a71c00;
    param_3 = _DAT_00a71c04;
    param_2 = _DAT_00a71e7c;
    iVar17 = (int)param_4 - param_6;
    param_1 = _DAT_00a71e78;
    pfVar12 = (float *)(param_6 + 4);
    local_8 = _DAT_00a71e80;
    local_c = _DAT_00a71e84;
    local_38 = _DAT_00a720fc;
    iVar15 = (int)param_4 + (0x27c - (param_6 + 0x4fc));
    param_5 = param_4;
    local_10 = _DAT_00a720f8;
    local_14 = (float *)&DAT_00a71e74;
    local_18 = (float *)&DAT_00a71e88;
    local_1c = (float *)&DAT_00a720f4;
    local_3c = 0x28;
    pfVar13 = (float *)(param_6 + 0x278);
    pfVar14 = (float *)(param_6 + 0x4fc);
    pfVar16 = (float *)&DAT_00a71c08;
    do {
      fVar1 = *param_5;
      fVar2 = *(float *)(iVar17 + (int)pfVar12);
      fVar3 = *(float *)(iVar15 + (int)pfVar14);
      fVar4 = *(float *)(iVar17 + (int)pfVar13);
      fVar5 = pfVar12[-1];
      fVar6 = *pfVar12;
      fVar7 = pfVar13[1];
      fVar8 = *pfVar13;
      fVar9 = pfVar12[0xa0];
      fVar10 = *pfVar14;
      fVar11 = pfVar13[0xa0];
      *param_5 = *(float *)(param_6 + -0xa71988 + (int)pfVar16);
      *(float *)(iVar17 + (int)pfVar12) = fVar9;
      *(float *)(iVar15 + (int)pfVar14) = fVar10;
      *(float *)(iVar17 + (int)pfVar13) = fVar11;
      pfVar12[-1] = local_34 * fVar7 + local_38 * fVar1;
      *pfVar12 = fVar2 * local_10 + fVar8 * param_3;
      pfVar13[1] = fVar5 * param_2 + fVar3 * local_8;
      *pfVar13 = fVar4 * local_c + fVar6 * param_1;
      *(float *)(param_6 + -0xa71988 + (int)pfVar16) = fVar5 * local_8 - fVar3 * param_2;
      pfVar12[0xa0] = fVar6 * local_c - fVar4 * param_1;
      param_5 = param_5 + 2;
      pfVar12 = pfVar12 + 2;
      *pfVar14 = fVar7 * local_38 - fVar1 * local_34;
      pfVar13[0xa0] = fVar8 * local_10 - fVar2 * param_3;
      local_34 = *pfVar16;
      param_3 = pfVar16[1];
      param_2 = *local_14;
      param_1 = local_14[-1];
      local_8 = *local_18;
      local_c = local_18[1];
      local_38 = *local_1c;
      local_10 = local_1c[-1];
      local_3c = local_3c + -1;
      pfVar13 = pfVar13 + -2;
      pfVar14 = pfVar14 + -2;
      pfVar16 = pfVar16 + 2;
      local_1c = local_1c + -2;
      local_18 = local_18 + 2;
      local_14 = local_14 + -2;
    } while (0 < local_3c);
    return 0;
  }
  return 4;
}

