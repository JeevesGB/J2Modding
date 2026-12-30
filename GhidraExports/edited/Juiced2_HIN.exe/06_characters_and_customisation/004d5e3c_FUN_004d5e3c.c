// FUN_004d5e3c at 004d5e3c

void __thiscall FUN_004d5e3c(void *this,int param_1)

{
  double *pdVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  byte *pbVar4;
  undefined3 extraout_var_00;
  void *pvVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined8 *puVar10;
  float10 fVar11;
  float fVar12;
  char *pcVar13;
  undefined1 auStack_1c4 [4];
  int local_1c0;
  int *local_1bc;
  int local_1b8;
  float *local_1b4;
  float fStack_1b0;
  void *local_1ac;
  float *local_1a8;
  float fStack_1a4;
  int local_198;
  float local_194;
  undefined4 local_190;
  float *local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float *local_f0;
  float *local_ec;
  float *local_e8;
  float *local_e4;
  float *local_e0 [4];
  int local_d0;
  float local_c8;
  undefined8 local_bc [3];
  float local_a0;
  undefined4 local_90;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_1c4;
  local_1c0 = param_1;
  local_d0 = *(int *)(param_1 + 0x148);
  bVar2 = FUN_0068da30();
  local_1b8 = CONCAT31(extraout_var,bVar2);
  pcVar13 = "LOADING";
  FUN_00408cd6();
  iVar3 = FUN_00552340(pcVar13);
  if (iVar3 != 0) {
    if (local_1b8 == 0) {
      local_1bc = (int *)0x0;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    else {
      FUN_00564870(iVar3,-1);
      local_1bc = (int *)0x1;
      FUN_0047f22c(iVar3 + 0x5c);
    }
  }
  local_1bc = (int *)((int)this + 0x38);
  if (*local_1bc == 1) {
    FUN_004f2228((uint)(*(int *)(*(int *)((int)this + 0x3c) + 0x234) != 0));
    FUN_00673640(DAT_007992b8,
                 (undefined4 *)
                 (*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x148));
    FUN_004d1876();
    FUN_004d1f59(1);
    FUN_004fdf94(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x10 + DAT_007992b8),0);
    FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,&DAT_00000004,0,0);
    iVar3 = local_1c0;
    FUN_00551ae0(*(int *)(local_1c0 + 0xcc),1,"Ava_EditCharcter");
    *(undefined4 *)((int)this + 0x18) = 0;
LAB_004d5fc2:
    *local_1bc = -1;
  }
  else {
    iVar3 = local_1c0;
    if (*local_1bc == 0) goto LAB_004d5fc2;
  }
  if ((local_1b8 == 0) || (*(int *)((int)this + 0x34) != 0)) {
    pbVar4 = (byte *)(*(int *)(iVar3 + 0x164) + 0x78);
    iVar9 = 6;
    do {
      *pbVar4 = *pbVar4 | 1;
      pbVar4 = pbVar4 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  else {
    pbVar4 = (byte *)(*(int *)(iVar3 + 0x164) + 0x78);
    iVar9 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  local_f0 = (float *)((int)this + 0x68);
  local_ec = (float *)((int)this + 0x58);
  FUN_0044eef0(*(void **)((int)this + 0x40),local_ec,local_f0);
  local_1a8 = (float *)((int)this + 0x98);
  local_e0[0] = (float *)((int)this + 0x88);
  FUN_0044eef0(*(void **)((int)this + 0x44),local_e0[0],local_1a8);
  local_e8 = (float *)((int)this + 200);
  local_e4 = (float *)((int)this + 0xb8);
  FUN_0044eef0(*(void **)((int)this + 0x48),local_e4,local_e8);
  local_1b4 = (float *)((int)this + 0xf8);
  local_188 = (float *)((int)this + 0xe8);
  FUN_0044eef0(*(void **)((int)this + 0x4c),local_188,local_1b4);
  FUN_00570730(extraout_ECX,local_2c,"%d");
  FUN_00564960();
  bVar2 = FUN_0068da30();
  iVar9 = DAT_007a08e8;
  if (((CONCAT31(extraout_var_00,bVar2) != 0) && (*(int *)((int)this + 0x34) != 0)) &&
     (fVar12 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x30),
     *(float *)((int)this + 0x30) = fVar12, 0.5 < fVar12)) {
    FUN_004d1876();
    FUN_004d1da0(*(uint *)((int)this + 0x18));
    *(undefined4 *)((int)this + 0x34) = 0;
    iVar9 = DAT_007a08e8;
  }
  if (*(int *)(iVar9 + 0x3b0) == 0) {
    if (local_1b8 == 0) {
      FUN_0040ac79("TunnelCharacter_CreateAvatar");
      FUN_0040ad0d("TunnelCharacter_CreateAvatar");
      local_128 = 0x3f800000;
      local_13c = 0x3f800000;
      local_150 = 0x3f800000;
      local_130 = 0;
      local_140 = 0;
      local_12c = 0;
      local_14c = 0;
      local_138 = 0;
      local_148 = 0;
      local_124 = 0;
      local_134 = 0;
      local_144 = 0;
      local_f8 = 0x3f800000;
      local_10c = 0x3f800000;
      local_120 = 0x3f800000;
      local_100 = 0;
      local_110 = 0;
      local_fc = 0;
      local_11c = 0;
      local_108 = 0;
      local_118 = 0;
      local_f4 = 0;
      local_104 = 0;
      local_114 = 0;
      local_158 = 0x3f800000;
      local_16c = 0x3f800000;
      local_180 = 0x3f800000;
      local_160 = 0;
      local_170 = 0;
      local_15c = 0;
      local_17c = 0;
      local_168 = 0;
      local_178 = 0;
      local_154 = 0;
      local_164 = 0;
      local_174 = 0;
      pvVar5 = (void *)FUN_0040d46e(0.0);
      local_1ac = (void *)FUN_0040d3ff(local_c8 * 0.017453292);
      pfVar6 = (float *)FUN_0040d38e(0.0);
      pfVar6 = (float *)FUN_0040d4db(local_1ac,pfVar6);
      puVar7 = (undefined4 *)FUN_0040d4db(pvVar5,pfVar6);
      puVar10 = local_bc;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = (undefined8 *)((int)puVar10 + 4);
      }
      local_194 = local_194 + 1000.0;
    }
    else {
      FUN_0040ac79("TunnelCharacter_CreateAvatar");
      FUN_0040ad0d("TunnelCharacter_CreateAvatar");
      local_158 = 0x3f800000;
      local_16c = 0x3f800000;
      local_180 = 0x3f800000;
      local_160 = 0;
      local_170 = 0;
      local_15c = 0;
      local_17c = 0;
      local_168 = 0;
      local_178 = 0;
      local_154 = 0;
      local_164 = 0;
      local_174 = 0;
      local_f8 = 0x3f800000;
      local_10c = 0x3f800000;
      local_120 = 0x3f800000;
      local_100 = 0;
      local_110 = 0;
      local_fc = 0;
      local_11c = 0;
      local_108 = 0;
      local_118 = 0;
      local_f4 = 0;
      local_104 = 0;
      local_114 = 0;
      local_128 = 0x3f800000;
      local_13c = 0x3f800000;
      local_150 = 0x3f800000;
      local_130 = 0;
      local_140 = 0;
      local_12c = 0;
      local_14c = 0;
      local_138 = 0;
      local_148 = 0;
      local_124 = 0;
      local_134 = 0;
      local_144 = 0;
      pvVar5 = (void *)FUN_0040d46e(0.0);
      local_1ac = (void *)FUN_0040d3ff(local_c8 * 0.017453292);
      pfVar6 = (float *)FUN_0040d38e(0.0);
      pfVar6 = (float *)FUN_0040d4db(local_1ac,pfVar6);
      puVar7 = (undefined4 *)FUN_0040d4db(pvVar5,pfVar6);
      puVar10 = local_bc;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = (undefined8 *)((int)puVar10 + 4);
      }
    }
    pdVar1 = *(double **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8);
    local_90 = local_190;
    local_a0 = local_194;
    FUN_005b69d0(local_bc);
    FUN_0068ccc0(pdVar1);
    iVar9 = DAT_007a08e8;
    iVar3 = local_1c0;
  }
  if (local_d0 == 3) {
    if (*(int *)((int)this + 0x18) == 0) goto LAB_004d68c6;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
    *(undefined4 *)((int)this + 0x34) = 1;
    *(undefined4 *)((int)this + 0x30) = 0;
    if (*(int *)((int)this + 0x7c) != -1) goto LAB_004d68c6;
    *(undefined4 *)((int)this + 0x7c) = 0;
    *(undefined4 *)((int)this + 0xac) = 0;
    *(undefined4 *)((int)this + 0x74) = 0;
    *(undefined4 *)((int)this + 0xa4) = 0;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x14))();
    local_1b4 = (float *)(float)(fVar11 - (float10)DAT_00795678);
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x18))();
    fStack_1b0 = (float)fVar11;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x14))();
    local_188 = (float *)(float)fVar11;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 0x18))();
    *local_ec = (float)local_1b4;
    local_ec[1] = fStack_1b0;
    *local_f0 = (float)local_188;
    local_f0[1] = (float)fVar11;
    *local_e0[0] = (float)local_1b4;
    local_e0[0][1] = fStack_1b0;
    pfVar8 = local_1a8;
    pfVar6 = local_188;
  }
  else {
    if (local_d0 != 4) {
      if (local_d0 == 5) {
        if ((local_1b8 != 0) && (*(int *)((int)this + 0x34) == 0)) {
          if (*(int *)(iVar9 + 0x3b0) == 0) {
            iVar9 = FUN_004d1876();
            FUN_004d1eb5(extraout_ECX_00,iVar9);
            FUN_005520a0(0,0);
            FUN_00551ae0(*(int *)(iVar3 + 0xcc),1,"Ava_EditCharcter");
            FUN_004d1876();
            FUN_004d26fc(&DAT_00000004);
          }
          else {
            FUN_004d1876();
            FUN_004d26fc(&DAT_00000004);
            FUN_005520a0(0,0);
            FUN_00551ae0(*(int *)(iVar3 + 0xcc),1,"Ava_EditCharcter");
          }
          iVar3 = FUN_004d1876();
          FUN_004d1e33(extraout_ECX_01,iVar3);
        }
      }
      else if (((local_d0 == 0xc) && (local_1b8 != 0)) && (*(int *)((int)this + 0x34) == 0)) {
        if (*(int *)(iVar9 + 0x3b0) == 0) {
          FUN_005520a0(0,0);
          pcVar13 = "Ava_Gender";
          iVar3 = *(int *)(iVar3 + 0xcc);
        }
        else {
          FUN_004d1876();
          iVar9 = FUN_004d1e88();
          if (iVar9 != 0) {
            FUN_0040c436(local_e0);
            FUN_0040c436(&local_1a8);
            FUN_0040c436(&local_198);
            FUN_005513a0(4,&local_198,&local_1a8,local_e0,local_1bc,1);
            if (local_198 != 0) {
              FUN_0056e3b0(local_198);
            }
            if (local_1a8 != (float *)0x0) {
              FUN_0056e3b0((int)local_1a8);
            }
            if (local_e0[0] != (float *)0x0) {
              FUN_0056e3b0((int)local_e0[0]);
            }
            goto LAB_004d68c6;
          }
          pcVar13 = "Ava_EditCharcter";
          iVar3 = *(int *)(iVar3 + 0xcc);
        }
        FUN_00551ae0(iVar3,1,pcVar13);
      }
      goto LAB_004d68c6;
    }
    if (*(int *)((int)this + 0x1c) - 1U <= *(uint *)((int)this + 0x18)) goto LAB_004d68c6;
    FUN_005520a0(0,0);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
    *(undefined4 *)((int)this + 0x34) = 1;
    *(undefined4 *)((int)this + 0x30) = 0;
    if (*(int *)((int)this + 0xdc) != -1) goto LAB_004d68c6;
    *(int *)((int)this + 0xdc) = 0;
    *(undefined4 *)((int)this + 0x10c) = 0;
    *(undefined4 *)((int)this + 0xd4) = 0;
    *(undefined4 *)((int)this + 0x104) = 0;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x14))();
    local_1a8 = (float *)(float)(fVar11 + (float10)DAT_00795678);
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x18))();
    fStack_1a4 = (float)fVar11;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x14))();
    local_e0[0] = (float *)(float)fVar11;
    fVar11 = (float10)(**(code **)(**(int **)((int)this + 0x48) + 0x18))();
    *local_e4 = (float)local_1a8;
    local_e4[1] = fStack_1a4;
    *local_e8 = (float)local_e0[0];
    local_e8[1] = (float)fVar11;
    *local_188 = (float)local_1a8;
    local_188[1] = fStack_1a4;
    pfVar8 = local_1b4;
    pfVar6 = local_e0[0];
  }
  *pfVar8 = (float)pfVar6;
  pfVar8[1] = (float)fVar11;
LAB_004d68c6:
  __security_check_cookie(local_c ^ (uint)auStack_1c4);
  return;
}

