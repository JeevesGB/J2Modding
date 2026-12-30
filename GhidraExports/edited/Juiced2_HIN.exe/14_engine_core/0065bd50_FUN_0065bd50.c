// FUN_0065bd50 at 0065bd50

void FUN_0065bd50(int *param_1,int *param_2,int *param_3,float param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined8 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar17;
  undefined4 extraout_ECX_02;
  uint uVar18;
  float *pfVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 *puVar28;
  float fVar29;
  float fVar30;
  float *local_2a4;
  int local_2a0;
  int local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  int *local_268;
  float local_264;
  float local_260;
  float local_25c;
  uint local_254;
  float local_250;
  undefined4 local_24c;
  float local_248;
  float local_244;
  float local_240;
  int *local_238;
  float local_234;
  undefined4 local_230;
  undefined8 local_22c;
  undefined8 local_224;
  undefined8 local_21c;
  undefined8 local_214;
  undefined8 local_20c;
  undefined8 local_204;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  int local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  int local_1bc;
  int local_1b8;
  undefined4 local_1b4;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  undefined4 *local_168;
  float local_164;
  float local_160;
  undefined4 *local_158;
  float local_154;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  int *local_138;
  float local_134 [4];
  float local_124;
  float local_120;
  float local_11c;
  undefined4 uStack_118;
  float local_f4 [4];
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 uStack_d8;
  undefined4 *local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  
  FUN_00653b20();
  FUN_00653b20();
  iVar13 = *(int *)(*param_2 + 0xc);
  iVar10 = param_1[3];
  iVar15 = iVar10 + 100;
  iVar10 = (uint)(*(uint *)(iVar10 + 0xc4) < *(uint *)(iVar10 + 200)) * 0x30;
  local_194 = *(float *)(iVar10 + 0x10 + iVar15);
  local_198 = *(float *)(iVar10 + iVar15);
  local_190 = *(float *)(iVar10 + 0x20 + iVar15);
  fVar26 = *(float *)(iVar10 + 0xc + iVar15);
  fVar29 = *(float *)(iVar10 + 0x1c + iVar15);
  iVar10 = iVar10 + iVar15;
  local_188 = *(float *)(iVar10 + 4);
  local_178 = *(float *)(iVar10 + 8);
  local_184 = *(float *)(iVar10 + 0x14);
  local_174 = *(float *)(iVar10 + 0x18);
  local_180 = *(float *)(iVar10 + 0x24);
  local_170 = *(float *)(iVar10 + 0x28);
  fVar27 = *(float *)(iVar10 + 0x2c);
  local_18c = -0.0 - (local_198 * fVar26 + fVar27 * local_190 + fVar29 * *(float *)(iVar10 + 0x10));
  local_17c = -0.0 - (local_188 * fVar26 + fVar27 * *(float *)(iVar10 + 0x24) +
                     fVar29 * *(float *)(iVar10 + 0x14));
  local_16c = -0.0 - (local_178 * fVar26 + fVar27 * *(float *)(iVar10 + 0x28) +
                     fVar29 * *(float *)(iVar10 + 0x18));
  FUN_0040d4db((void *)((uint)(*(uint *)(iVar13 + 0xc4) < *(uint *)(iVar13 + 200)) * 0x30 +
                       iVar13 + 100),&local_198);
  local_178 = local_290;
  local_174 = local_280;
  local_198 = local_298;
  local_180 = local_274;
  local_170 = local_270;
  local_194 = local_288;
  local_190 = local_278;
  local_18c = -0.0 - (local_298 * local_28c + local_26c * local_278 + local_27c * local_288);
  local_138 = param_1 + 0x351;
  local_17c = -0.0 - (local_26c * local_274 + local_27c * local_284 + local_28c * local_294);
  local_16c = -0.0 - (local_26c * local_270 + local_27c * local_280 + local_28c * local_290);
  local_188 = local_294;
  local_184 = local_284;
  param_1[0x350] = 0;
  FUN_00671a00(local_138);
  iVar13 = *(int *)(*param_2 + 0xffc);
  fVar26 = *(float *)(iVar13 + 0xb4);
  fVar29 = *(float *)(iVar13 + 0xb8);
  fVar27 = *(float *)(iVar13 + 0xbc);
  iVar10 = param_1[0x3ff];
  fVar23 = (local_298 * fVar26 + local_294 * fVar29 + local_290 * fVar27 + local_28c) -
           *(float *)(iVar10 + 0xb4);
  fVar24 = (local_288 * fVar26 + local_284 * fVar29 + local_280 * fVar27 + local_27c) -
           *(float *)(iVar10 + 0xb8);
  fVar26 = (local_278 * fVar26 + local_274 * fVar29 + local_270 * fVar27 + local_26c) -
           *(float *)(iVar10 + 0xbc);
  fVar29 = *(float *)(iVar10 + 0xc4) + *(float *)(iVar13 + 0xc4);
  if (fVar29 * fVar29 <= fVar26 * fVar26 + fVar24 * fVar24 + fVar23 * fVar23) {
    if ((*(int *)(iVar10 + 8) == 2) && (*(int *)(iVar13 + 8) == 2)) {
      iVar13 = ((uint)*(byte *)(*param_2 + 0x10e0) + (uint)*(byte *)(param_1 + 0x438) * 10) * 0xc;
      *(undefined4 *)(&DAT_0079e7a8 + iVar13) = 0xffffffff;
      *(undefined4 *)(&DAT_0079e7ac + iVar13) = 0xffffffff;
    }
  }
  else {
    if (*(int *)(iVar10 + 0x50) - *(int *)(iVar10 + 0x4c) >> 2 == 0) {
      piVar14 = &DAT_007b5b74;
    }
    else {
      piVar14 = *(int **)(iVar10 + 0x4c);
    }
    if (*piVar14 != 0) {
      if (*(int *)(iVar13 + 0x50) - *(int *)(iVar13 + 0x4c) >> 2 == 0) {
        local_238 = &DAT_007b5b74;
      }
      else {
        local_238 = *(int **)(iVar13 + 0x4c);
      }
      if (*local_238 != 0) {
        FUN_0066cde0();
        iVar13 = param_1[0x3ff];
        if ((*(int *)(iVar13 + 8) == 2) &&
           (iVar10 = *param_2, *(int *)(*(int *)(iVar10 + 0xffc) + 8) == 2)) {
          local_264 = (float)param_1[0x398] - *(float *)(iVar10 + 0xe60);
          local_260 = (float)param_1[0x399] - *(float *)(iVar10 + 0xe64);
          local_25c = (float)param_1[0x39a] - *(float *)(iVar10 + 0xe68);
          local_248 = (float)param_1[0x388] - *(float *)(iVar10 + 0xe20);
          local_244 = (float)param_1[0x389] - *(float *)(iVar10 + 0xe24);
          local_240 = (float)param_1[0x38a] - *(float *)(iVar10 + 0xe28);
          pfVar11 = (float *)FUN_00418660();
          iVar13 = *(int *)(*param_2 + 0xffc);
          local_268 = (int *)(*pfVar11 * local_264 + pfVar11[1] * local_260 + pfVar11[2] * local_25c
                             );
          fVar20 = (float10)FUN_00418629();
          fVar26 = *(float *)(iVar13 + 0xc4);
          iVar10 = *(int *)(*param_2 + 0xffc);
          fVar22 = (float10)(float)local_268;
          fVar21 = (float10)FUN_00418629();
          iVar13 = (uint)*(byte *)(*param_2 + 0x10e0) + (uint)*(byte *)(param_1 + 0x438) * 10;
          iVar15 = *(int *)(&DAT_0079e7a8 + iVar13 * 0xc);
          fVar26 = *(float *)(&DAT_0079e7b0 + iVar13 * 0xc) +
                   (float)(((float10)(float)(fVar22 - fVar20 * (float10)fVar26) -
                           fVar21 * (float10)*(float *)(iVar10 + 0xc4)) * (float10)param_4 *
                          (float10)100.0);
          iVar13 = iVar13 * 0xc;
          *(float *)(&DAT_0079e7b0 + iVar13) = fVar26;
          if ((iVar15 == -1) || (fVar26 < 0.0)) {
            local_230 = *(undefined4 *)(*piVar14 + 0xc);
            local_234 = *(float *)(*piVar14 + 8);
            local_24c = *(undefined4 *)(*local_238 + 0xc);
            local_250 = *(float *)(*local_238 + 8);
            iVar10 = param_1[3];
            pfVar11 = (float *)((uint)(*(uint *)(iVar10 + 0xc4) < *(uint *)(iVar10 + 200)) * 0x30 +
                               iVar10 + 100);
            pfVar19 = local_134;
            for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
              *pfVar19 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              pfVar19 = pfVar19 + 1;
            }
            iVar10 = *(int *)(*param_2 + 0xc);
            uVar7 = *(undefined4 *)(&DAT_0079e7ac + iVar13);
            pfVar11 = (float *)((uint)(*(uint *)(iVar10 + 0xc4) < *(uint *)(iVar10 + 200)) * 0x30 +
                               iVar10 + 100);
            pfVar19 = local_f4;
            for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
              *pfVar19 = *pfVar11;
              pfVar11 = pfVar11 + 1;
              pfVar19 = pfVar19 + 1;
            }
            pfVar11 = (float *)FUN_00669d20(local_134,(int *)&local_234,iVar15,(int *)&local_250,
                                            local_f4,uVar7);
            *(float *)(&DAT_0079e7a8 + iVar13) = pfVar11[0x11];
            *(float *)(&DAT_0079e7ac + iVar13) = pfVar11[0x12];
            *(float *)(&DAT_0079e7b0 + iVar13) = *pfVar11;
            if (*pfVar11 <= 0.0 && *pfVar11 != 0.0) {
              FUN_00401148(&local_248);
              iVar13 = param_1[3];
              local_264 = pfVar11[1] - local_248;
              local_260 = pfVar11[2] - local_244;
              local_25c = pfVar11[3] - local_240;
              iVar10 = (uint)(*(uint *)(iVar13 + 0xc4) < *(uint *)(iVar13 + 200)) * 0x30;
              local_22c = *(undefined8 *)(iVar10 + iVar13 + 100);
              iVar10 = iVar10 + iVar13 + 100;
              local_21c = *(undefined8 *)(iVar10 + 0x10);
              local_20c = *(undefined8 *)(iVar10 + 0x20);
              local_224 = *(ulonglong *)(iVar10 + 8) & 0xffffffff;
              local_214 = *(ulonglong *)(iVar10 + 0x18) & 0xffffffff;
              local_204 = *(ulonglong *)(iVar10 + 0x28) & 0xffffffff;
              puVar12 = (undefined8 *)FUN_0040d296((float *)&local_22c);
              uVar1 = *puVar12;
              lVar2 = puVar12[1];
              local_22c._0_4_ = (float)uVar1;
              uVar3 = puVar12[2];
              local_224._0_4_ = (float)lVar2;
              uVar4 = puVar12[3];
              local_21c._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
              uVar5 = puVar12[4];
              uVar6 = puVar12[5];
              local_22c._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
              local_214._0_4_ = (float)uVar4;
              local_224._4_4_ = (float)((ulonglong)lVar2 >> 0x20);
              local_21c._0_4_ = (float)uVar3;
              local_20c._0_4_ = (float)uVar5;
              local_204._0_4_ = (float)uVar6;
              local_214._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
              local_20c._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
              local_204._4_4_ = (float)((ulonglong)uVar6 >> 0x20);
              param_1[0x33d] =
                   (int)((float)local_204 * local_25c + local_20c._4_4_ * local_260 +
                         local_264 * (float)local_20c + local_204._4_4_);
              param_1[0x33b] =
                   (int)((float)local_22c * local_264 + (float)local_224 * local_25c +
                         local_22c._4_4_ * local_260 + local_224._4_4_);
              param_1[0x33c] =
                   (int)((float)local_214 * local_25c + local_21c._4_4_ * local_260 +
                         local_264 * (float)local_21c + local_214._4_4_);
              local_264 = pfVar11[0xd];
              local_25c = pfVar11[0xf];
              local_22c = uVar1;
              local_224 = lVar2;
              local_21c = uVar3;
              local_214 = uVar4;
              local_20c = uVar5;
              local_204 = uVar6;
              fVar22 = FUN_0040d196(local_264 * local_264 + local_25c * local_25c +
                                    pfVar11[0xe] * pfVar11[0xe]);
              param_1[0x343] = (int)(float)fVar22;
              local_260 = 0.0;
              FUN_00418660();
              param_1[0x33f] =
                   (int)(local_264 * (float)local_22c + local_260 * local_22c._4_4_ +
                         local_25c * (float)local_224 + local_224._4_4_);
              param_1[0x340] =
                   (int)(local_260 * local_21c._4_4_ + local_25c * (float)local_214 +
                         local_264 * (float)local_21c + local_214._4_4_);
              param_1[0x341] =
                   (int)(local_260 * local_20c._4_4_ + local_25c * (float)local_204 +
                         local_264 * (float)local_20c + local_204._4_4_);
              FUN_0065e640(extraout_ECX,param_3);
            }
          }
        }
        else {
          fVar26 = *(float *)(iVar13 + 0xfc) * 100.0;
          fVar29 = *(float *)(iVar13 + 0xf4) * 100.0;
          fVar27 = *(float *)(iVar13 + 0xf8) * 100.0;
          local_148 = fVar26 * local_278 + fVar27 * local_288 + fVar29 * local_298 + local_18c;
          local_144 = fVar26 * local_274 + fVar27 * local_284 + fVar29 * local_294 + local_17c;
          local_140 = fVar26 * local_270 + fVar27 * local_280 + fVar29 * local_290 + local_16c;
          FUN_00653090();
          piVar9 = local_238;
          iVar13 = *local_238;
          local_1f4 = *(undefined4 *)(iVar13 + 0x78);
          local_1ec = *(undefined4 *)(iVar13 + 0x70);
          local_1e8 = *(undefined4 *)(iVar13 + 0x74);
          local_22c = *(undefined8 *)(iVar13 + 0x70);
          local_1fc = *(int *)(iVar13 + 0x80);
          local_1f8 = *(undefined4 *)(iVar13 + 0x84);
          local_1e4 = *(undefined4 *)(iVar13 + 0x88);
          local_21c = CONCAT44(local_1e8,local_1fc);
          local_20c = CONCAT44(local_1f8,local_1ec);
          local_1dc = local_1ec;
          local_1d8 = local_1f8;
          local_1d4 = local_1e4;
          local_1cc = local_1fc;
          local_1c8 = local_1e8;
          local_1c4 = local_1e4;
          local_1bc = local_1fc;
          local_1b8 = local_1f8;
          local_1b4 = local_1e4;
          local_224._0_4_ = (float)local_1f4;
          local_214._0_4_ = (float)local_1f4;
          local_204._0_4_ = (float)local_1f4;
          iVar13 = FUN_006a6450(&local_298,(float *)&local_22c,(float *)&local_84);
          pfVar11 = (float *)FUN_006a4f20(iVar13);
          FUN_00653010(*piVar14,pfVar11);
          FUN_0064b370();
          iVar13 = *piVar14;
          local_1ec = *(undefined4 *)(iVar13 + 0x70);
          local_1f4 = *(int *)(iVar13 + 0x78);
          local_1fc = *(int *)(iVar13 + 0x80);
          local_1e8 = *(undefined4 *)(iVar13 + 0x74);
          local_22c = *(undefined8 *)(iVar13 + 0x70);
          local_1f8 = *(int *)(iVar13 + 0x84);
          local_224 = CONCAT44(local_224._4_4_,local_1f4);
          local_214 = CONCAT44(local_214._4_4_,local_1f4);
          local_204 = CONCAT44(local_204._4_4_,local_1f4);
          local_1e4 = *(undefined4 *)(iVar13 + 0x88);
          local_21c = CONCAT44(local_1e8,local_1fc);
          local_20c = CONCAT44(local_1f8,local_1ec);
          local_1dc = local_1ec;
          local_1d8 = local_1f8;
          local_1d4 = local_1e4;
          local_1cc = local_1fc;
          local_1c8 = local_1e8;
          local_1c4 = local_1e4;
          local_1bc = local_1fc;
          local_1b8 = local_1f8;
          local_1b4 = local_1e4;
          iVar13 = FUN_006a6450(&local_198,(float *)&local_22c,(float *)&local_84);
          pfVar11 = (float *)FUN_006a4f20(iVar13);
          FUN_00652f90(*piVar9,pfVar11);
          iVar13 = *piVar9;
          uVar17 = *(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2;
          uVar18 = 0;
          if (uVar17 != 0) {
            puVar28 = &DAT_007bdba8;
            do {
              FUN_0064af10(*(int *)(*local_238 + 0xc));
              puVar28[-6] = (float)local_22c;
              puVar28[-5] = local_22c._4_4_;
              puVar28[-4] = (float)local_224;
              puVar28[-2] = (float)local_21c;
              puVar28[-1] = local_21c._4_4_;
              *puVar28 = (float)local_214;
              puVar28[2] = (float)local_20c;
              puVar28[3] = local_20c._4_4_;
              puVar28[4] = (float)local_204;
              puVar28[6] = local_1fc;
              puVar28[7] = local_1f8;
              puVar28[8] = local_1f4;
              uVar18 = uVar18 + 1;
              puVar28 = puVar28 + 0x10;
            } while (uVar18 < uVar17);
          }
          iVar13 = *piVar14;
          local_268 = (int *)0x0;
          if (*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2 != 0) {
            do {
              iVar10 = *(int *)(iVar13 + 0x3c);
              iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + (int)local_268 * 4) * 0x30;
              fVar26 = *(float *)(iVar13 + 0xc + iVar10);
              fVar29 = *(float *)(iVar13 + 8 + iVar10);
              fVar27 = *(float *)(iVar13 + 0x10 + iVar10);
              iVar10 = iVar13 + 8 + iVar10;
              local_234 = *(float *)(iVar10 + 0x14);
              fVar24 = local_298 * fVar29 + fVar26 * local_288 + fVar27 * local_278 + local_18c;
              local_25c = fVar29 * local_290 + fVar26 * local_280 + fVar27 * local_270 + local_16c;
              fVar23 = *(float *)(iVar10 + 0x18);
              fVar30 = fVar29 * local_294 + fVar26 * local_284 + fVar27 * local_274 + local_17c;
              fVar26 = *(float *)(iVar10 + 0x10);
              fVar29 = local_234 * local_288 + fVar23 * local_278 + fVar26 * local_298;
              fVar27 = fVar26 * local_294 + local_234 * local_284 + fVar23 * local_274;
              local_1a0 = fVar26 * local_290 + local_234 * local_280 + fVar23 * local_270;
              local_64 = *(float *)(iVar10 + 0x20);
              local_254 = 0;
              local_264 = fVar24;
              local_260 = fVar30;
              local_1a8 = fVar29;
              local_1a4 = fVar27;
              if (uVar17 != 0) {
                local_2a4 = (float *)&DAT_007bdb98;
                do {
                  if (local_2a4[10] * (local_2a4[-2] - local_148) +
                      local_2a4[0xc] * (*local_2a4 - local_140) +
                      local_2a4[0xb] * (local_2a4[-1] - local_144) < 0.0) {
                    pfVar11 = (float *)(*(int *)(*(int *)(*local_238 + 0x28) + local_254 * 4) * 0x20
                                       + *(int *)(*local_238 + 0x20));
                    local_240 = pfVar11[2] - local_25c;
                    local_248 = *pfVar11 - fVar24;
                    local_244 = pfVar11[1] - fVar30;
                    fVar26 = local_248 * fVar29 + local_240 * local_1a0 + local_244 * fVar27;
                    fVar23 = fVar26 * local_1a0 - local_240;
                    local_250 = pfVar11[4];
                    fVar25 = fVar26 * fVar29 - local_248;
                    fVar26 = fVar26 * fVar27 - local_244;
                    if (fVar25 * fVar25 + fVar23 * fVar23 + fVar26 * fVar26 < local_250 * local_250)
                    {
                      local_f4[2] = local_25c;
                      local_dc = local_1a0;
                      local_f4[0] = fVar24;
                      local_f4[1] = fVar30;
                      local_e4 = fVar29;
                      local_e0 = fVar27;
                      iVar13 = FUN_006a7970(local_2a4 + -2,local_f4);
                      fVar29 = local_1a8;
                      fVar27 = local_1a4;
                      fVar24 = local_264;
                      fVar30 = local_260;
                      if (((iVar13 != 0) && (fVar26 = (float)param_1[0x343], 0.0 <= fVar26)) &&
                         (fVar26 <= local_64)) {
                        fVar26 = local_64 - fVar26;
                        param_1[0x343] = (int)fVar26;
                        fVar29 = (float)param_1[0x341] * local_1a0 +
                                 (float)param_1[0x340] * local_1a4 +
                                 (float)param_1[0x33f] * local_1a8;
                        if (fVar29 <= 0.0) {
                          param_1[0x343] = (int)(-0.0 - fVar26 * fVar29);
                        }
                        else {
                          param_1[0x343] = (int)((local_64 - fVar26) * fVar29);
                        }
                        iVar13 = param_1[0x3ff];
                        if ((*(int *)(iVar13 + 8) == 2) &&
                           (iVar13 = *(int *)(*param_2 + 0xffc), *(int *)(iVar13 + 8) == 2)) {
                          param_1[0x340] = 0;
                          fVar22 = FUN_0040d196((float)param_1[0x33f] * (float)param_1[0x33f] + 0.0
                                                + (float)param_1[0x341] * (float)param_1[0x341]);
                          fVar22 = (float10)1 / (fVar22 + (float10)1.1920929e-07);
                          param_1[0x33f] = (int)(float)(fVar22 * (float10)(float)param_1[0x33f]);
                          param_1[0x340] = (int)(float)((float10)(float)param_1[0x340] * fVar22);
                          param_1[0x341] = (int)(float)(fVar22 * (float10)(float)param_1[0x341]);
                          iVar13 = extraout_ECX_00;
                        }
                        fVar26 = (float)param_1[0x33c];
                        fVar29 = (float)param_1[0x33b];
                        fVar27 = (float)param_1[0x33d];
                        param_1[0x33b] =
                             (int)(fVar29 * local_298 + fVar26 * local_294 + fVar27 * local_290 +
                                  local_28c);
                        param_1[0x33c] =
                             (int)(fVar29 * local_288 + fVar26 * local_284 + fVar27 * local_280 +
                                  local_27c);
                        param_1[0x33d] =
                             (int)(fVar29 * local_278 + fVar26 * local_274 + fVar27 * local_270 +
                                  local_26c);
                        if ((*(int *)(param_1[0x3ff] + 8) == 2) && (25.0 < (float)param_1[0x3d3])) {
                          iVar13 = *param_2;
                          if ((*(int *)(*(int *)(iVar13 + 0xffc) + 8) == 1) &&
                             (*(int *)(*(int *)(iVar13 + 0xffc) + 0x118) != 0)) {
                            FUN_00401148(&local_168);
                            FUN_0064b150(*(int *)(*param_2 + 0xc));
                            iVar13 = 0;
                            if (0.0 <= local_134[2]) {
                              if (0.0 < local_134[2]) {
                                iVar13 = 0x3f800000;
                              }
                            }
                            else {
                              iVar13 = -0x40800000;
                            }
                            param_1[0x33f] = 0;
                            param_1[0x340] = 0;
                            param_1[0x341] = iVar13;
                            iVar13 = extraout_ECX_01;
                          }
                        }
                        fVar26 = (float)param_1[0x340];
                        fVar29 = (float)param_1[0x33f];
                        fVar27 = (float)param_1[0x341];
                        param_1[0x33f] =
                             (int)(fVar29 * local_298 + fVar26 * local_294 + fVar27 * local_290);
                        param_1[0x340] =
                             (int)(fVar29 * local_288 + fVar26 * local_284 + fVar27 * local_280);
                        param_1[0x341] =
                             (int)(fVar29 * local_278 + fVar26 * local_274 + fVar27 * local_270);
                        FUN_0065e640(iVar13,param_3);
                        fVar29 = local_1a8;
                        fVar27 = local_1a4;
                        fVar24 = local_264;
                        fVar30 = local_260;
                      }
                    }
                  }
                  local_254 = local_254 + 1;
                  local_2a4 = local_2a4 + 0x10;
                } while (local_254 < uVar17);
              }
              iVar13 = *piVar14;
              local_268 = (int *)((int)local_268 + 1);
            } while (local_268 < (int *)(*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2));
          }
        }
      }
      iVar13 = *(int *)(*param_2 + 0xffc);
      iVar15 = *(int *)(iVar13 + 0x80) - *(int *)(iVar13 + 0x7c);
      iVar10 = iVar15 >> 0x1f;
      local_2a4 = (float *)0x0;
      if (iVar15 / 0x7c + iVar10 != iVar10) {
        local_29c = 0;
        do {
          pfVar11 = (float *)(*(int *)(iVar13 + 0x7c) + local_29c);
          fVar26 = pfVar11[2];
          fVar29 = *pfVar11;
          fVar27 = pfVar11[1];
          local_e4 = pfVar11[4];
          iVar13 = *piVar14;
          local_f4[0] = local_298 * fVar29 + fVar26 * local_290 + fVar27 * local_294 + local_28c;
          local_f4[1] = fVar29 * local_288 + fVar26 * local_280 + fVar27 * local_284 + local_27c;
          local_f4[2] = fVar29 * local_278 + fVar26 * local_270 + fVar27 * local_274 + local_26c;
          uVar17 = 0;
          if (*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2 != 0) {
            do {
              *(undefined4 *)
               (*(int *)(*(int *)(iVar13 + 0x50) + uVar17 * 4) * 0x30 + 0x2c +
               *(int *)(iVar13 + 0x3c)) = 0;
              uVar17 = uVar17 + 1;
            } while (uVar17 < (uint)(*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2));
          }
          *(undefined4 *)(iVar13 + 0x54) = *(undefined4 *)(iVar13 + 0x50);
          iVar13 = *piVar14;
          local_134[0] = local_f4[0] - local_e4;
          local_134[1] = local_f4[1] - local_e4;
          local_134[2] = local_f4[2] - local_e4;
          local_124 = local_f4[0] + local_e4;
          local_120 = local_f4[1] + local_e4;
          local_11c = local_f4[2] + local_e4;
          puVar28 = *(undefined4 **)(iVar13 + 0x4c);
          *(undefined4 *)(iVar13 + 0x6c) = 1;
          if (puVar28 != (undefined4 *)0x0) {
            local_78 = *puVar28;
            local_80 = (float)puVar28[0x1a];
            local_74 = (float)puVar28[1];
            local_70 = (float)puVar28[2];
            local_68 = puVar28[4];
            local_64 = (float)puVar28[5];
            local_60 = puVar28[6];
            local_7c = 0.0;
            local_84 = puVar28;
            FUN_00672b30(&local_84,local_134,&local_124,iVar13);
          }
          iVar13 = *piVar14;
          uVar17 = 0;
          if (*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2 != 0) {
            do {
              iVar13 = FUN_006a7fe0(param_1 + 0x33b,
                                    *(int *)(*(int *)(iVar13 + 0x50) + uVar17 * 4) * 0x30 +
                                    *(int *)(iVar13 + 0x3c) + 8);
              if (iVar13 != 0) {
                iVar13 = *piVar14;
                local_240 = *(float *)(iVar13 + 0x98) - (float)param_1[0x33d];
                local_244 = *(float *)(iVar13 + 0x94) - (float)param_1[0x33c];
                local_248 = *(float *)(iVar13 + 0x90) - (float)param_1[0x33b];
                fVar22 = FUN_0040d196(local_240 * local_240 + local_244 * local_244 +
                                      local_248 * local_248);
                local_250 = (float)((float10)1 / (fVar22 + (float10)1.1920929e-07));
                param_1[0x33f] = (int)(local_250 * local_248);
                param_1[0x340] = (int)(local_250 * local_244);
                param_1[0x341] = (int)(local_250 * local_240);
                FUN_0065e640(extraout_ECX_02,param_3);
              }
              iVar13 = *piVar14;
              uVar17 = uVar17 + 1;
            } while (uVar17 < (uint)(*(int *)(iVar13 + 0x54) - *(int *)(iVar13 + 0x50) >> 2));
          }
          iVar13 = *(int *)(*param_2 + 0xffc);
          local_2a4 = (float *)((int)local_2a4 + 1);
          local_29c = local_29c + 0x7c;
        } while (local_2a4 < (uint)((*(int *)(iVar13 + 0x80) - *(int *)(iVar13 + 0x7c)) / 0x7c));
      }
    }
    iVar10 = *(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c);
    iVar13 = iVar10 >> 0x1f;
    local_254 = 0;
    if (iVar10 / 0x28 + iVar13 != iVar13) {
      local_2a4 = (float *)0x0;
      do {
        pfVar11 = (float *)(*(int *)(param_1[0x3ff] + 0x6c) + (int)local_2a4);
        fVar26 = pfVar11[2];
        fVar29 = pfVar11[1];
        fVar27 = *pfVar11;
        local_84 = (undefined4 *)
                   (fVar29 * local_288 + fVar26 * local_278 + local_298 * fVar27 + local_18c);
        local_140 = fVar27 * local_290 + fVar29 * local_280 + fVar26 * local_270 + local_16c;
        fVar23 = pfVar11[4];
        local_250 = pfVar11[5];
        fVar24 = pfVar11[6];
        local_80 = fVar27 * local_294 + fVar29 * local_284 + fVar26 * local_274 + local_17c;
        local_74 = local_250 * local_288 + fVar24 * local_278 + local_298 * fVar23;
        local_70 = fVar23 * local_294 + local_250 * local_284 + fVar24 * local_274;
        local_64 = pfVar11[8];
        local_134[2] = fVar23 * local_290 + local_250 * local_280 + fVar24 * local_270;
        fVar26 = 0.0;
        if (0.0 <= local_64) {
          fVar26 = local_64;
        }
        iVar13 = *(int *)(*param_2 + 0xffc);
        local_248 = (fVar26 * local_74 + (float)local_84 + (float)local_84) * 0.5;
        local_244 = (fVar26 * local_70 + local_80 + local_80) * 0.5;
        local_240 = (fVar26 * local_134[2] + local_140 + local_140) * 0.5;
        local_e4 = local_64 * 0.5;
        if (*(int *)(iVar13 + 0x50) - *(int *)(iVar13 + 0x4c) >> 2 == 0) {
          piVar14 = &DAT_007b5b74;
        }
        else {
          piVar14 = *(int **)(iVar13 + 0x4c);
        }
        iVar13 = *piVar14;
        uVar17 = 0;
        local_268 = piVar14;
        local_7c = local_140;
        local_6c = local_134[2];
        if (iVar13 != 0) {
          uVar18 = 0;
          if (*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2 != 0) {
            do {
              *(undefined1 *)
               (*(int *)(*(int *)(iVar13 + 0x28) + uVar18 * 4) + *(int *)(iVar13 + 0x24)) = 0;
              uVar18 = uVar18 + 1;
            } while (uVar18 < (uint)(*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2));
          }
          *(undefined4 *)(iVar13 + 0x2c) = *(undefined4 *)(iVar13 + 0x28);
          fVar26 = 0.0;
          if (0.0 <= local_64) {
            fVar26 = local_64;
          }
          puVar28 = (undefined4 *)(fVar26 * local_74 + (float)local_84);
          fVar29 = fVar26 * local_70 + local_80;
          fVar26 = fVar26 * local_134[2] + local_140;
          local_168 = local_84;
          if ((float)puVar28 < (float)local_84) {
            local_168 = puVar28;
          }
          local_158 = local_84;
          if ((float)local_84 < (float)puVar28) {
            local_158 = puVar28;
          }
          local_164 = local_80;
          if (fVar29 < local_80) {
            local_164 = fVar29;
          }
          local_154 = local_80;
          if (local_80 < fVar29) {
            local_154 = fVar29;
          }
          local_160 = local_140;
          if (fVar26 < local_140) {
            local_160 = fVar26;
          }
          local_150 = local_140;
          if (local_140 < fVar26) {
            local_150 = fVar26;
          }
          iVar13 = *piVar14;
          puVar8 = *(uint **)(iVar13 + 0x38);
          *(undefined4 *)(iVar13 + 0x6c) = 0;
          if (puVar8 != (uint *)0x0) {
            local_21c = *(undefined8 *)(puVar8 + 1);
            local_214 = CONCAT44(puVar8[4],(float)local_214);
            local_20c = *(undefined8 *)(puVar8 + 5);
            local_22c = CONCAT44(puVar8[0x1a],puVar8);
            local_224 = (ulonglong)*puVar8 << 0x20;
            FUN_00672b30(&local_22c,(float *)&local_168,(float *)&local_158,iVar13);
          }
          iVar13 = *piVar14;
          if (*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2 != 0) {
            do {
              if (0x1d < uVar17) break;
              pfVar11 = (float *)(*(int *)(*(int *)(iVar13 + 0x28) + uVar17 * 4) * 0x20 +
                                 *(int *)(iVar13 + 0x20));
              if ((local_240 - pfVar11[2]) * (local_240 - pfVar11[2]) +
                  (local_244 - pfVar11[1]) * (local_244 - pfVar11[1]) +
                  (local_248 - *pfVar11) * (local_248 - *pfVar11) <
                  (pfVar11[4] + local_e4) * (pfVar11[4] + local_e4)) {
                iVar10 = *(int *)(iVar13 + 0xc);
                piVar14 = (int *)(*(int *)(*(int *)(iVar13 + 0x28) + uVar17 * 4) * 0x20 +
                                 *(int *)(iVar13 + 0x10));
                iVar13 = *piVar14 * 0x10;
                local_22c = CONCAT44(*(undefined4 *)(iVar13 + 4 + iVar10),
                                     *(undefined4 *)(iVar13 + iVar10));
                local_224 = CONCAT44(local_224._4_4_,*(undefined4 *)(iVar13 + 8 + iVar10));
                iVar13 = piVar14[1] * 0x10;
                local_21c = CONCAT44(*(undefined4 *)(iVar13 + 4 + iVar10),
                                     *(undefined4 *)(iVar13 + iVar10));
                local_214 = CONCAT44(local_214._4_4_,*(undefined4 *)(iVar13 + iVar10 + 8));
                iVar13 = piVar14[2] * 0x10 + iVar10;
                local_20c = CONCAT44(*(undefined4 *)(iVar13 + 4),
                                     *(undefined4 *)(piVar14[2] * 0x10 + iVar10));
                local_204 = CONCAT44(local_204._4_4_,*(undefined4 *)(iVar13 + 8));
                local_1fc = piVar14[4];
                local_1f8 = piVar14[5];
                local_1f4 = piVar14[6];
                pfVar11 = (float *)(param_1 + 0x33b);
                iVar13 = FUN_006a80e0((float *)&local_22c);
                if ((iVar13 != 0) &&
                   ((float)param_1[0x340] * local_70 + (float)param_1[0x341] * local_6c +
                    local_74 * (float)param_1[0x33f] < 0.0)) {
                  fVar26 = (float)param_1[0x33d];
                  fVar29 = (float)param_1[0x33c];
                  fVar27 = *pfVar11;
                  param_1[0x33d] =
                       (int)(fVar27 * local_278 + fVar29 * local_274 + fVar26 * local_270 +
                            local_26c);
                  *pfVar11 = fVar29 * local_294 + fVar26 * local_290 + local_298 * fVar27 +
                             local_28c;
                  param_1[0x33c] =
                       (int)(fVar27 * local_288 + fVar29 * local_284 + fVar26 * local_280 +
                            local_27c);
                  fVar26 = (float)param_1[0x340];
                  fVar29 = (float)param_1[0x33f];
                  fVar27 = (float)param_1[0x341];
                  param_1[0x33f] =
                       (int)(local_298 * fVar29 + fVar26 * local_294 + fVar27 * local_290);
                  param_1[0x340] =
                       (int)(fVar29 * local_288 + fVar26 * local_284 + fVar27 * local_280);
                  param_1[0x341] =
                       (int)(fVar29 * local_278 + fVar26 * local_274 + fVar27 * local_270);
                  (**(code **)(*param_1 + 0x18))
                            (*(int *)(param_1[0x3ff] + 0x6c) + 0x24 + (int)local_2a4,pfVar11,param_3
                             ,1);
                }
              }
              iVar13 = *local_268;
              uVar17 = uVar17 + 1;
            } while (uVar17 < (uint)(*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2));
          }
        }
        local_2a4 = (float *)((int)local_2a4 + 0x28);
        local_254 = local_254 + 1;
      } while (local_254 <
               (uint)((*(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c)) / 0x28));
    }
    iVar10 = *(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c);
    iVar13 = iVar10 >> 0x1f;
    local_2a4 = (float *)0x0;
    if (iVar10 / 0x7c + iVar13 != iVar13) {
      local_2a0 = 0;
      do {
        iVar13 = *(int *)(param_1[0x3ff] + 0x7c);
        fVar29 = *(float *)(iVar13 + 4 + local_2a0);
        fVar27 = *(float *)(iVar13 + 8 + local_2a0);
        local_158 = *(undefined4 **)(iVar13 + 0x10 + local_2a0);
        fVar23 = *(float *)(iVar13 + local_2a0);
        fVar26 = (float)(iVar13 + local_2a0);
        iVar13 = *(int *)(*param_2 + 0xffc);
        local_264 = fVar27 * local_278 + fVar29 * local_288 + fVar23 * local_298 + local_18c;
        local_260 = fVar27 * local_274 + fVar29 * local_284 + fVar23 * local_294 + local_17c;
        local_25c = fVar27 * local_270 + fVar29 * local_280 + fVar23 * local_290 + local_16c;
        if (*(int *)(iVar13 + 0x50) - *(int *)(iVar13 + 0x4c) >> 2 == 0) {
          piVar14 = &DAT_007b5b74;
        }
        else {
          piVar14 = *(int **)(iVar13 + 0x4c);
        }
        local_234 = fVar26;
        if (*piVar14 != 0) {
          FUN_0064b370();
          local_f4[0] = local_264 - (float)local_158;
          local_f4[1] = local_260 - (float)local_158;
          local_f4[2] = local_25c - (float)local_158;
          local_e4 = local_264 + (float)local_158;
          local_e0 = local_260 + (float)local_158;
          local_dc = local_25c + (float)local_158;
          FUN_00652f90(*piVar14,local_f4);
          iVar13 = *piVar14;
          local_254 = 0;
          if (*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2 != 0) {
            do {
              uVar17 = local_254;
              if (0x1d < local_254) break;
              pfVar11 = (float *)(*(int *)(*(int *)(iVar13 + 0x28) + local_254 * 4) * 0x20 +
                                 *(int *)(iVar13 + 0x20));
              if ((local_264 - *pfVar11) * (local_264 - *pfVar11) +
                  (local_25c - pfVar11[2]) * (local_25c - pfVar11[2]) +
                  (local_260 - pfVar11[1]) * (local_260 - pfVar11[1]) <
                  (pfVar11[4] + (float)local_158) * (pfVar11[4] + (float)local_158)) {
                FUN_0064af10(*(int *)(iVar13 + 0xc));
                FUN_006a6120(&local_298,(float *)&local_84,(float *)&local_22c);
                FUN_00655550(&local_1fc,(int)fVar26,&local_250);
                if (local_250 != 0.0) {
                  local_268 = (int *)local_250;
                  do {
                    iVar13 = FUN_006a80e0((float *)&local_22c);
                    if (iVar13 != 0) {
                      FUN_0065e640(param_1[0x3ff],param_3);
                    }
                    local_268 = (int *)((int)local_268 + -1);
                  } while (local_268 != (int *)0x0);
                  local_268 = (int *)0x0;
                  fVar26 = local_234;
                  uVar17 = local_254;
                }
              }
              iVar13 = *piVar14;
              local_254 = uVar17 + 1;
            } while (local_254 < (uint)(*(int *)(iVar13 + 0x2c) - *(int *)(iVar13 + 0x28) >> 2));
          }
        }
        iVar13 = *(int *)(param_1[0x3ff] + 0x7c);
        local_134[0] = *(float *)(iVar13 + local_2a0);
        local_134[1] = *(float *)(iVar13 + 4 + local_2a0);
        local_134[2] = *(float *)(iVar13 + 8 + local_2a0);
        local_124 = *(float *)(iVar13 + 0x10 + local_2a0);
        local_120 = local_e0;
        local_11c = local_dc;
        iVar13 = *(int *)(*param_2 + 0xffc);
        iVar15 = *(int *)(iVar13 + 0x80) - *(int *)(iVar13 + 0x7c);
        uStack_118 = uStack_d8;
        iVar10 = iVar15 >> 0x1f;
        uVar17 = 0;
        if (iVar15 / 0x7c + iVar10 != iVar10) {
          local_29c = 0;
          do {
            pfVar11 = (float *)(*(int *)(iVar13 + 0x7c) + local_29c);
            fVar26 = pfVar11[2];
            fVar29 = *pfVar11;
            fVar27 = pfVar11[1];
            local_e4 = pfVar11[4];
            local_f4[0] = local_298 * fVar29 + fVar26 * local_290 + fVar27 * local_294 + local_28c;
            local_f4[1] = fVar26 * local_280 + fVar27 * local_284 + local_288 * fVar29 + local_27c;
            local_f4[2] = fVar26 * local_270 + fVar27 * local_274 + local_278 * fVar29 + local_26c;
            iVar13 = FUN_006a81d0(local_134);
            if (iVar13 != 0) {
              FUN_0065e640(local_2a0,param_3);
            }
            iVar13 = *(int *)(*param_2 + 0xffc);
            local_29c = local_29c + 0x7c;
            uVar17 = uVar17 + 1;
          } while (uVar17 < (uint)((*(int *)(iVar13 + 0x80) - *(int *)(iVar13 + 0x7c)) / 0x7c));
        }
        local_2a0 = local_2a0 + 0x7c;
        local_2a4 = (float *)((int)local_2a4 + 1);
      } while (local_2a4 <
               (uint)((*(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c)) / 0x7c));
    }
  }
  piVar14 = (int *)param_1[0x352];
  if (piVar14 != (int *)0x0) {
    param_1[0x352] = 0;
    uVar17 = InterlockedDecrement(piVar14 + 1);
    if ((uVar17 & 0x3fff) == 0) {
      if (0x4000 < (uVar17 & 0x7ffc000)) {
        (**(code **)(*piVar14 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar14 = (int *)*local_138;
  if (piVar14 != (int *)0x0) {
    *local_138 = 0;
    uVar17 = InterlockedDecrement(piVar14 + 1);
    if ((uVar17 & 0x3fff) == 0) {
      if (0x4000 < (uVar17 & 0x7ffc000)) {
        (**(code **)(*piVar14 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

