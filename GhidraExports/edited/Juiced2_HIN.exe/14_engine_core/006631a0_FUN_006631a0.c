// FUN_006631a0 at 006631a0

void FUN_006631a0(void *param_1,int *param_2,float param_3)

{
  float *this;
  byte *pbVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  code *pcVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  int local_334;
  uint local_330;
  undefined4 *local_324;
  float *local_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float local_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float local_2f0;
  float fStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  undefined4 *local_2b8;
  float local_2b4;
  float local_2b0;
  undefined4 local_2ac;
  float *local_2a4;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  int local_260;
  int local_25c;
  int local_258;
  float local_208;
  float local_200 [8];
  float local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_100 [64];
  
  FUN_00653b20();
  iVar10 = *(int *)(*param_2 + 0xc);
  iVar12 = iVar10 + 100;
  this = (float *)((int)param_1 + 0x8cc);
  iVar10 = (uint)(*(uint *)(iVar10 + 0xc4) < *(uint *)(iVar10 + 200)) * 0x30;
  *(undefined8 *)this = *(undefined8 *)(iVar10 + iVar12);
  *(undefined8 *)((int)param_1 + 0x8d4) = *(undefined8 *)(iVar10 + 8 + iVar12);
  *(undefined8 *)((int)param_1 + 0x8dc) = *(undefined8 *)(iVar10 + 0x10 + iVar12);
  *(undefined8 *)((int)param_1 + 0x8e4) = *(undefined8 *)(iVar10 + 0x18 + iVar12);
  *(undefined8 *)((int)param_1 + 0x8ec) = *(undefined8 *)(iVar10 + 0x20 + iVar12);
  *(undefined8 *)((int)param_1 + 0x8f4) = *(undefined8 *)(iVar10 + 0x28 + iVar12);
  iVar10 = *(int *)(*param_2 + 0xffc);
  fVar19 = *(float *)(iVar10 + 0xbc);
  fVar2 = *(float *)(iVar10 + 0xb8);
  fVar22 = *(float *)(iVar10 + 0xb4);
  uVar3 = *(undefined4 *)(iVar10 + 0xc4);
  *(float *)((int)param_1 + 0xb0c) =
       *(float *)((int)param_1 + 0x8d0) * fVar2 + *(float *)((int)param_1 + 0x8d4) * fVar19 +
       fVar22 * *this + *(float *)((int)param_1 + 0x8d8);
  *(float *)((int)param_1 + 0xb10) =
       *(float *)((int)param_1 + 0x8dc) * fVar22 + *(float *)((int)param_1 + 0x8e0) * fVar2 +
       *(float *)((int)param_1 + 0x8e4) * fVar19 + *(float *)((int)param_1 + 0x8e8);
  *(float *)((int)param_1 + 0xb14) =
       *(float *)((int)param_1 + 0x8ec) * fVar22 + *(float *)((int)param_1 + 0x8f0) * fVar2 +
       *(float *)((int)param_1 + 0x8f4) * fVar19 + *(float *)((int)param_1 + 0x8f8);
  *(undefined4 *)((int)param_1 + 0xb1c) = uVar3;
  *(float *)((int)param_1 + 0xb28) = fStack_2f4;
  *(float *)((int)param_1 + 0xb20) = fStack_2fc;
  *(float *)((int)param_1 + 0xb24) = local_2f8;
  iVar10 = *(int *)(*param_2 + 0xffc);
  local_200[0] = *(float *)(iVar10 + 0x94);
  local_200[1] = *(float *)(iVar10 + 0x98);
  local_200[2] = *(float *)(iVar10 + 0x9c);
  local_200[4] = *(float *)(iVar10 + 0xa4);
  local_1dc = *(undefined4 *)(iVar10 + 0xa8);
  local_1b8 = *(undefined4 *)(iVar10 + 0xac);
  local_200[5] = local_200[1];
  local_200[6] = local_200[2];
  local_1e0 = local_200[0];
  local_1d8 = local_200[2];
  local_1d0 = local_200[4];
  local_1cc = local_1dc;
  local_1c8 = local_200[2];
  local_1c0 = local_200[0];
  local_1bc = local_200[1];
  local_1b0 = local_200[0];
  local_1ac = local_1dc;
  local_1a8 = local_1b8;
  local_1a0 = local_200[4];
  local_19c = local_200[1];
  local_198 = local_1b8;
  local_190 = local_200[4];
  local_18c = local_1dc;
  local_188 = local_1b8;
  iVar10 = FUN_006a6450(this,local_200,&local_290);
  FUN_006a4f20(iVar10);
  *(float **)((int)param_1 + 0xb2c) = local_310;
  *(float *)((int)param_1 + 0xb30) = fStack_30c;
  *(float *)((int)param_1 + 0xb34) = local_308;
  *(float *)((int)param_1 + 0xb3c) = local_300;
  *(float *)((int)param_1 + 0xb40) = fStack_2fc;
  *(float *)((int)param_1 + 0xb44) = local_2f8;
  local_308 = *(float *)((int)param_1 + 0x8ec);
  fVar19 = *(float *)((int)param_1 + 0x8e8);
  pfVar16 = (float *)*this;
  fStack_30c = *(float *)((int)param_1 + 0x8dc);
  local_300 = *(float *)((int)param_1 + 0x8d0);
  local_2f0 = *(float *)((int)param_1 + 0x8d4);
  fStack_2fc = *(float *)((int)param_1 + 0x8e0);
  fStack_2ec = *(float *)((int)param_1 + 0x8e4);
  local_2f8 = *(float *)((int)param_1 + 0x8f0);
  local_2e8 = *(float *)((int)param_1 + 0x8f4);
  fVar2 = *(float *)((int)param_1 + 0x8d8);
  fVar22 = *(float *)((int)param_1 + 0x8f8);
  fStack_304 = -0.0 - ((float)pfVar16 * fVar2 + fStack_30c * fVar19 + fVar22 * local_308);
  *(ulonglong *)this = CONCAT44(fStack_30c,pfVar16);
  *(ulonglong *)((int)param_1 + 0x8d4) = CONCAT44(fStack_304,local_308);
  *(ulonglong *)((int)param_1 + 0x8dc) = CONCAT44(fStack_2fc,local_300);
  fStack_2f4 = -0.0 - (local_300 * fVar2 + fStack_2fc * fVar19 + fVar22 * local_2f8);
  *(ulonglong *)((int)param_1 + 0x8e4) = CONCAT44(fStack_2f4,local_2f8);
  *(ulonglong *)((int)param_1 + 0x8ec) = CONCAT44(fStack_2ec,local_2f0);
  fStack_2e4 = -0.0 - (local_2f0 * fVar2 + fStack_2ec * fVar19 + fVar22 * local_2e8);
  *(float *)((int)param_1 + 0x8f4) = local_2e8;
  *(float *)((int)param_1 + 0x8f8) = fStack_2e4;
  *(undefined4 *)((int)param_1 + 0x920) = *(undefined4 *)((int)param_1 + 0x91c);
  *(undefined4 *)((int)param_1 + 0x930) = *(undefined4 *)((int)param_1 + 0x92c);
  *(undefined4 *)((int)param_1 + 0x940) = *(undefined4 *)((int)param_1 + 0x93c);
  *(undefined4 *)((int)param_1 + 0x910) = *(undefined4 *)((int)param_1 + 0x90c);
  local_310 = *(float **)((int)param_1 + 0x74);
  *(undefined4 *)((int)param_1 + 0xb4c) = 0xff;
  if (local_310 != (float *)0x0) {
    fStack_304 = *local_310;
    fStack_30c = local_310[0x1a];
    local_300 = local_310[1];
    fStack_2fc = local_310[2];
    fStack_2f4 = local_310[4];
    local_2f0 = local_310[5];
    fStack_2ec = local_310[6];
    local_308 = 0.0;
    FUN_00662a90(param_1,&local_310);
    pfVar16 = local_310;
  }
  local_310 = pfVar16;
  pfVar16 = *(float **)((int)param_1 + 0x78);
  if (pfVar16 != *(float **)((int)param_1 + 0x7c)) {
    do {
      fVar19 = *pfVar16;
      fVar2 = pfVar16[1];
      fVar22 = pfVar16[2];
      local_2bc = fVar19 * *this + fVar2 * *(float *)((int)param_1 + 0x8d0) +
                  fVar22 * *(float *)((int)param_1 + 0x8d4);
      local_2b8 = (undefined4 *)
                  (fVar19 * *(float *)((int)param_1 + 0x8dc) +
                   fVar2 * *(float *)((int)param_1 + 0x8e0) +
                  fVar22 * *(float *)((int)param_1 + 0x8e4));
      local_2b4 = fVar19 * *(float *)((int)param_1 + 0x8ec) +
                  fVar2 * *(float *)((int)param_1 + 0x8f0) +
                  fVar22 * *(float *)((int)param_1 + 0x8f4);
      fVar2 = pfVar16[3];
      local_298 = pfVar16[2] * fVar2;
      fVar22 = pfVar16[1] * fVar2;
      fVar19 = fVar19 * fVar2;
      local_2b0 = (fVar19 * *this + fVar22 * *(float *)((int)param_1 + 0x8d0) +
                   local_298 * *(float *)((int)param_1 + 0x8d4) + *(float *)((int)param_1 + 0x8d8))
                  * local_2bc +
                  (fVar19 * *(float *)((int)param_1 + 0x8ec) +
                   fVar22 * *(float *)((int)param_1 + 0x8f0) +
                   local_298 * *(float *)((int)param_1 + 0x8f4) + *(float *)((int)param_1 + 0x8f8))
                  * local_2b4 +
                  (fVar19 * *(float *)((int)param_1 + 0x8dc) +
                   fVar22 * *(float *)((int)param_1 + 0x8e0) +
                   local_298 * *(float *)((int)param_1 + 0x8e4) + *(float *)((int)param_1 + 0x8e8))
                  * (float)local_2b8;
      local_208 = local_2b4;
      FUN_0065a0b0((void *)((int)param_1 + 0x18),(int *)*param_2,param_2);
      pfVar16 = pfVar16 + 4;
    } while (pfVar16 != *(float **)((int)param_1 + 0x7c));
  }
  uVar17 = 0;
  if (*(int *)((int)param_1 + 0x910) - *(int *)((int)param_1 + 0x90c) >> 2 != 0) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)((int)param_1 + 0x90c) + uVar17 * 4) +
                       *(int *)((int)param_1 + 0x44));
      *pbVar1 = *pbVar1 & 0x7f;
      iVar10 = *(int *)((int)param_1 + 0x38);
      piVar11 = (int *)(*(int *)(*(int *)((int)param_1 + 0x90c) + uVar17 * 4) * 0x20 +
                       *(int *)((int)param_1 + 0x40));
      puVar13 = (undefined4 *)(piVar11[2] * 0x10 + iVar10);
      puVar15 = (undefined4 *)(piVar11[1] * 0x10 + iVar10);
      pfVar16 = (float *)(*piVar11 * 0x10 + iVar10);
      local_290 = *pfVar16;
      local_28c = pfVar16[1];
      local_288 = pfVar16[2];
      local_280 = *puVar15;
      local_27c = puVar15[1];
      local_278 = puVar15[2];
      local_270 = *puVar13;
      local_26c = puVar13[1];
      local_268 = puVar13[2];
      local_260 = piVar11[4];
      local_25c = piVar11[5];
      local_258 = piVar11[6];
      piVar11 = (int *)*param_2;
      piVar24 = param_2;
      pfVar16 = (float *)FUN_006a6120(this,&local_290,(float *)&local_310);
      FUN_0065a460(piVar11,pfVar16,piVar24);
      uVar17 = uVar17 + 1;
    } while (uVar17 < (uint)(*(int *)((int)param_1 + 0x910) - *(int *)((int)param_1 + 0x90c) >> 2));
  }
  local_330 = 0;
  if (*(int *)((int)param_1 + 0x920) - *(int *)((int)param_1 + 0x91c) >> 2 != 0) {
    do {
      iVar10 = *(int *)(*(int *)((int)param_1 + 0x91c) + local_330 * 4);
      pbVar1 = (byte *)(iVar10 + *(int *)((int)param_1 + 0x50));
      *pbVar1 = *pbVar1 & 0x7f;
      FUN_00664a70((undefined4 *)((int)param_1 + 0x94c));
      FUN_006a6880(this,(int)param_1 + 0x94c);
      FUN_006a51f0((undefined4 *)((int)param_1 + 0xa4c));
      FUN_0065b160((int *)*param_2,(undefined4 *)((int)param_1 + 0xa4c),
                   *(int *)((int)param_1 + 8) +
                   (uint)*(byte *)(iVar10 + *(int *)((int)param_1 + 0x50)) * 0x1c,param_2,
                   (uint)(*(int *)(((int *)*param_2)[0x3ff] + 8) == 2));
      local_330 = local_330 + 1;
    } while (local_330 <
             (uint)(*(int *)((int)param_1 + 0x920) - *(int *)((int)param_1 + 0x91c) >> 2));
  }
  iVar10 = *(int *)((int)param_1 + 0x930) - *(int *)((int)param_1 + 0x92c) >> 2;
  local_330 = 0;
  if (iVar10 != 0) {
    do {
      iVar12 = *(int *)(*(int *)((int)param_1 + 0x92c) + local_330 * 4) * 0xb0 +
               *(int *)((int)param_1 + 0x60);
      *(byte *)(iVar12 + 0x9c) = *(byte *)(iVar12 + 0x9c) & 0x7f;
      if (*(int *)(iVar12 + 0xa8) == 0) {
        iVar10 = FUN_006a50e0(iVar10,iVar12 + 0x50);
        FUN_006a6880(this,iVar10);
        FUN_006a51f0((undefined4 *)((int)param_1 + 0xa4c));
        FUN_0065b160((int *)*param_2,extraout_ECX_00,
                     *(int *)((int)param_1 + 8) + (uint)*(byte *)(iVar12 + 0x9c) * 0x1c,param_2,0);
        iVar10 = extraout_ECX_01;
      }
      else {
        local_324 = (undefined4 *)0x0;
        if (*(int *)(iVar12 + 0xa4) != 0) {
          local_334 = 0;
          do {
            iVar10 = *(int *)(iVar12 + 0xa0);
            piVar11 = (int *)(*(int *)(iVar12 + 0xa8) + local_334);
            puVar13 = (undefined4 *)(piVar11[2] * 0x10 + iVar10);
            puVar15 = (undefined4 *)(piVar11[1] * 0x10 + iVar10);
            pfVar16 = (float *)(*piVar11 * 0x10 + iVar10);
            local_290 = *pfVar16;
            local_28c = pfVar16[1];
            local_288 = pfVar16[2];
            local_280 = *puVar15;
            local_27c = puVar15[1];
            local_278 = puVar15[2];
            local_270 = *puVar13;
            local_26c = puVar13[1];
            local_268 = puVar13[2];
            local_260 = piVar11[4];
            local_25c = piVar11[5];
            local_258 = piVar11[6];
            piVar11 = (int *)*param_2;
            piVar24 = param_2;
            pfVar16 = (float *)FUN_006a6120(this,&local_290,(float *)&local_310);
            FUN_0065a460(piVar11,pfVar16,piVar24);
            local_334 = local_334 + 0x20;
            local_324 = (undefined4 *)((int)local_324 + 1);
            iVar10 = extraout_ECX;
          } while (local_324 < *(uint *)(iVar12 + 0xa4));
        }
      }
      local_330 = local_330 + 1;
    } while (local_330 <
             (uint)(*(int *)((int)param_1 + 0x930) - *(int *)((int)param_1 + 0x92c) >> 2));
  }
  local_330 = 0;
  if (*(int *)((int)param_1 + 0x940) - *(int *)((int)param_1 + 0x93c) >> 2 != 0) {
    do {
      iVar10 = *(int *)(*(int *)((int)param_1 + 0x93c) + local_330 * 4) * 0xbc +
               *(int *)((int)param_1 + 0x68);
      *(byte *)(iVar10 + 0xb8) = *(byte *)(iVar10 + 0xb8) & 0x7f;
      local_2bc = *(float *)(iVar10 + 0x80);
      local_2b4 = *(float *)(iVar10 + 0x88);
      local_2b0 = *(float *)(iVar10 + 0x8c);
      local_2ac = *(undefined4 *)(iVar10 + 0x90);
      local_2f8 = (float)(*(int *)((int)param_1 + 0x70) + *(int *)(iVar10 + 0x84) * 4);
      local_2b8 = local_100;
      fVar19 = 0.0;
      local_2a4 = &local_290;
      local_290 = 0.0;
      local_28c = 1.4013e-45;
      local_288 = 2.8026e-45;
      local_284 = 3;
      local_280 = 4;
      local_27c = 5;
      local_278 = 6;
      local_274 = 7;
      local_270 = 8;
      local_26c = 9;
      local_268 = 10;
      local_264 = 0xb;
      if (local_2bc != 0.0) {
        local_324 = local_100 + 2;
        do {
          puVar13 = (undefined4 *)
                    (*(int *)((int)local_2f8 + (int)fVar19 * 4) * 0x10 +
                    *(int *)((int)param_1 + 0x38));
          fVar19 = (float)((int)fVar19 + 1);
          local_324[-2] = *puVar13;
          local_324[-1] = puVar13[1];
          *local_324 = puVar13[2];
          local_324 = local_324 + 4;
        } while ((uint)fVar19 < (uint)local_2bc);
      }
      FUN_006a4b90(local_2bc,(uint *)&local_2bc);
      fVar19 = *(float *)((int)param_1 + 0x8d4);
      local_2c4 = *(float *)((int)param_1 + 0x8e0);
      fVar2 = *(float *)((int)param_1 + 0x8d0);
      fVar22 = *this;
      local_2d0 = *(float *)((int)param_1 + 0x8d8);
      fVar4 = *(float *)((int)param_1 + 0x8e4);
      local_2c8 = *(float *)((int)param_1 + 0x8dc);
      local_2c0 = *(float *)((int)param_1 + 0x8e8);
      fVar5 = *(float *)((int)param_1 + 0x8f4);
      fVar6 = *(float *)((int)param_1 + 0x8f0);
      fVar7 = *(float *)((int)param_1 + 0x8ec);
      local_2cc = *(float *)((int)param_1 + 0x8f8);
      pfVar14 = local_200 + 2;
      pfVar16 = (float *)(iVar10 + 0x34);
      iVar10 = 5;
      do {
        fVar21 = *pfVar16;
        fVar23 = pfVar16[1];
        fVar18 = pfVar16[-1];
        fVar20 = fVar21 * fVar2 + fVar23 * fVar19 + fVar18 * fVar22;
        fVar8 = pfVar16[2];
        local_298 = fVar18 * fVar7 + fVar21 * fVar6 + fVar23 * fVar5;
        local_208 = pfVar16[1] * fVar8;
        fVar21 = fVar21 * local_2c4 + fVar23 * fVar4 + fVar18 * local_2c8;
        fVar23 = *pfVar16 * fVar8;
        fVar18 = fVar18 * fVar8;
        pfVar14[-2] = fVar20;
        pfVar14[-1] = fVar21;
        *pfVar14 = local_298;
        pfVar14[1] = (fVar18 * fVar7 + fVar23 * fVar6 + local_208 * fVar5 + local_2cc) * local_298 +
                     (local_208 * fVar4 + fVar18 * local_2c8 + fVar23 * local_2c4 + local_2c0) *
                     fVar21 + (fVar23 * fVar2 + local_208 * fVar19 + fVar18 * fVar22 + local_2d0) *
                              fVar20;
        pfVar16 = pfVar16 + 4;
        pfVar14 = pfVar14 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      FUN_0065a990((int *)*param_2,(int *)&local_2bc,local_200,param_2);
      local_330 = local_330 + 1;
    } while (local_330 <
             (uint)(*(int *)((int)param_1 + 0x940) - *(int *)((int)param_1 + 0x93c) >> 2));
  }
  pcVar9 = *(code **)(*param_2 + 0xd54);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(*(undefined4 *)(*param_2 + 0xd58));
  }
  piVar11 = (int *)*param_2;
  uVar17 = 0;
  if (piVar11[10] != 0) {
    iVar10 = 0;
    do {
      FUN_0065bd50(piVar11,(int *)(iVar10 + 0x2c + (int)piVar11),param_2,param_3);
      piVar11 = (int *)*param_2;
      uVar17 = uVar17 + 1;
      iVar10 = iVar10 + 0x198;
    } while (uVar17 < (uint)piVar11[10]);
  }
  return;
}

