// FUN_0046e643 at 0046e643

void __thiscall FUN_0046e643(void *this,int param_1,undefined4 param_2,float param_3,float param_4)

{
  char cVar1;
  short sVar2;
  float fVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  uint *puVar11;
  void *this_00;
  undefined2 *puVar12;
  char *pcVar13;
  int *piVar14;
  undefined2 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  float local_204;
  float local_200;
  undefined4 local_1f4;
  int local_1f0;
  float local_1ec;
  char local_1e5;
  int *local_1e4;
  undefined1 local_1e0 [4];
  float local_1dc;
  undefined1 local_1d8 [4];
  int *local_1d4;
  float local_1d0;
  char local_1cc [63];
  undefined2 uStack_18d;
  undefined1 auStack_18a [253];
  char cStack_8d;
  undefined4 local_8c;
  char acStack_88 [59];
  undefined1 uStack_4d;
  undefined4 local_4c;
  char acStack_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_1f4 = param_2;
  local_1dc = param_3;
  local_1d0 = param_4;
  FUN_0047ef89();
  *(undefined4 *)(param_1 + 0xc4) = local_1f4;
  if (*(int *)this != 0) {
    FUN_0040896a(DAT_007a08e8,this);
  }
  sVar2 = *(short *)(*(int *)(param_1 + 0xc4) + 0x2570);
  piVar14 = (int *)0x0;
  if (sVar2 == 0) {
    uVar18 = 0;
  }
  else {
    iVar7 = FUN_004683e0((void *)(sVar2 + -1),*(int *)(DAT_007a08e8 + 0x84));
    uVar18 = *(undefined4 *)(iVar7 + 0x10);
  }
  fVar3 = local_1dc;
  if (*(int *)(param_1 + 0x1b0) == 0) {
    fVar3 = local_1d0;
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar18;
  if (*(int *)((int)fVar3 + 4) != 0) {
    FUN_004802e3(&local_1e4);
    piVar4 = (int *)FUN_005c1060(local_1e4);
    local_1ec = 0.0;
    local_1d0 = 0.0;
    local_1dc = 1000.0;
    if (piVar4 != (int *)0x0) {
      do {
        fVar3 = (float)(int)piVar14;
        if ((int)piVar14 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_1d4 = piVar14;
        (**(code **)(*local_1e4 + 0x14))(fVar3,&local_204);
        if (local_1ec < local_204) {
          local_1ec = local_204;
        }
        if (local_1d0 < local_200) {
          local_1d0 = local_200;
        }
        if (local_200 < local_1dc) {
          local_1dc = local_200;
        }
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar14 < piVar4);
    }
    *(float *)(param_1 + 0x1b8) = local_1dc;
    *(float *)(param_1 + 0x1b4) = local_1ec;
    *(float *)(param_1 + 0x1bc) = local_1d0;
    if (*(int *)(param_1 + 0x208) != 0) {
      FUN_0056f0d0();
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))("toyo_tyre_BLUR",(int *)(param_1 + 0x208))
    ;
    piVar14 = (int *)(param_1 + 0x204);
    if (*piVar14 != 0) {
      FUN_0056f0d0();
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))("toyo_tyre",piVar14);
    FUN_005c3700((int)local_1e4,(int *)(DAT_007a08e8 + 4));
    (**(code **)(*local_1d4 + 0x28))(0,*piVar14);
    if (*(int *)(param_1 + 0xc) != 0) {
      local_1dc = 0.0;
      FUN_0059fcd0(*(int *)(param_1 + 0xc));
      FUN_0042a1e1((int)local_1e0);
      FUN_00431f9e();
      FUN_005b6640(*(int *)(param_1 + 4),(int)local_1e0,0,0);
      FUN_0042a282((int)local_1e0);
    }
    FUN_005a1f60((int)local_1e0);
    FUN_004181f5();
    FUN_0042a282((int)local_1e0);
    puVar11 = (uint *)(*(int *)(param_1 + 0xc) + 0x148);
    *puVar11 = *puVar11 | 0x1000;
    FUN_0059fcd0(*(int *)(param_1 + 0xc));
    FUN_00431f9e();
    FUN_005b68f0(*(int *)(param_1 + 4),(int)local_1e0);
    FUN_0042a282((int)local_1e0);
    puVar5 = FUN_00462b88();
    FUN_00602f20((int)local_1d8,puVar5);
    if (*(int *)(param_1 + 0x204) != 0) {
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fFlatness");
      puVar8 = (undefined4 *)(param_1 + 0x204);
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x90) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fSurfX");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x70) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fSurfY");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x74) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fSurfZ");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x78) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fTyreExtra");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x7c) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fOrigTyreRad");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x84) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fOrigTyreThickness");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x88) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fYDotSub");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x80) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_fYDotMul");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x94) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar14 = (int *)FUN_005d43e0("g_vBulge");
      uVar18 = FUN_0059fe10(local_1dc,*puVar8,piVar14);
      *(undefined4 *)(param_1 + 0x8c) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
    }
    piVar14 = (int *)(param_1 + 0x208);
    if (*piVar14 != 0) {
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fFlatness");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xb8) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fSurfX");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0x98) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fSurfY");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0x9c) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fSurfZ");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xa0) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fTyreExtra");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xa4) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fOrigTyreRad");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xac) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fOrigTyreThickness");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xb0) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fYDotSub");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xa8) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_fYDotMul");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xbc) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
      local_1dc = *(float *)(param_1 + 0xc);
      piVar4 = (int *)FUN_005d43e0("g_vBulge");
      uVar18 = FUN_0059fe10(local_1dc,*piVar14,piVar4);
      *(undefined4 *)(param_1 + 0xb4) = uVar18;
      if (local_1d0 != 0.0) {
        FUN_0056f0d0();
      }
    }
    FUN_0042a1e1((int)local_1d8);
    FUN_00499328();
  }
  piVar14 = *(int **)(param_1 + 0xc4);
  pcVar6 = (char *)FUN_00462bc4(piVar14,(int)*(short *)((int)piVar14 +
                                                       (uint)(*(int *)(param_1 + 0x1b0) != 0) * -2 +
                                                       0x257a),*piVar14);
  if (pcVar6 != (char *)0x0) {
    FUN_00570060((char *)((int)&uStack_18d + 1),pcVar6);
    if ((*(int *)(param_1 + 0xcc) == 0) || (*(int *)(param_1 + 0xcc) == 2)) {
      puVar15 = &uStack_18d;
      do {
        pcVar6 = (char *)((int)puVar15 + 1);
        puVar15 = (undefined2 *)((int)puVar15 + 1);
      } while (*pcVar6 != '\0');
      puVar12 = &DAT_007201ec;
    }
    else {
      puVar15 = &uStack_18d;
      do {
        pcVar6 = (char *)((int)puVar15 + 1);
        puVar15 = (undefined2 *)((int)puVar15 + 1);
      } while (*pcVar6 != '\0');
      puVar12 = &DAT_007201f0;
    }
    local_1d4 = (int *)0x0;
    *puVar15 = *puVar12;
    *(undefined1 *)(puVar15 + 1) = *(undefined1 *)(puVar12 + 1);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    iVar7 = FUN_00431ba0();
    local_1e5 = *(int *)(iVar7 + 4) == 0;
    FUN_0042a1e1((int)local_1d8);
    if (local_1e5 == '\0') {
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1d4 = (int *)0x0;
        FUN_0059fcd0(*(int *)(param_1 + 0x14));
        FUN_0042a1e1((int)local_1d8);
        FUN_00431f9e();
        FUN_005b6640(*(int *)(param_1 + 4),(int)local_1d8,0,0);
        FUN_0042a282((int)local_1d8);
      }
      FUN_005a1f60((int)local_1d8);
      FUN_004181f5();
      FUN_0042a282((int)local_1d8);
      puVar11 = (uint *)(*(int *)(param_1 + 0x14) + 0x148);
      *puVar11 = *puVar11 | 0x1000;
      FUN_0059fcd0(*(int *)(param_1 + 0x14));
      FUN_00431f9e();
      FUN_005b68f0(*(int *)(param_1 + 4),(int)local_1d8);
      FUN_0042a282((int)local_1d8);
      local_1e4 = (int *)0x0;
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x20))(0,&local_1e4);
      iVar7 = (**(code **)(*local_1e4 + 0x10))("lumStrength");
      if (iVar7 != 0) {
        FUN_005d43e0("lumStrength");
        FUN_0047f00e((int *)&local_1dc);
        if (local_1dc != 0.0) {
          FUN_0056f0d0();
        }
        if (local_1d0 != 0.0) {
          FUN_0056f0d0();
        }
        puVar8 = (undefined4 *)FUN_0059fe10(*(undefined4 *)(param_1 + 0x14),local_1e4,&local_1f0);
        *(undefined4 **)(param_1 + 0x6c) = puVar8;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          puVar8[5] = 2;
        }
      }
      FUN_0056f0d0();
    }
    else {
      FUN_004320d2();
    }
    local_8c._0_1_ = 'T';
    local_8c._1_1_ = 'E';
    local_8c._2_1_ = 'S';
    local_8c._3_1_ = 'T';
    builtin_strncpy(acStack_88,"_DISC_BLUR",0xb);
    _memset(acStack_88 + 0xb,0,0x31);
    if ((*(int *)(param_1 + 0xcc) == 0) || (*(int *)(param_1 + 0xcc) == 2)) {
      pcVar6 = &cStack_8d;
      do {
        pcVar13 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar13 != '\0');
      puVar15 = &DAT_007201ec;
    }
    else {
      pcVar6 = &cStack_8d;
      do {
        pcVar13 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar13 != '\0');
      puVar15 = &DAT_007201f0;
    }
    *(undefined2 *)pcVar6 = *puVar15;
    pcVar6[2] = *(char *)(puVar15 + 1);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    iVar7 = FUN_00431ba0();
    local_1e5 = *(int *)(iVar7 + 4) == 0;
    FUN_0042a1e1((int)local_1d8);
    if (local_1e5 == '\0') {
      local_1e4 = (int *)0x0;
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x20))(0,&local_1e4);
      iVar7 = (**(code **)(*local_1e4 + 0x10))("lumStrength");
      if (iVar7 != 0) {
        FUN_005d43e0("lumStrength");
        FUN_0047f00e((int *)&local_1dc);
        if (local_1dc != 0.0) {
          FUN_0056f0d0();
        }
        if (local_1d0 != 0.0) {
          FUN_0056f0d0();
        }
        puVar8 = (undefined4 *)FUN_0059fe10(*(undefined4 *)(param_1 + 0x14),local_1e4,&local_1f0);
        *(undefined4 **)(param_1 + 0x68) = puVar8;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0;
          puVar8[5] = 2;
        }
      }
      FUN_0056f0d0();
    }
    else {
      FUN_004320d2();
    }
  }
  piVar14 = *(int **)(param_1 + 0xc4);
  pcVar6 = (char *)FUN_00462bc4(piVar14,(int)*(short *)((int)piVar14 +
                                                       (uint)(*(int *)(param_1 + 0x1b0) != 0) * -2 +
                                                       0x2576),*piVar14);
  if (pcVar6 != (char *)0x0) {
    FUN_00570060((char *)((int)&uStack_18d + 1),pcVar6);
    if ((*(int *)(param_1 + 0xcc) == 0) || (*(int *)(param_1 + 0xcc) == 2)) {
      puVar15 = &uStack_18d;
      do {
        pcVar6 = (char *)((int)puVar15 + 1);
        puVar15 = (undefined2 *)((int)puVar15 + 1);
      } while (*pcVar6 != '\0');
      puVar12 = &DAT_007201ec;
    }
    else {
      puVar15 = &uStack_18d;
      do {
        pcVar6 = (char *)((int)puVar15 + 1);
        puVar15 = (undefined2 *)((int)puVar15 + 1);
      } while (*pcVar6 != '\0');
      puVar12 = &DAT_007201f0;
    }
    local_1d4 = (int *)0x0;
    *puVar15 = *puVar12;
    *(undefined1 *)(puVar15 + 1) = *(undefined1 *)(puVar12 + 1);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    iVar7 = FUN_00431ba0();
    local_1e5 = *(int *)(iVar7 + 4) == 0;
    FUN_0042a1e1((int)local_1d8);
    if (local_1e5 == '\0') {
      if (*(int *)(param_1 + 0x1c) != 0) {
        local_1d4 = (int *)0x0;
        FUN_0059fcd0(*(int *)(param_1 + 0x1c));
        FUN_0042a1e1((int)local_1d8);
        FUN_00431f9e();
        FUN_005b6640(*(int *)(param_1 + 4),(int)local_1d8,0,0);
        FUN_0042a282((int)local_1d8);
      }
      FUN_005a1f60((int)local_1d8);
      FUN_004181f5();
      FUN_0042a282((int)local_1d8);
      puVar11 = (uint *)(*(int *)(param_1 + 0x1c) + 0x148);
      *puVar11 = *puVar11 | 0x1000;
      FUN_0059fcd0(*(int *)(param_1 + 0x1c));
      FUN_00431f9e();
      FUN_005b68f0(*(int *)(param_1 + 4),(int)local_1d8);
      FUN_0042a282((int)local_1d8);
      if ((*(int *)(param_1 + 0xcc) == 0) || (*(int *)(param_1 + 0xcc) == 2)) {
        uVar18 = 0x4020d97c;
      }
      else {
        uVar18 = 0;
      }
      *(undefined4 *)(param_1 + 0x1a0) = uVar18;
    }
    else {
      FUN_004320d2();
    }
  }
  sVar2 = (short)(*(int **)(param_1 + 0xc4))[0x95c];
  if (sVar2 == 0) {
    pcVar6 = (char *)FUN_00462bc4(0,0,**(int **)(param_1 + 0xc4));
    uVar18 = extraout_ECX;
  }
  else {
    puVar8 = (undefined4 *)FUN_004683e0((void *)(sVar2 + -1),*(int *)(DAT_007a08e8 + 0x84));
    pcVar6 = (char *)*puVar8;
    uVar18 = extraout_ECX_00;
  }
  if (pcVar6 != (char *)0x0) {
    FUN_00570060((char *)((int)&uStack_18d + 1),pcVar6);
    FUN_00570060((char *)&local_4c,(char *)((int)&uStack_18d + 1));
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_004320d2();
      DebugBreak();
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      local_1d4 = (int *)0x0;
      FUN_0059fcd0(*(int *)(param_1 + 0x24));
      FUN_0042a1e1((int)local_1d8);
      FUN_00431f9e();
      FUN_005b6640(*(int *)(param_1 + 4),(int)local_1d8,0,0);
      FUN_0042a282((int)local_1d8);
    }
    FUN_005a1f60((int)local_1d8);
    FUN_004181f5();
    FUN_0042a282((int)local_1d8);
    puVar11 = (uint *)(*(int *)(param_1 + 0x24) + 0x148);
    *puVar11 = *puVar11 | 0x1800;
    FUN_0059fcd0(*(int *)(param_1 + 0x24));
    local_1d4 = (int *)0x0;
    FUN_0059fcd0(*(int *)(param_1 + 4));
    FUN_0042a1e1((int)local_1d8);
    FUN_00431f9e();
    FUN_005b68f0(*(int *)(param_1 + 4),(int)local_1d8);
    FUN_0042a282((int)local_1d8);
    local_1ec = 0.0;
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      uVar16 = 0;
      iVar7 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))();
      if (iVar7 != 0) {
        do {
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(uVar16,&local_1ec);
          FUN_005d43e0("g_fWHDmg");
          puVar8 = (undefined4 *)
                   FUN_0059fe10(*(undefined4 *)(param_1 + 0x24),local_1ec,(int *)&local_1e4);
          *(undefined4 **)(param_1 + 100) = puVar8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0;
            puVar8[5] = 2;
          }
          FUN_005d43e0("g_fRadScale");
          puVar8 = (undefined4 *)
                   FUN_0059fe10(*(undefined4 *)(param_1 + 0x24),local_1ec,(int *)&local_1d0);
          *(undefined4 **)(param_1 + 0x60) = puVar8;
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0x3f800000;
            puVar8[5] = 2;
          }
          FUN_0056f0d0();
          if (local_1d0 != 0.0) {
            FUN_0056f0d0();
            local_1d0 = 0.0;
          }
          if (local_1e4 != (int *)0x0) {
            FUN_0056f0d0();
            local_1e4 = (int *)0x0;
          }
          uVar16 = uVar16 + 1;
          uVar9 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))();
        } while (uVar16 < uVar9);
      }
    }
    iVar7 = 0;
    do {
      cVar1 = *(char *)((int)&uStack_18d + iVar7 + 1);
      *(char *)((int)&local_4c + iVar7) = cVar1;
      iVar7 = iVar7 + 1;
    } while (cVar1 != '\0');
    puVar8 = (undefined4 *)&uStack_4d;
    do {
      puVar17 = puVar8;
      puVar8 = (undefined4 *)((int)puVar17 + 1);
    } while (*(char *)((int)puVar17 + 1) != '\0');
    local_1d4 = (int *)0x0;
    *(undefined4 *)((int)puVar17 + 1) = 0x554c425f;
    *(undefined2 *)((int)puVar17 + 5) = 0x52;
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    local_1d4 = (int *)0x0;
    local_4c._0_1_ = 'W';
    local_4c._1_1_ = 'H';
    local_4c._2_1_ = 'E';
    local_4c._3_1_ = 'E';
    builtin_strncpy(acStack_48,"L_GENERIC_BLUR",0xf);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_1d8,0);
    FUN_00431ba0();
    FUN_0042a1e1((int)local_1d8);
    FUN_00431ba0();
    uVar18 = extraout_ECX_01;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x48,puVar5);
    uVar18 = extraout_ECX_02;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x58,puVar5);
    uVar18 = extraout_ECX_03;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x50,puVar5);
    uVar18 = extraout_ECX_04;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x30,puVar5);
    uVar18 = extraout_ECX_05;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x38,puVar5);
    uVar18 = extraout_ECX_06;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    puVar5 = FUN_00462b88();
    FUN_00602f20(param_1 + 0x28,puVar5);
    uVar18 = extraout_ECX_07;
  }
  piVar14 = (int *)(param_1 + 0x1dc);
  local_1dc = 7.00649e-45;
  piVar4 = piVar14;
  do {
    if (*piVar4 != 0) {
      FUN_0056f0d0();
      *piVar4 = 0;
      uVar18 = extraout_ECX_08;
    }
    piVar4 = piVar4 + 1;
    local_1dc = (float)((int)local_1dc + -1);
  } while (local_1dc != 0.0);
  if (*(int *)(param_1 + 0xcc) != -1) {
    FUN_00570730(uVar18,(char *)&local_4c,"%s");
    iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(&local_4c,piVar14);
    if (iVar7 == 0) {
      *piVar14 = 0;
      *(undefined4 *)(param_1 + 0x1f0) = 0xffffffff;
      FUN_004320d2();
      uVar18 = extraout_ECX_09;
    }
    else {
      iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(&local_4c,&local_1e4);
      uVar18 = extraout_ECX_10;
      if (iVar7 != 0) {
        puVar5 = *(undefined1 **)local_1e4[3];
        *(undefined1 *)(param_1 + 499) = puVar5[3];
        *(undefined1 *)(param_1 + 0x1f2) = puVar5[2];
        *(undefined1 *)(param_1 + 0x1f1) = puVar5[1];
        *(undefined1 *)(param_1 + 0x1f0) = *puVar5;
        uVar18 = **(undefined4 **)local_1e4[3];
        piVar4 = (int *)FUN_005d43e0("Colour");
        FUN_005d3d60(*piVar14,piVar4,uVar18);
        if (local_1dc != 0.0) {
          FUN_0056f0d0();
        }
        FUN_0056f0d0();
        uVar18 = extraout_ECX_11;
      }
    }
    FUN_00570730(uVar18,(char *)&local_4c,"%s_BS");
    iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(&local_4c,param_1 + 0x1e0);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 500) = 0xffffffff;
      FUN_004320d2();
      uVar18 = extraout_ECX_12;
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(&local_4c,&local_1e4);
      uVar18 = extraout_ECX_13;
    }
    FUN_00570730(uVar18,(char *)&local_4c,"%s_B");
    iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(&local_4c,param_1 + 0x1e4);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
      FUN_004320d2();
      uVar18 = extraout_ECX_14;
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(&local_4c,&local_1e4);
      uVar18 = extraout_ECX_15;
    }
    FUN_00570730(uVar18,(char *)&local_4c,"%s_LOD");
    iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(&local_4c,param_1 + 0x1e8);
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      *(undefined4 *)(param_1 + 0x1fc) = 0xffffffff;
      FUN_004320d2();
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(&local_4c,&local_1e4);
    }
    iVar7 = 0;
    do {
      cVar1 = *(char *)((int)&uStack_18d + iVar7 + 1);
      *(char *)((int)&local_8c + iVar7) = cVar1;
      iVar7 = iVar7 + 1;
    } while (cVar1 != '\0');
    puVar10 = FUN_006b9da0(&local_8c,'_');
    puVar11 = puVar10;
    do {
      uVar16 = *puVar11;
      *(char *)((int)puVar11 + (int)(local_1cc + -(int)puVar10)) = (char)uVar16;
      puVar11 = (uint *)((int)puVar11 + 1);
    } while ((char)uVar16 != '\0');
    *(undefined1 *)puVar10 = 0;
    pcVar6 = &cStack_8d;
    do {
      pcVar13 = pcVar6;
      pcVar6 = pcVar13 + 1;
    } while (pcVar13[1] != '\0');
    builtin_strncpy(pcVar13 + 1,"_BL",4);
    pcVar6 = local_1cc;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar16 = (int)pcVar6 - (int)local_1cc;
    pcVar6 = &cStack_8d;
    do {
      pcVar13 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar13 != '\0');
    pcVar13 = local_1cc;
    for (uVar9 = uVar16 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
      *pcVar6 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar6 = pcVar6 + 1;
    }
    pcVar6 = _strrchr((char *)&local_8c,0x5f);
    *pcVar6 = '\0';
    iVar7 = 0;
    do {
      pcVar6 = (char *)((int)&local_8c + iVar7);
      *(char *)((int)&local_4c + iVar7) = *pcVar6;
      iVar7 = iVar7 + 1;
    } while (*pcVar6 != '\0');
    iVar7 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))
                      (&local_4c,(undefined4 *)(param_1 + 0x1ec));
    if (iVar7 == 0) {
      *(undefined4 *)(param_1 + 0x1ec) = 0;
      *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
      FUN_004320d2();
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(&local_4c,&local_1e4);
    }
  }
  FUN_00408bbb(DAT_007a08e8);
  FUN_00470bbf(this_00,param_1);
  if (local_1f0 != 0) {
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

