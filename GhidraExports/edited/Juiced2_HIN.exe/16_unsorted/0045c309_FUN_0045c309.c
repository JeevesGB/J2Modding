// FUN_0045c309 at 0045c309

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045c309(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  int *extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_EDX;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  
  iVar3 = *(int *)(unaff_EDI + 0x1a8);
  uVar11 = *(undefined4 *)(iVar3 + 0xe84);
  uVar1 = *(undefined4 *)(iVar3 + 0xe88);
  *(undefined4 *)(unaff_EDI + 0x1e0) = *(undefined4 *)(iVar3 + 0xe80);
  *(undefined4 *)(unaff_EDI + 0x1e4) = uVar11;
  *(undefined4 *)(unaff_EDI + 0x1e8) = uVar1;
  fVar8 = (float10)FUN_00418629();
  *(float *)(unaff_EDI + 0x1f0) = (float)fVar8;
  local_7c = *(float *)(unaff_EDI + 0x20c);
  iVar3 = *(int *)(unaff_EDI + 0x214);
  *(undefined4 *)(unaff_EDI + 0x1f8) = 0;
  *(undefined4 *)(unaff_EDI + 500) = 0;
  *(undefined4 *)(unaff_EDI + 0x1fc) = 0;
  *(undefined4 *)(unaff_EDI + 0x200) = 0;
  *(undefined4 *)(unaff_EDI + 0x204) = 0;
  *(undefined4 *)(unaff_EDI + 0x208) = 0;
  local_80 = 3.4028235e+38;
  *(undefined4 *)(unaff_EDI + 0x20c) = 4;
  uVar6 = 0x1a8;
  do {
    FUN_0046fc27(*(float *)(iVar3 + uVar6),param_1);
    iVar3 = *(int *)(unaff_EDI + 0x214);
    piVar4 = (int *)(iVar3 + uVar6);
    fVar9 = *(float *)(*piVar4 + 0x14c);
    if (fVar9 < local_80) {
      local_80 = fVar9;
    }
    *(float *)(unaff_EDI + 0x1f8) = *(float *)(*piVar4 + 0x174) + *(float *)(unaff_EDI + 0x1f8);
    *(float *)(unaff_EDI + 0x1fc) = *(float *)(*piVar4 + 0x178) + *(float *)(unaff_EDI + 0x1fc);
    uVar6 = uVar6 + 4;
    *(float *)(unaff_EDI + 500) = *(float *)(*piVar4 + 0x170) + *(float *)(unaff_EDI + 500);
    fVar9 = DAT_0078f290;
  } while (uVar6 < 0x1b8);
  iVar3 = *(int *)(unaff_EDI + 0x20c);
  uVar11 = 0;
  *(float *)(unaff_EDI + 0x1f8) = *(float *)(unaff_EDI + 0x1f8) * DAT_0078f290;
  *(float *)(unaff_EDI + 500) = *(float *)(unaff_EDI + 500) * fVar9;
  *(float *)(unaff_EDI + 0x1fc) = *(float *)(unaff_EDI + 0x1fc) * fVar9;
  *(undefined4 *)(unaff_EDI + 600) = 0;
  *(undefined4 *)(unaff_EDI + 0x260) = 0;
  *(undefined4 *)(unaff_EDI + 0x210) = 0;
  if ((iVar3 == 2) &&
     (((iVar7 = *(int *)(unaff_EDI + 0x214), *(int *)(*(int *)(iVar7 + 0x1a8) + 0x144) == 0 &&
       (*(int *)(*(int *)(iVar7 + 0x1b0) + 0x144) == 0)) ||
      ((*(int *)(*(int *)(iVar7 + 0x1ac) + 0x144) == 0 &&
       (*(int *)(*(int *)(iVar7 + 0x1b4) + 0x144) == 0)))))) {
    *(undefined4 *)(unaff_EDI + 0x210) = 1;
  }
  if (iVar3 < 2) {
    fVar9 = *(float *)(unaff_EDI + 0x2a4) + param_1;
    *(float *)(unaff_EDI + 0x2a4) = fVar9;
  }
  else {
    *(undefined4 *)(unaff_EDI + 0x2a4) = 0;
  }
  iVar7 = DAT_007a08e8;
  if (*(int *)(DAT_007a08e8 + 0x41c) != 6) goto LAB_0045c866;
  if (iVar3 == 0) {
    fVar9 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(unaff_EDI + 0x268);
    *(float *)(unaff_EDI + 0x268) = fVar9;
    if (0.1 < fVar9) {
      iVar3 = *(int *)(unaff_EDI + 0x1a8);
      fVar9 = *(float *)(*(int *)(iVar3 + 0xffc) + 0xdc) * -5.0;
      *(float *)(iVar3 + 0xee0) =
           *(float *)(iVar3 + 0xdf0) * fVar9 + *(float *)(iVar3 + 0xdf4) * 0.0 +
           *(float *)(iVar3 + 0xdec) * 0.0 + *(float *)(iVar3 + 0xdf8) + *(float *)(iVar3 + 0xee0);
      *(float *)(iVar3 + 0xee4) =
           *(float *)(iVar3 + 0xe00) * fVar9 + *(float *)(iVar3 + 0xe04) * 0.0 +
           *(float *)(iVar3 + 0xdfc) * 0.0 + *(float *)(iVar3 + 0xe08) + *(float *)(iVar3 + 0xee4);
      *(float *)(iVar3 + 0xee8) =
           *(float *)(iVar3 + 0xe10) * fVar9 + *(float *)(iVar3 + 0xe14) * 0.0 +
           *(float *)(iVar3 + 0xe0c) * 0.0 + *(float *)(iVar3 + 0xe18) + *(float *)(iVar3 + 0xee8);
      iVar2 = *(int *)(unaff_EDI + 0x1a8);
      iVar3 = FUN_00457dd8(*(int *)(iVar3 + 0xffc),iVar2);
      fVar9 = *(float *)(iVar3 + 0x18);
      if (0.0 < fVar9) {
        iVar3 = FUN_00457dd8(extraout_ECX,iVar2);
        fVar9 = *(float *)(iVar3 + 0x18) * *(float *)(*(int *)(iVar2 + 0xffc) + 0xdc) * 2.0 +
                *(float *)(iVar2 + 0xef0);
        *(undefined4 *)(iVar2 + 0xef4) = *(undefined4 *)(iVar2 + 0xef4);
        *(float *)(iVar2 + 0xef0) = fVar9;
        *(undefined4 *)(iVar2 + 0xef8) = *(undefined4 *)(iVar2 + 0xef8);
      }
      uVar11 = 0;
      if ((0.5 < *(float *)(unaff_EDI + 0x268)) &&
         (*(int *)((*(int **)(unaff_EDI + 0x274))[4] + 4) == 1)) {
        fVar9 = *(float *)(*(int *)(iVar7 + 0x3dc) + 0x94);
        FUN_004f9ff8((int *)*DAT_007992b0,0x12,(int)(float)**(int **)(unaff_EDI + 0x274),
                     (int)(fVar9 - *(float *)(unaff_EDI + 0x268)),(int)fVar9);
        piVar4 = (int *)FUN_00516b31(-1);
        iVar3 = *piVar4;
        fVar9 = (float)piVar4[iVar3 + 0x1d9] + *(float *)(unaff_EDI + 0x268);
        FUN_0051b330(iVar3,(int)piVar4,iVar3);
        uVar11 = 0;
        iVar7 = DAT_007a08e8;
        goto LAB_0045c762;
      }
    }
  }
  else {
    fVar10 = *(float *)(unaff_EDI + 0x268);
    if ((0.1 < fVar10) && (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x274) + 0x10) + 4) == 1)) {
      piVar4 = (int *)FUN_00516b31(-1);
      iVar3 = *piVar4;
      fVar9 = (float)piVar4[iVar3 + 0x1d9] + fVar10;
      FUN_0051b330(iVar3,(int)piVar4,iVar3);
    }
LAB_0045c762:
    *(undefined4 *)(unaff_EDI + 0x268) = uVar11;
  }
  if (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x274) + 0x10) + 4) == 1) {
    FUN_0045e500();
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      fVar10 = 10.0;
      iVar3 = 0x32;
    }
    else {
      fVar10 = 20.0;
      iVar3 = 0x19;
    }
    if ((iVar3 < (int)(ABS(fVar9) * 57.295776)) &&
       (fVar10 < *(float *)(*(int *)(unaff_EDI + 0x1a8) + 0xe88))) {
      fVar10 = *(float *)(unaff_EDI + 0x26c);
      if (fVar10 < 1.0) {
        *(float *)(unaff_EDI + 0x26c) = *(float *)(*(int *)(iVar7 + 4) + 0x24) + fVar10;
        goto LAB_0045c866;
      }
    }
    if (((int)(ABS(fVar9) * 57.295776) < iVar3) && (0.5 < *(float *)(unaff_EDI + 0x26c))) {
      fVar9 = *(float *)(*(int *)(iVar7 + 0x3dc) + 0x94);
      FUN_004f9ff8((int *)*DAT_007992b0,0x13,(int)(float)*extraout_ECX_00,
                   (int)(fVar9 - *(float *)(unaff_EDI + 0x26c)),(int)fVar9);
      uVar11 = 0;
    }
    *(undefined4 *)(unaff_EDI + 0x26c) = uVar11;
  }
LAB_0045c866:
  *(uint *)(unaff_EDI + 0x1bc) = (uint)((int)local_7c < *(int *)(unaff_EDI + 0x20c));
  if (*(int *)(unaff_EDI + 0x9c) != 0) {
    FUN_004663b3(param_1);
    uVar11 = 0;
  }
  if (DAT_007a0f78 != 0) {
    do {
      puVar5 = FUN_006532d0();
      if (puVar5[0x20] == 0) {
        *(undefined4 *)(unaff_EDI + 0x84) = 0;
        *(undefined4 *)(unaff_EDI + 0x88) = uVar11;
        if (0.5 < (float)puVar5[6] || (float)puVar5[6] == 0.5) {
          return;
        }
        iVar3 = *(int *)(unaff_EDI + 0x1a8);
        local_78 = *(float *)(iVar3 + 0xe80);
        local_74 = *(float *)(iVar3 + 0xe84);
        local_70 = *(float *)(iVar3 + 0xe88);
        FUN_0040d1d7(&local_7c);
        if (local_7c <= 20.0) {
          return;
        }
        fVar9 = (float)puVar5[0x22];
        if (0.0 <= fVar9) {
          fVar10 = 40.0;
          if (fVar9 <= 40.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
        fVar9 = (fVar10 * 25.0 + _DAT_007d4740) * param_1;
        if (0.0 <= fVar9) {
          if (local_7c < fVar9) {
            fVar9 = local_7c;
          }
        }
        else {
          fVar9 = 0.0;
        }
        fVar9 = local_7c - fVar9;
        local_78 = fVar9 * local_78;
        local_74 = local_74 * fVar9;
        local_70 = local_70 * fVar9;
        FUN_0065f7d0();
        return;
      }
    } while (extraout_EDX + 1U < extraout_ECX_01);
  }
  return;
}

