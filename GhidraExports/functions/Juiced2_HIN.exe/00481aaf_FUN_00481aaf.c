// FUN_00481aaf at 00481aaf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00481aaf(float *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  int *piVar8;
  float fVar9;
  float in_XMM0_Da;
  float fVar10;
  float fVar11;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_44;
  int local_40;
  float *local_3c;
  float local_38 [13];
  
  pfVar2 = param_1;
  fVar11 = param_1[4];
  if (param_1[5] == fVar11) {
    param_1[6] = (float)((int)param_1[6] + 1);
  }
  else {
    param_1[6] = 0.0;
    param_1[5] = fVar11;
  }
  fVar9 = (float)((*(int *)(*(int *)((int)param_1[2] + 0x1a8) + 0x10e4) << 0xe) >> 0x1c);
  local_3c = (float *)fVar9;
  FUN_00481a70();
  fVar1 = DAT_0078b770;
  if ((*(int *)(extraout_EDX + 0x220) != 0) || (local_40 = 0, param_1[3] != fVar9)) {
    local_40 = 1;
  }
  local_44 = in_XMM0_Da;
  if (fVar11 == 0.0) {
    fVar11 = param_1[7];
    *(float *)((int)fVar11 + 0x14c) = *(float *)((int)fVar11 + 0x14c) * 0.99 + DAT_0078b770;
    *(float *)((int)fVar11 + 0x150) = *(float *)((int)fVar11 + 0x150) * 0.99 + fVar1;
    iVar5 = FUN_0068e200((int *)(param_1 + 0xf),(uint *)0x0,(uint *)0x0,0.1);
    if (iVar5 != 0) {
      if (fVar9 == 0.0) {
        iVar5 = 3;
      }
      else {
        iVar5 = 1;
      }
      FUN_00481721((int)param_1,iVar5,0.1);
      return;
    }
LAB_00481b66:
    piVar8 = (int *)pfVar2[0x15];
    if (piVar8 != (int *)0x0) {
      FUN_0056f0c0();
    }
    param_1 = (float *)FUN_0068b9b0((void *)pfVar2[7],piVar8);
    if (param_1 == (float *)0x0) goto LAB_00481b9a;
  }
  else {
    if (fVar11 == 1.4013e-45) {
      pfVar3 = (float *)FUN_00481721((int)param_1,1,0.1);
      if (param_1[9] != 0.0) {
        FUN_00481836();
        FUN_00481906();
      }
      if (fVar9 == 0.0) {
        iVar5 = 3;
        fVar11 = DAT_0078f290;
      }
      else {
        if (local_40 == 0) goto LAB_00481b5e;
        fVar11 = 0.2;
        iVar5 = 2;
      }
      pfVar3 = (float *)FUN_00481721((int)param_1,iVar5,fVar11);
    }
    else if (fVar11 == 2.8026e-45) {
      piVar8 = (int *)param_1[0x17];
      if (piVar8 != (int *)0x0) {
        FUN_0056f0c0();
      }
      pfVar3 = (float *)FUN_0068b9b0((void *)param_1[7],piVar8);
      if (((pfVar3 == (float *)0x0) || (6 < (uint)param_1[6])) &&
         (pfVar4 = (float *)FUN_00481721((int)param_1,1,_DAT_0078b7e8), pfVar4 != (float *)0x0)) {
        pfVar3 = pfVar4;
      }
      param_1 = pfVar3;
      pfVar3 = param_1;
      if (pfVar2[9] != 0.0) {
        FUN_00481836();
        FUN_00481906();
      }
    }
    else {
      if (fVar11 != 4.2039e-45) goto LAB_00481b66;
      piVar8 = (int *)param_1[0x16];
      if (piVar8 != (int *)0x0) {
        FUN_0056f0c0();
      }
      pfVar3 = (float *)FUN_0068b9b0((void *)param_1[7],piVar8);
      if ((pfVar3 == (float *)0x0) || (fVar9 != 0.0)) {
        FUN_00481721((int)param_1,1,DAT_0078f290);
      }
    }
LAB_00481b5e:
    param_1 = pfVar3;
    if (param_1 == (float *)0x0) goto LAB_00481b66;
  }
  param_1[4] = 1.4013e-45;
  param_1[5] = local_44;
LAB_00481b9a:
  local_58 = 0;
  local_68 = 0;
  local_54 = 0;
  local_74 = 0;
  local_60 = 0;
  local_70 = 0;
  local_4c = 0;
  local_5c = 0;
  local_6c = 0;
  local_38[8] = 0.0;
  local_38[4] = 0.0;
  local_38[9] = 0.0;
  local_38[1] = 0.0;
  local_38[6] = 0.0;
  local_38[2] = 0.0;
  local_38[0xb] = 0.0;
  local_38[7] = 0.0;
  local_38[3] = 0.0;
  local_88 = 0;
  local_98 = 0;
  local_84 = 0;
  local_a4 = 0;
  local_90 = 0;
  local_a0 = 0;
  local_7c = 0;
  local_8c = 0;
  local_9c = 0;
  local_50 = 0x3f800000;
  local_64 = 0x3f800000;
  local_78 = 0x3f800000;
  local_38[10] = 1.0;
  local_38[5] = 1.0;
  local_38[0] = 1.0;
  local_80 = 0x3f800000;
  local_94 = 0x3f800000;
  local_a8 = 0x3f800000;
  FUN_0040d38e(DAT_0077c088 * 0.017453292);
  FUN_0040d3ff(DAT_0077c08c * 0.017453292);
  FUN_0040d46e(DAT_0077c090 * 0.017453292);
  pfVar3 = (float *)FUN_0040d4db(&local_78,local_38);
  FUN_0040d4db(&local_a8,pfVar3);
  local_38[0] = 1.0;
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  local_38[3] = 0.0;
  local_38[4] = 0.0;
  local_38[5] = 1.0;
  local_38[6] = 0.0;
  local_38[7] = 0.0;
  local_38[8] = 0.0;
  local_38[9] = 0.0;
  local_38[10] = 1.0;
  local_38[0xb] = 0.0;
  pfVar3 = (float *)FUN_0040d4db(&local_78,local_38);
  pfVar3 = (float *)FUN_0040d4db(&DAT_00781370,pfVar3);
  fVar11 = pfVar2[0x1b];
  pfVar4 = local_38;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_38[3] = DAT_0077c078 + local_38[3];
  local_38[7] = DAT_0077c07c + local_38[7];
  local_38[0xb] = DAT_0077c080 + local_38[0xb];
  local_38[1] = -0.0 - local_38[1];
  FUN_0068d5a0((undefined8 *)local_38,fVar11);
  pfVar2[3] = (float)local_3c;
  fVar11 = pfVar2[4];
  if (fVar11 != 0.0) {
    fVar1 = pfVar2[7];
    fVar9 = DAT_0076bfb4;
    fVar10 = DAT_0076bfb4;
    if ((fVar11 != 1.4013e-45) &&
       ((fVar11 == 2.8026e-45 || (fVar9 = 0.0, fVar10 = 0.0, fVar11 == 4.2039e-45)))) {
      fVar9 = DAT_0076bfb4;
    }
    local_44 = pfVar2[1] * 0.92 + fVar9 * 0.08;
    *pfVar2 = *pfVar2 * 0.92 + fVar10 * 0.08;
    pfVar2[1] = local_44;
    iVar5 = *(int *)((int)fVar1 + 0x310);
    if (iVar5 == 0) {
      *(undefined4 *)((int)fVar1 + 0x83c) = *(undefined4 *)((int)fVar1 + 0x838);
    }
    else {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x50) * 4);
      local_3c = *(float **)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x54) * 4);
      iVar6 = 0;
      iVar5 = iVar7;
      do {
        if (iVar5 == 0) {
          iVar5 = 0;
          break;
        }
        iVar5 = *(int *)(iVar5 + 0x30);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      iVar6 = 0;
      param_1 = local_3c;
      do {
        if (param_1 == (float *)0x0) {
          param_1 = (float *)0x0;
          break;
        }
        param_1 = (float *)param_1[0xc];
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      if ((((iVar5 != 0) && (iVar7 != 0)) && (param_1 != (float *)0x0)) &&
         (local_3c != (float *)0x0)) {
        iVar5 = *(int *)((int)pfVar2[2] + 0x214);
        piVar8 = (int *)(iVar5 + 0x9d0);
        local_38[10] = 1.0;
        local_38[5] = 1.0;
        local_38[0] = 1.0;
        local_38[8] = 0.0;
        local_38[4] = 0.0;
        local_38[9] = 0.0;
        local_38[1] = 0.0;
        local_38[6] = 0.0;
        local_38[2] = 0.0;
        local_38[0xb] = 0.0;
        local_38[7] = 0.0;
        local_38[3] = 0.0;
        if (*piVar8 != 0) {
          iVar7 = *piVar8;
          pfVar3 = (float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200)) * 0x30 +
                            iVar7 + 100);
          pfVar4 = local_38;
          for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pfVar4 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar4 = pfVar4 + 1;
          }
        }
        piVar8 = (int *)(iVar5 + 0x9d8);
        if (*piVar8 != 0) {
          iVar5 = *piVar8;
          pfVar3 = (float *)((uint)(*(uint *)(iVar5 + 0xc4) < *(uint *)(iVar5 + 200)) * 0x30 +
                            iVar5 + 100);
          pfVar4 = local_38;
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *pfVar4 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            pfVar4 = pfVar4 + 1;
          }
        }
        FUN_006886e0((int)pfVar2[7] + 0x838,param_1,local_44);
        if ((*pfVar2 <= DAT_0078a070 && DAT_0078a070 != *pfVar2) &&
           (pfVar2[1] <= DAT_0078a070 && DAT_0078a070 != pfVar2[1])) {
          *(undefined4 *)((int)pfVar2[7] + 0x83c) = *(undefined4 *)((int)pfVar2[7] + 0x838);
        }
      }
    }
  }
  return;
}

