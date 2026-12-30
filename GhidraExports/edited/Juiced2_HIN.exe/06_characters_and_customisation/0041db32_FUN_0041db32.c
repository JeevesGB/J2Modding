// FUN_0041db32 at 0041db32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041db32(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  char *pcVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar8;
  uint uVar9;
  void *this;
  undefined4 extraout_ECX_04;
  int *extraout_EDX;
  char *pcVar10;
  undefined4 *unaff_EDI;
  undefined4 *puVar11;
  char *pcVar12;
  byte bVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piStack_1ec;
  int *piStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  int *local_1d8;
  undefined4 uStack_1cd;
  undefined1 auStack_1c8 [43];
  char cStack_19d;
  char acStack_19c [60];
  char acStack_160 [68];
  char acStack_11c [232];
  uint uStack_34;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&piStack_1ec;
  local_1dc = 0;
  param_1[1] = &DAT_0073522c;
  param_1[0x28] = &DAT_007344bc;
  param_1[0x25] = jet::public_interface::IInterface::vftable;
  param_1[0x26] = 0x4001;
  FUN_00579c10();
  FUN_0040a0ce();
  *param_1 = CRaceTrack::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CRaceTrack::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = CRaceTrack::vftable;
  *(int *)((int)param_1 + *(int *)(param_1[1] + 4)) = *(int *)(param_1[1] + 4) + -0x90;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_0057b470("Skinned",0x2800000);
  FUN_0057b470("UI",0x1100000);
  DAT_0078105c = 1;
  *(undefined4 *)(DAT_007a0f48 + 0xd4) = 0;
  FUN_00408e32(1);
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x6c) + 0xbe8) = 0;
  FUN_0040c3a8();
  (**(code **)(*local_1d8 + 0x30))();
  iVar16 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piStack_1e8 = (int *)0x0;
    do {
      iVar2 = *(int *)(*(int *)(DAT_007992a4 + 0x18 + (int)piStack_1e8) + 8) * 0x78;
      FUN_004fefb2(DAT_007992b8,(int)DAT_007992b8 + iVar2 + 0x18,(undefined4 *)0x0,
                   *(int **)((int)DAT_007992b8 + iVar2 + 0xc),
                   *(int **)((int)DAT_007992b8 + iVar2 + 0x10),0,0);
      iVar16 = iVar16 + 1;
      piStack_1e8 = piStack_1e8 + 0x20;
    } while (iVar16 < *(int *)(DAT_007992a4 + 4));
  }
  (**(code **)(*local_1d8 + 0x34))();
  iStack_1e4 = *(int *)(DAT_007a08e8 + 0x88);
  for (iVar16 = *(int *)(iStack_1e4 + 8); iVar16 != *(int *)(iStack_1e4 + 0xc); iVar16 = iVar16 + 4)
  {
    FUN_004597c4();
  }
  (**(code **)(*DAT_007d472c + 0x50))();
  param_1[0xf] = 0;
  param_1[10] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xd] = 0;
  param_1[0x13] = 0;
  piVar3 = FUN_00571db0();
  iVar16 = FUN_0056e300(0x3c,0x10,0,0,piVar3);
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = FUN_004179ef(iVar16);
  }
  param_1[0xe] = iVar16;
  iVar16 = DAT_007a08e8;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  if (*(int *)(iVar16 + 0x68) != 0) {
    iVar16 = *(int *)(iVar16 + 0x370);
    piStack_1e8 = *(int **)(iVar16 + 0x54);
    *(int **)(iVar16 + 0x54) = piStack_1e8;
    FUN_004022ea((float)piStack_1e8,0);
  }
  piVar3 = (int *)FUN_0052c712();
  (**(code **)(*piVar3 + 8))();
  FUN_0040c3a8();
  iVar15 = 3;
  iVar2 = 2;
  iVar16 = 0;
  pcVar4 = (char *)FUN_004f6f3c();
  FUN_00639400(piStack_1e8,(int *)&piStack_1ec,pcVar4,iVar16,iVar2,iVar15);
  iVar16 = 1;
  (**(code **)(*piStack_1ec + 0x40))();
  uStack_1e0 = 0;
  _DAT_007a0fb8 = 2;
  piVar3 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x32c,0x10,0,0,piVar3);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    unaff_EDI = puVar5 + 5;
    iVar2 = 0x18;
    do {
      FUN_0040c3c2(unaff_EDI);
      unaff_EDI = unaff_EDI + 8;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    puVar5[0xca] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
  }
  param_1[0xb] = puVar5;
  piVar3 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x118,0x10,0,0,piVar3);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 0;
    puVar11 = puVar5;
    for (iVar2 = 0x40; puVar11 = puVar11 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar11 = 0;
    }
  }
  param_1[0xc] = puVar5;
  uStack_1cd._1_1_ = 0;
  puVar5 = &uStack_1cd;
  do {
    pcVar4 = (char *)((int)puVar5 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  } while (*pcVar4 != '\0');
  *puVar5 = 0x657665;
  puVar5 = &uStack_1cd;
  do {
    puVar11 = puVar5;
    puVar5 = (undefined4 *)((int)puVar11 + 1);
  } while (*(char *)((int)puVar11 + 1) != '\0');
  *(undefined4 *)((int)puVar11 + 1) = 0x7972645f;
  *(undefined1 *)((int)puVar11 + 5) = 0;
  iVar2 = FUN_005ad160((int *)&stack0xfffffe10,(int *)(DAT_007a08e8 + 4),(int *)&stack0xfffffe08,
                       &uStack_1e0,1);
  if (iVar2 == 0) {
    FUN_004f6f5a();
    FUN_004f6f3c();
    FUN_00570730(extraout_ECX,acStack_11c,
                 "Unable to load atmosphere file \'%s\' (Track: %s, Route: %s)");
    FUN_004320d2();
    _DAT_00000000 = 0;
  }
  pcVar4 = (char *)FUN_004f6f5a();
  pcVar7 = (char *)(unaff_EDI[0x16] + 0x218);
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  piVar3 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x110,0x10,0,0,piVar3);
  if (iVar2 == 0) {
    uVar6 = 0;
    uVar8 = extraout_ECX_00;
  }
  else {
    uVar6 = FUN_0044ea2c("message1_1","message1_2","message1_pipcaption","message1_pipname");
    uVar8 = extraout_ECX_01;
  }
  iVar2 = DAT_007a08e8;
  piVar3 = (int *)(DAT_007a08e8 + 0x428);
  *(undefined4 *)(DAT_007a08e8 + 0x5c) = uVar6;
  if (*piVar3 != 0) {
    piVar3 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x110,0x10,0,0,piVar3);
    if (iVar2 == 0) {
      uVar6 = 0;
      uVar8 = extraout_ECX_02;
    }
    else {
      uVar6 = FUN_0044ea2c("message2_1","message2_2","message2_pipcaption","message2_pipname");
      uVar8 = extraout_ECX_03;
    }
    iVar2 = DAT_007a08e8;
    *(undefined4 *)(DAT_007a08e8 + 0x60) = uVar6;
    if (*(int *)(iVar2 + 0x428) != 0) {
      *(undefined4 *)(unaff_EDI[0x16] + 0x1d0) = 0x3f000000;
    }
  }
  puVar5 = (undefined4 *)FUN_005ad4f0(uVar8,(int)unaff_EDI);
  param_1[0x19] = *puVar5;
  param_1[0x1a] = puVar5[1];
  iVar15 = unaff_EDI[0x16];
  param_1[0x1b] = puVar5[2];
  param_1[0x1d] = *(undefined4 *)(iVar15 + 0x41c);
  param_1[0x1e] = *(undefined4 *)(unaff_EDI[0x16] + 0x420);
  iVar15 = *(int *)(unaff_EDI[0x16] + 0x180);
  (**(code **)(**(int **)(iVar2 + 4) + 0x2c))();
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x20))();
  uVar14 = *(uint *)(unaff_EDI[0x16] + 0x178);
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x24))();
  if (*(int *)(unaff_EDI[0x16] + 0x188) == -1) {
    *(int *)(unaff_EDI[0x16] + 0x188) = 2;
  }
  if (*(int *)(DAT_007a08e8 + 0x58) != 0) {
    FUN_00437068();
  }
  FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
  pcVar7 = (char *)FUN_004f6f1e();
  pcVar4 = acStack_19c;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = &cStack_19d;
  do {
    pcVar7 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar7 != '\0');
  pcVar4[0] = '\\';
  pcVar4[1] = '\0';
  pcVar7 = (char *)FUN_004f6f5a();
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar12 = &cStack_19d;
  do {
    pcVar10 = pcVar12 + 1;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar10 != '\0');
  pcVar10 = pcVar7;
  for (uVar9 = (uint)((int)pcVar4 - (int)pcVar7) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar9 = (int)pcVar4 - (int)pcVar7 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  puVar5 = FUN_0040afe3();
  if (puVar5[7] == 0) {
    pcVar4 = acStack_19c;
    bVar13 = (*(int *)(DAT_007a08e8 + 0x428) == 0) * '\x02' - 3;
    piVar3 = (int *)&stack0xfffffe00;
    FUN_0040afe3();
    FUN_0040b1ea(this,piVar3,pcVar4,iVar15,bVar13);
  }
  piVar3 = (int *)&stack0xfffffdfc;
  FUN_0040afe3();
  FUN_0040b29a(piVar3);
  FUN_0042a213();
  if (iVar16 != 0) {
    FUN_0056f0d0();
  }
  (**(code **)(**(int **)(param_1[2] + 8) + 0x4c))(1);
  iVar2 = *(int *)(*(int *)(param_1[2] + 8) + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc4) = 0xf;
  }
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),(int *)&stack0xfffffdf8,"ai",0,1,3);
  FUN_00493bb1("ai_globals.txt");
  FUN_004f6f5a();
  FUN_00570730(extraout_ECX_04,acStack_160,"%s_aiTweaks.txt");
  FUN_00493bb1(acStack_160);
  param_1[10] = 0;
  FUN_0041e49b((int)param_1);
  FUN_0040c332((int *)&stack0xfffffdf8);
  FUN_0056f0d0();
  *(undefined4 *)(DAT_007a0f48 + 0xb0) = *(undefined4 *)(param_1[2] + 8);
  FUN_00629060();
  FUN_00420333((int)param_1,0,1,0);
  puVar5 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 4) + 4))();
  (**(code **)(*(int *)*puVar5 + 0x2c))(0x3f800000);
  puVar5 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 4) + 8))();
  (**(code **)(*(int *)*puVar5 + 0x2c))(0x3f800000);
  if ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0) &&
     (*(int *)(DAT_007a08e8 + 0x3ac) == 0)) {
    FUN_00420b0a();
    FUN_00428a3f();
    FUN_0041d800();
  }
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) &&
     ((*(int *)(*(int *)(DAT_007a08e8 + 900) + 0x6c) != 0 ||
      ((*(int *)(DAT_007992a8 + 0x48) != 0 && (*(int *)(DAT_007992a8 + 0x34) == 0)))))) {
    FUN_0051712b();
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + (int)DAT_007992b8) +
                    0x114);
    if (iVar2 != 0) {
      FUN_0056f0c0();
    }
    piVar3 = FUN_00571db0();
    puVar5 = (undefined4 *)FUN_0056e300(0x1c4,0x10,0,0,piVar3);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00523379(puVar5,(uint *)&stack0xfffffdec,(int *)&stack0xfffffdf0);
    }
    FUN_0042b5bf();
    FUN_0044acb6();
    FUN_00499328();
    FUN_00523a94();
    FUN_00408cff();
    FUN_005242a4(*extraout_EDX);
    if (iVar16 != 0) {
      FUN_0056f0d0();
    }
    if (iVar2 != 0) {
      FUN_0056f0d0();
    }
    if (uVar14 != 0) {
      FUN_0056f0d0();
    }
  }
  iVar16 = DAT_007a08e8;
  *(undefined1 *)(param_1 + 0x15) = 0;
  piVar3 = FUN_0056f6d0();
  if (piVar3 == (int *)0x0) goto LAB_0041e403;
  if (*(int *)(iVar16 + 0x434) == 0) {
    if (*(int *)(iVar16 + 0x428) == 0) {
      if (*(int *)(iVar16 + 0x418) == 0) {
        piVar3 = FUN_0056f6d0();
      }
      else {
        if ((*(int *)(iVar16 + 0x418) == 1) && (*(int *)(DAT_007992a8 + 0x34) != 0))
        goto LAB_0041e367;
        piVar3 = FUN_0056f6d0();
      }
    }
    else {
      piVar3 = FUN_0056f6d0();
    }
LAB_0041e3ae:
    FUN_0056f650(piVar3);
  }
  else if ((*(int *)(iVar16 + 0x418) == 1) && (*(int *)(DAT_007992a8 + 0x34) != 0)) {
LAB_0041e367:
    piVar3 = FUN_0056f6d0();
    goto LAB_0041e3ae;
  }
  FUN_004c2223((int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c + DAT_007992a8));
  piVar3 = FUN_0056f6d0();
  FUN_0056f650(piVar3);
  FUN_00516b31(-1);
  piVar3 = FUN_0056f6d0();
  FUN_0056f650(piVar3);
  iVar16 = DAT_007a08e8;
LAB_0041e403:
  DAT_0076b3e4 = 0xffffffff;
  *(undefined4 *)(*(int *)(DAT_007992bc + 0x44) + 0x14) = *(undefined4 *)(iVar16 + 0x428);
  FUN_0041daec(1);
  FUN_0040c332((int *)&stack0xfffffe04);
  FUN_0040c332((int *)&stack0xfffffdf4);
  FUN_0040c332((int *)&stack0xfffffdf8);
  FUN_0040c332((int *)&stack0xfffffe00);
  __security_check_cookie(uStack_34 ^ (uint)&stack0xfffffdec);
  return;
}

