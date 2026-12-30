// FUN_00563bc0 at 00563bc0

void FUN_00563bc0(undefined4 param_1,float param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  bool bVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  int local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  float afStack_320 [100];
  float afStack_190 [100];
  
  if (*(int *)(unaff_EDI + 0x34) != 0) {
    if (*(float *)(unaff_EDI + 0x28) == 0.0) {
      *(undefined4 *)(unaff_EDI + 0x28) = 0x40a00000;
    }
    if (*(float *)(unaff_EDI + 0x30) == 0.0) {
      *(undefined4 *)(unaff_EDI + 0x30) = 0x3dcccccd;
    }
  }
  local_34c = *(float *)(unaff_EDI + 0x2c);
  if ((local_34c == 0.0) || (local_34c == 1.0)) {
    iVar4 = *(int *)(unaff_EDI + 0x10);
    if (*(uint *)(iVar4 + 0xd0) < DAT_007698c0) {
      if (*(uint *)(iVar4 + 0xd4) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)(iVar4 + 0xd0) < *(uint *)(iVar4 + 0xd4));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    local_34c = *(float *)(iVar4 + 200 + uVar2 * 4) / *(float *)(unaff_EDI + 0x28);
    FUN_00542970(*(void **)(unaff_EDI + 0xc),local_34c);
    piVar3 = *(int **)(unaff_EDI + 0x10);
  }
  else {
    FUN_00542ae0(*(int *)(unaff_EDI + 0x10));
    local_34c = local_34c / *(float *)(unaff_EDI + 0x28);
    FUN_005429e0(*(void **)(unaff_EDI + 0xc),local_34c);
    piVar3 = *(int **)(unaff_EDI + 0x10);
  }
  iVar4 = (int)*(float *)(unaff_EDI + 0x28);
  fVar8 = *(float *)(unaff_EDI + 0x2c);
  iVar5 = iVar4 + -1;
  if (fVar8 == 0.0) {
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    afStack_320[iVar5] =
         -0.0 - ((float)iVar4 * local_34c + *(float *)(unaff_EDI + 0x30) * (float)iVar5);
    fVar7 = (float10)(*pcVar1)();
LAB_00563d16:
    fVar7 = (((float10)*(float *)(unaff_EDI + 0x28) - (float10)1.0) - (float10)iVar5) *
            (float10)local_34c + fVar7;
  }
  else {
    if (fVar8 == 1.0) {
      pcVar1 = *(code **)(*piVar3 + 0x1c);
      local_348 = (float)iVar5 * local_34c;
      afStack_320[iVar5] = *(float *)(unaff_EDI + 0x30) * (float)iVar5 + local_348 + 1.0;
      fVar7 = (float10)(*pcVar1)();
    }
    else {
      if (fVar8 == 2.0) {
        pcVar1 = *(code **)(*piVar3 + 0x20);
        afStack_320[iVar5] =
             -0.0 - ((float)iVar4 * local_34c + *(float *)(unaff_EDI + 0x30) * (float)iVar5);
        fVar7 = (float10)(*pcVar1)();
        goto LAB_00563d16;
      }
      if (fVar8 != 3.0) goto LAB_00563e10;
      pcVar1 = *(code **)(*piVar3 + 0x20);
      local_348 = (float)iVar5 * local_34c;
      afStack_320[iVar5] = *(float *)(unaff_EDI + 0x30) * (float)iVar5 + local_348 + 1.0;
      fVar7 = (float10)(*pcVar1)();
    }
    fVar7 = fVar7 + (float10)local_348;
  }
  afStack_190[iVar5] = (float)fVar7;
LAB_00563e10:
  local_340 = (afStack_190[iVar5] - afStack_320[iVar5]) / *(float *)(unaff_EDI + 0x14);
  if (local_340 < 0.0) {
    local_340 = -0.0 - local_340;
  }
  local_338 = 0;
  if (0.0 < *(float *)(unaff_EDI + 0x28)) {
    local_344 = 0.0;
    do {
      iVar4 = local_338;
      fVar8 = *(float *)(unaff_EDI + 0x2c);
      if (fVar8 == 0.0) {
        if (param_3 == 0) {
          pcVar1 = *(code **)(**(int **)(unaff_EDI + 0x10) + 0x1c);
          fVar8 = -0.0 - ((float)(local_338 + 1) * local_34c +
                         *(float *)(unaff_EDI + 0x30) * local_344);
LAB_00563efd:
          afStack_190[local_338] = fVar8;
          fVar7 = (float10)(*pcVar1)();
          fVar7 = (((float10)*(float *)(unaff_EDI + 0x28) - (float10)1.0) - (float10)local_344) *
                  (float10)local_34c + fVar7;
LAB_00564013:
          afStack_320[iVar4] = (float)fVar7;
        }
        else {
          pcVar1 = *(code **)(**(int **)(unaff_EDI + 0x10) + 0x1c);
          fVar8 = -0.0 - ((float)(local_338 + 1) * local_34c +
                         *(float *)(unaff_EDI + 0x30) * local_344);
LAB_00563eaf:
          afStack_320[local_338] = fVar8;
          fVar7 = (float10)(*pcVar1)();
          afStack_190[iVar4] =
               (float)((((float10)*(float *)(unaff_EDI + 0x28) - (float10)1.0) - (float10)local_344)
                       * (float10)local_34c + fVar7);
        }
      }
      else if (fVar8 == 1.0) {
        pcVar1 = *(code **)(**(int **)(unaff_EDI + 0x10) + 0x1c);
        fVar8 = *(float *)(unaff_EDI + 0x30) * local_344 + local_344 * local_34c + 1.0;
        if (param_3 == 0) {
LAB_00564004:
          local_348 = local_344 * local_34c;
          afStack_190[local_338] = fVar8;
          fVar7 = (float10)(*pcVar1)();
          fVar7 = fVar7 + (float10)local_348;
          goto LAB_00564013;
        }
        afStack_320[local_338] = fVar8;
        fVar7 = (float10)(*pcVar1)();
        afStack_190[iVar4] = (float)(fVar7 + (float10)(local_344 * local_34c));
      }
      else {
        if (fVar8 == 2.0) {
          pcVar1 = *(code **)(**(int **)(unaff_EDI + 0x10) + 0x20);
          fVar8 = -0.0 - ((float)(local_338 + 1) * local_34c +
                         *(float *)(unaff_EDI + 0x30) * local_344);
          if (param_3 == 0) goto LAB_00563efd;
          goto LAB_00563eaf;
        }
        if (fVar8 == 3.0) {
          pcVar1 = *(code **)(**(int **)(unaff_EDI + 0x10) + 0x20);
          fVar8 = *(float *)(unaff_EDI + 0x30) * local_344 + local_344 * local_34c + 1.0;
          if (param_3 == 0) goto LAB_00564004;
          afStack_320[local_338] = fVar8;
          fVar7 = (float10)(*pcVar1)();
          afStack_190[iVar4] = (float)(fVar7 + (float10)(local_344 * local_34c));
        }
      }
      if (*(int *)(unaff_EDI + 0x34) != 0) {
        *(float *)(unaff_EDI + 0x38 + iVar4 * 4) = afStack_320[iVar4];
      }
      fVar8 = afStack_190[iVar4];
      if (*(float *)(unaff_EDI + 0x38 + iVar4 * 4) != fVar8) {
        if ((*(float *)(unaff_EDI + 0x2c) == 0.0) || (*(float *)(unaff_EDI + 0x2c) == 2.0)) {
          fVar9 = local_340 * param_2 + *(float *)(unaff_EDI + 0x38 + iVar4 * 4);
          bVar6 = fVar9 < fVar8;
        }
        else {
          fVar9 = *(float *)(unaff_EDI + 0x38 + iVar4 * 4) - local_340 * param_2;
          bVar6 = fVar8 < fVar9;
        }
        *(float *)(unaff_EDI + 0x38 + iVar4 * 4) = fVar9;
        if (!bVar6 && fVar8 != fVar9) {
          *(float *)(unaff_EDI + 0x38 + iVar4 * 4) = fVar8;
        }
      }
      if ((*(float *)(unaff_EDI + 0x2c) == 0.0) || (*(float *)(unaff_EDI + 0x2c) == 1.0)) {
        fVar7 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x10) + 0x20))();
        fVar8 = (float)fVar7;
      }
      else {
        fVar8 = *(float *)(unaff_EDI + 0x38 + iVar4 * 4);
        fVar7 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x10) + 0x1c))();
        fStack_334 = (float)fVar7;
      }
      FUN_00542850(fVar8);
      FUN_00563a20(unaff_EDI,&fStack_330,&local_338);
      iVar5 = *(int *)(unaff_EDI + 0xc);
      *(float *)(iVar5 + 0x6c) = fStack_330;
      *(undefined4 *)(iVar5 + 0x70) = uStack_32c;
      *(undefined4 *)(iVar5 + 0x74) = uStack_328;
      *(undefined4 *)(iVar5 + 0x78) = uStack_324;
      (**(code **)(**(int **)(unaff_EDI + 0xc) + 8))(param_1);
      local_338 = iVar4 + 1;
      local_344 = (float)local_338;
    } while (local_344 < *(float *)(unaff_EDI + 0x28));
  }
  return;
}

