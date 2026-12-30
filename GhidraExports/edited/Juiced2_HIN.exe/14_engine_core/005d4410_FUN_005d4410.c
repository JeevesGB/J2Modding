// FUN_005d4410 at 005d4410

undefined4 * FUN_005d4410(undefined4 *param_1,int *param_2,int *param_3)

{
  LONG *lpAddend;
  uint *puVar1;
  char cVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  LONG LVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  int *unaff_EBX;
  int *unaff_EDI;
  undefined4 *puVar12;
  int iVar13;
  int *local_164;
  int *local_160;
  int *piStack_15c;
  int *piStack_158;
  int *local_154;
  int *piStack_150;
  int local_14c [2];
  char acStack_144 [16];
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_109;
  
  param_1[1] = 1;
  DAT_007d4710 = param_1;
  *param_1 = jet::public_interface::IJFXLibrary::vftable;
  FUN_005d3840();
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x48] = 0;
  piVar4 = param_3;
  do {
    iVar13 = *piVar4;
    *(char *)((int)&uStack_109 + (1 - (int)param_3) + (int)piVar4) = (char)iVar13;
    piVar4 = (int *)((int)piVar4 + 1);
  } while ((char)iVar13 != '\0');
  puVar12 = &uStack_109;
  do {
    pcVar11 = (char *)((int)puVar12 + 1);
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  } while (*pcVar11 != '\0');
  *puVar12 = &DAT_00786574;
  FUN_0063a3a0();
  if (local_154 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(local_154[1] + 4) + 8 + (int)local_154));
  }
  local_160 = local_154;
  local_164 = DAT_007d472c;
  if (DAT_007d472c == (int *)0x0) {
  }
  else {
    lpAddend = DAT_007d472c + 1;
    InterlockedIncrement(lpAddend);
    if (*lpAddend == -1) {
      InterlockedDecrement(lpAddend);
      local_164 = (int *)0x0;
    }
  }
  piVar4 = FUN_0061e7c0(local_14c,(int *)&local_164,param_2,(void *)((int)&uStack_109 + 1),
                        (int *)&local_160);
  iVar13 = *piVar4;
  if (iVar13 != param_1[0x16]) {
    if (iVar13 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar13 + 4) + 4) + 8 + iVar13));
    }
    iVar13 = param_1[0x16];
    param_1[0x16] = *piVar4;
    if (iVar13 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_005cd5e0(local_14c);
  if (local_164 != (int *)0x0) {
    InterlockedDecrement(local_164 + 1);
  }
  if (local_154 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(local_154[1] + 4) + 4 + (int)local_154);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0063a250(local_154);
  (**(code **)(*(int *)*param_2 + 8))(&piStack_158,param_3,0);
  local_164[3] = local_164[3] + 1;
  FUN_0063f4a0(&stack0xfffffe98,local_164[1]);
  if (unaff_EBX != (int *)0x0) {
    puVar1 = (uint *)(unaff_EBX + 1);
    DAT_007a0ce4 = 0;
    InterlockedIncrement((LONG *)puVar1);
    FUN_005d2ff0((undefined4 *)&stack0xfffffe94);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
    InterlockedIncrement((LONG *)puVar1);
    FUN_005dd3e0((undefined4 *)&stack0xfffffe94);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
    InterlockedIncrement((LONG *)puVar1);
    FUN_005dd850((undefined4 *)&stack0xfffffe94);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
    FUN_005dd560((int)(param_1 + 7),(int)(param_1 + 0xb));
    (**(code **)(*unaff_EBX + 0x14))(&piStack_150,4);
    FUN_005d5540(param_1 + 0x10);
    piVar4 = (int *)0x0;
    if (piStack_158 != (int *)0x0) {
      param_3 = (int *)0x0;
      local_164 = unaff_EBX;
      do {
        (**(code **)(*unaff_EBX + 0x14))(acStack_144,0x10);
        piStack_134 = (int *)(param_1[0x10] + (int)param_3);
        iVar13 = *(int *)(param_1[0x10] + (int)param_3);
        if (iVar13 != 0) {
          FUN_0056e3b0(iVar13);
        }
        local_160 = (int *)0x0;
        cVar2 = acStack_144[0];
        while (cVar2 != '\0') {
          local_160 = (int *)((int)local_160 + 1);
          cVar2 = acStack_144[(int)local_160];
        }
        piVar6 = FUN_00571db0();
        pcVar7 = (char *)FUN_0056e300((int)local_160 + 1,0x10,0,0,piVar6);
        *piStack_134 = (int)pcVar7;
        pcVar11 = acStack_144;
        cVar2 = acStack_144[0];
        while (cVar2 != '\0') {
          pcVar11 = pcVar11 + 1;
          *pcVar7 = cVar2;
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar11;
        }
        *pcVar7 = '\0';
        InterlockedIncrement((LONG *)puVar1);
        FUN_005dd3e0(&uStack_130);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*unaff_EBX + 0xc))();
          }
          FUN_0056f130();
          unaff_EBX = unaff_EDI;
        }
        InterlockedIncrement((LONG *)puVar1);
        FUN_005dd850(&local_164);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*unaff_EBX + 0xc))();
          }
          FUN_0056f130();
          unaff_EBX = unaff_EDI;
        }
        FUN_005dd560((int)param_3 + param_1[0x10] + 4,(int)param_3 + param_1[0x10] + 0x14);
        param_3 = param_3 + 10;
        piVar4 = (int *)((int)piVar4 + 1);
      } while (piVar4 < piStack_158);
    }
    (**(code **)(*unaff_EBX + 0x14))(&piStack_15c,4);
    FUN_005d55a0(param_1 + 0x13);
    piVar6 = (int *)0x0;
    if (local_164 != (int *)0x0) {
      iVar13 = 0;
      do {
        InterlockedIncrement((LONG *)puVar1);
        FUN_005dc960(param_1[0x13] + iVar13);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*unaff_EBX + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*unaff_EBX + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
        iVar13 = iVar13 + 0x90;
        piVar6 = (int *)((int)piVar6 + 1);
      } while (piVar6 < local_164);
    }
    piVar4[3] = piVar4[3] + -1;
    pbVar9 = FUN_005dd4b0((byte *)"g_2DVPScale");
    param_1[0x17] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_2DVPOffset");
    param_1[0x18] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_model2World");
    param_1[0x19] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_modelScale");
    param_1[0x1a] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_normal2World");
    param_1[0x1b] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_world2View");
    param_1[0x1c] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_view2Clip");
    param_1[0x1d] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_world2Clip");
    param_1[0x1e] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_model2Clip");
    param_1[0x1f] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_shadowMULADD");
    param_1[0x2a] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_fogColour");
    param_1[0x3f] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_fogDensity");
    param_1[0x40] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_spotLights");
    param_1[0x3e] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_light1");
    param_1[0x20] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_light2");
    param_1[0x21] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_light3");
    param_1[0x22] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_ambientColour");
    param_1[0x23] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_specularColour");
    param_1[0x24] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_specularPower");
    param_1[0x25] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_shCoeffs0_3");
    param_1[0x26] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_shCoeffs4_8");
    param_1[0x27] = pbVar9;
    pbVar9 = FUN_005dd4b0((byte *)"g_shadowBias");
    param_1[0x28] = pbVar9;
    pbVar10 = FUN_005dd4b0((byte *)"g_shadowScale");
    param_1[0x29] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_exposure");
    param_1[0x2b] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_gamma");
    param_1[0x2c] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_cameraPosition");
    param_1[0x2d] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_cameraDirection");
    param_1[0x2e] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_cameraUp");
    param_1[0x2f] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_cameraRight");
    param_1[0x30] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_random");
    param_1[0x31] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_spriteX");
    param_1[0x32] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_spriteY");
    param_1[0x33] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_dirLight1XAxis");
    param_1[0x34] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_dirLight1YAxis");
    param_1[0x35] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_Focus_Time");
    param_1[0x36] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_viewToLightProj");
    param_1[0x37] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_epsilonTheta");
    param_1[0x38] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_envMap");
    param_1[0x41] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_envMap2D");
    param_1[0x42] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_shadowMap");
    param_1[0x43] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_shadowBuffer");
    param_1[0x44] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_goboTexture");
    param_1[0x45] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_expParams1");
    param_1[0x3c] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_expParams2");
    param_1[0x3d] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"fReflectLevelGlobal");
    param_1[0x39] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_envMapMul");
    param_1[0x46] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_envMapMulRoad");
    param_1[0x47] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_bShadowArea");
    param_1[0x3a] = pbVar10;
    pbVar10 = FUN_005dd4b0((byte *)"g_useShadowHWPCF");
    piVar6 = (int *)0x3f800000;
    param_1[0x3b] = pbVar10;
    param_1[0x49] = 0;
    piStack_134 = (int *)0x0;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_128 = 0x3f800000;
    local_14c[0] = 0x3f800000;
    local_14c[1] = 0x3f800000;
    acStack_144[0] = '\0';
    acStack_144[1] = '\0';
    acStack_144[2] = -0x80;
    acStack_144[3] = '?';
    acStack_144[4] = '\0';
    acStack_144[5] = '\0';
    acStack_144[6] = -0x80;
    acStack_144[7] = '?';
    piStack_15c = (int *)0x3f800000;
    piStack_158 = (int *)0x3f800000;
    local_154 = (int *)0x0;
    piStack_150 = (int *)0x0;
    if (pbVar9 != (byte *)0x0) {
      FUN_005dda90((int)pbVar9,local_14c);
    }
    if (param_1[0x29] != 0) {
      FUN_005dda90(param_1[0x29],&piStack_134);
    }
    if (param_1[0x2a] != 0) {
      FUN_005dda90(param_1[0x2a],&piStack_15c);
    }
    if (param_1[0x3b] != 0) {
      piStack_15c = piVar6;
      piStack_158 = piVar6;
      local_154 = piVar6;
      piStack_150 = piVar6;
      FUN_005dda90(param_1[0x3b],&piStack_15c);
    }
    piStack_15c = piVar6;
    piStack_158 = piVar6;
    local_154 = piVar6;
    piStack_150 = piVar6;
    if (param_1[0x2b] != 0) {
      FUN_005dda90(param_1[0x2b],&piStack_15c);
    }
    if (param_1[0x2c] != 0) {
      FUN_005dda30(param_1[0x2c],(undefined4 *)&stack0xfffffe94);
    }
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*param_3 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar3 = *(code **)(*param_3 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar5 >> 0x1f) & 1);
      }
    }
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
      puVar1 = (uint *)(piVar4 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar3 = *(code **)(*piVar4 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar5 >> 0x1f) & 1);
        }
      }
    }
    if (unaff_EDI != (int *)0x0) {
      piVar4 = (int *)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI);
      puVar1 = (uint *)(piVar4 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar3 = *(code **)(*piVar4 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar5 >> 0x1f) & 1);
        }
      }
    }
    return param_1;
  }
  FUN_004320d2();
  param_1[1] = 0xffffffff;
  DAT_007d4710 = (undefined4 *)0x0;
  if (local_164 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(*local_164 + 4) + (int)local_164);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    local_164 = (int *)0x0;
  }
  FUN_0059f710();
  return param_1;
}

