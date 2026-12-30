// FUN_00630870 at 00630870

/* WARNING: Removing unreachable block (ram,0x00630c7e) */

void FUN_00630870(int param_1,float *param_2)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  float fVar8;
  float local_88 [2];
  undefined4 uStack_80;
  undefined4 local_7c;
  int local_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float afStack_4c [3];
  float fStack_40;
  float afStack_3c [3];
  float fStack_30;
  float afStack_2c [3];
  float fStack_20;
  float afStack_1c [3];
  float fStack_10;
  
  local_7c = 0;
  unaff_ESI[1] = &DAT_007388d4;
  unaff_ESI[0x9e] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x9f] = 0x4001;
  fVar8 = *param_2;
  if (fVar8 != 0.0) {
    InterlockedIncrement((LONG *)((int)fVar8 + 4));
  }
  local_88[0] = fVar8;
  FUN_00635550(local_88,unaff_ESI,param_1);
  if (fVar8 != 0.0) {
    InterlockedDecrement((LONG *)((int)fVar8 + 4));
  }
  *unaff_ESI = CJETParticleProc_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETParticleProc_OS::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x274;
  unaff_ESI[0x88] = 0;
  unaff_ESI[0x8a] = 0;
  piVar1 = unaff_ESI + 0x88;
  unaff_ESI[0x8d] = 0;
  unaff_ESI[0x8c] = 0;
  unaff_ESI[0x91] = 0;
  unaff_ESI[0x87] = *(undefined4 *)(unaff_ESI[0x52] + 0xcc);
  fVar8 = *param_2;
  if (fVar8 != 0.0) {
    InterlockedIncrement((LONG *)((int)fVar8 + 4));
  }
  local_88[0] = fVar8;
  iVar4 = FUN_006a2320((int)&local_7c,(int *)local_88,piVar1);
  iVar7 = *(int *)(iVar4 + 4);
  if (iVar7 != unaff_ESI[0x8a]) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 0xc + iVar7));
    }
    iVar7 = unaff_ESI[0x8a];
    unaff_ESI[0x8a] = *(undefined4 *)(iVar4 + 4);
    if (iVar7 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar7 + 8) + 4) + 8 + iVar7);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_78 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(local_78 + 8) + 4) + 8 + local_78);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    local_78 = 0;
  }
  if (fVar8 != 0.0) {
    InterlockedDecrement((LONG *)((int)fVar8 + 4));
  }
  uVar6 = (*(code *)**(undefined4 **)*piVar1)
                    (4,unaff_ESI[0x87] * 4,*(undefined4 *)(unaff_ESI[0x52] + 0xc4));
  unaff_ESI[0x8b] = uVar6;
  piVar2 = *(int **)(unaff_ESI[0x52] + 0xc4);
  unaff_ESI[0x8e] = piVar2;
  if (unaff_ESI[0x91] == 0) {
    uVar6 = (**(code **)(*piVar2 + 0x10))("g_fStartAlphaMul");
    unaff_ESI[0x91] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_fAlphaMulStep");
    unaff_ESI[0x92] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_USub");
    unaff_ESI[0x8f] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_UMul");
    unaff_ESI[0x90] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_WorldPos");
    unaff_ESI[0x93] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_GrowthRate");
    unaff_ESI[0x95] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_Gravity");
    unaff_ESI[0x96] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_StartSize");
    unaff_ESI[0x97] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_ColourStart");
    unaff_ESI[0x98] = uVar6;
    uVar6 = (**(code **)(*(int *)unaff_ESI[0x8e] + 0x10))("g_ColourEnd");
    unaff_ESI[0x99] = uVar6;
  }
  iVar7 = unaff_ESI[0x87];
  local_88[0] = (float)iVar7;
  fStack_70 = 0.0;
  if (iVar7 < 0) {
    local_88[0] = local_88[0] + 4.2949673e+09;
  }
  local_88[0] = 1.0 / local_88[0];
  uVar5 = 0;
  if (iVar7 != 0) {
    uStack_68 = 0x49742400;
    uStack_80 = 0;
    local_7c = 0;
    local_78 = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0x3f800000;
    uStack_54 = 0;
    uStack_50 = 0;
    afStack_4c[0] = 0.0;
    afStack_4c[1] = 0.0;
    afStack_2c[0] = 0.0;
    afStack_2c[1] = 1.0;
    afStack_3c[0] = 1.0;
    afStack_3c[1] = 1.0;
    afStack_1c[0] = 1.0;
    afStack_1c[1] = 0.0;
    iVar7 = 2;
    do {
      fVar8 = fStack_70;
      if (*(int *)(unaff_ESI[0x52] + 0x168) != 0) {
        fVar8 = 1.0 - fStack_70;
      }
      fVar3 = *(float *)(unaff_ESI[0x52] + 0x130);
      DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
      fVar3 = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * fVar3 * 3.0517578e-05 + (1.0 - fVar3);
      if (*piVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1 + -0x3c;
      }
      afStack_4c[2] = fVar8;
      fStack_40 = fVar3;
      FUN_00631ea0(afStack_4c,unaff_ESI[0x8b],iVar4,iVar7 + -2,&uStack_80,&uStack_80,&uStack_6c);
      if (*piVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1 + -0x3c;
      }
      afStack_2c[2] = fVar8;
      fStack_20 = fVar3;
      FUN_00631ea0(afStack_2c,unaff_ESI[0x8b],iVar4,iVar7 + -1,&uStack_80,&uStack_80,&uStack_6c);
      if (*piVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1 + -0x3c;
      }
      afStack_3c[2] = fVar8;
      fStack_30 = fVar3;
      FUN_00631ea0(afStack_3c,unaff_ESI[0x8b],iVar4,iVar7,&uStack_80,&uStack_80,&uStack_6c);
      if (*piVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1 + -0x3c;
      }
      afStack_1c[2] = fVar8;
      fStack_10 = fVar3;
      FUN_00631ea0(afStack_1c,unaff_ESI[0x8b],iVar4,iVar7 + 1,&uStack_80,&uStack_80,&uStack_6c);
      fStack_70 = local_88[0] + fStack_70;
      uVar5 = uVar5 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar5 < (uint)unaff_ESI[0x87]);
  }
  if (*piVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1 + -0x3c;
  }
  (**(code **)(*(int *)(iVar7 + 0x3c) + 0xc))();
  return;
}

