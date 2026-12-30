// FUN_0041e5d3 at 0041e5d3

void FUN_0041e5d3(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *extraout_ECX;
  undefined4 **ppuVar9;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *this;
  void *this_00;
  void *this_01;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  void *extraout_ECX_05;
  void *extraout_ECX_06;
  void *extraout_ECX_07;
  void *pvVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uStack_18;
  undefined4 *local_14;
  int iStack_10;
  
  iVar11 = 0;
  local_14 = (undefined4 *)0x0;
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
    FUN_00517708(1);
  }
  (**(code **)(**(int **)((int)DAT_007a08e8 + 4) + 0x1c))(1);
  puVar13 = *(undefined4 **)(*(int *)(*(int *)((int)DAT_007a08e8 + 0x48) + 8) + 8);
  if (0 < *(int *)((int)DAT_007992a4 + 4)) {
    puVar12 = (undefined4 *)0x0;
    do {
      FUN_00689b00(*(int *)(*(int *)(*(int *)((int)(puVar12 + 6) + (int)DAT_007992a4) + 8) * 0x78 +
                            0x18 + DAT_007992b8),puVar13);
      puVar12 = puVar12 + 0x20;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)((int)DAT_007992a4 + 4));
  }
  iVar11 = *(int *)(param_1[2] + 8);
  iVar2 = (**(code **)*param_1)();
  FUN_0042df5a(iVar2,iVar11);
  FUN_004f6f1e();
  pcVar3 = FUN_00570320();
  if (pcVar3 != (char *)0x0) {
    iVar11 = *(int *)(param_1[2] + 8);
    iVar2 = (**(code **)*param_1)();
    FUN_0042e914(iVar2,iVar11);
  }
  iVar11 = *(int *)(param_1[2] + 8);
  iVar2 = (**(code **)*param_1)();
  FUN_0042f72e(iVar2,iVar11);
  while (iVar11 = (**(code **)(**(int **)(param_1[2] + 8) + 0x50))(), iVar11 == 0) {
    FUN_00639880();
    FUN_00639fb0(extraout_ECX);
  }
  (**(code **)(**(int **)(param_1[2] + 8) + 0x48))();
  if (*(int *)(*(int *)(param_1[2] + 8) + 0x68) == 0) {
    piVar4 = FUN_00571db0();
    puVar13 = (undefined4 *)FUN_0056e300(4,0x10,0,0,piVar4);
    if (puVar13 == (undefined4 *)0x0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      iStack_10 = 0;
      uStack_18 = 1;
      *puVar13 = 0;
    }
    param_1[0xd] = puVar13;
    if ((uStack_18 & 1) == 0) goto LAB_0041e7e6;
    ppuVar9 = &local_14;
  }
  else {
    if (*(int *)((int)DAT_007a08e8 + 0x3c8) != 0) {
      FUN_0040c693();
    }
    piVar4 = FUN_00571db0();
    piVar4 = (int *)FUN_0056e300(4,0x10,0,0,piVar4);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00403157(piVar4,*(int *)(param_1[2] + 8),(int)&stack0xffffffe0);
    }
    param_1[0xd] = piVar4;
    if (*piVar4 != 0) {
      iVar11 = *piVar4;
      iVar2 = *(int *)(iVar11 + 0x94);
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 != iVar2) {
        do {
          if (*(int *)(iVar5 + 0x14) != 0) {
            FUN_005b0690(*(void **)(*(int *)(iVar5 + 0x14) + 0x24),0x41a00000);
          }
          iVar5 = FUN_0040ce35();
        } while (iVar5 != *(int *)(iVar11 + 0x94));
      }
      iStack_10 = 0;
      uStack_18 = 0;
      FUN_00403704("DynamicObjectInit",(int *)&uStack_18,&local_14);
      FUN_0040c66e((int)&local_14);
    }
    ppuVar9 = (undefined4 **)&stack0xffffffe0;
  }
  FUN_0040c66e((int)ppuVar9);
LAB_0041e7e6:
  FUN_0041bcd5();
  FUN_00414e71(*(int *)((int)DAT_007a08e8 + 0x3a4));
  FUN_004f83a8();
  if (param_1[0xc] != 0) {
    FUN_004190c3((void *)(int)*DAT_007992b4);
  }
  FUN_0048d03e(*(int *)(*(int *)((int)DAT_007a08e8 + 0x88) + 0x38));
  pvVar10 = *(void **)(DAT_007992bc + 0x5c);
  puVar13 = (undefined4 *)0x0;
  do {
    FUN_0051c3af(pvVar10,(int)puVar13);
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  } while ((int)puVar13 < 0xc);
  FUN_005190d4(*(int *)(DAT_007992bc + 0x60));
  FUN_00518de1(*(undefined ***)(DAT_007992bc + 0x60));
  if (*(int *)((int)DAT_007a08e8 + 0x364) != 0) {
    FUN_00429ae6(*(int *)((int)DAT_007a08e8 + 0x364));
  }
  puVar12 = (undefined4 *)0x0;
  puVar13 = param_1 + 3;
  do {
    piVar4 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_0056e300(0x570,0x10,0,0,piVar4);
    if (puVar6 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_0040e18f(puVar6,*(int **)(param_1[2] + 8),puVar12);
    }
    puVar12 = (undefined4 *)((int)puVar12 + 1);
    *puVar13 = uVar7;
    puVar13 = puVar13 + 1;
  } while (puVar12 < (undefined4 *)0x5);
  FUN_0041514d(*(int *)((int)DAT_007a08e8 + 0x3a4));
  FUN_0041f8a5((int)param_1);
  puVar13 = (undefined4 *)param_1[0xe];
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[6] = 0;
  puVar13[4] = 0;
  puVar13[5] = 0;
  if (*(int *)((int)DAT_007a08e8 + 0x78) != 0) {
    FUN_0052f140(param_1[2]);
    FUN_004042b8(DAT_007a08e8,*(int *)((int)DAT_007a08e8 + 0x78));
  }
  FUN_0042509c("START_LEFTUPMESHB_C");
  FUN_0042509c("START_RIGHTUPMESHA_C");
  FUN_0042509c("START_LEFTUPMESHA_C");
  FUN_0042509c("START_RIGHTUPMESHB_C");
  FUN_0042509c("START_TOPMESHA_C");
  FUN_0042509c("START_TOPMESHB_C");
  iVar11 = (**(code **)*param_1)();
  if (iVar11 != 0) {
    iVar11 = (**(code **)*param_1)();
    FUN_0041d6fd(iVar11);
  }
  FUN_00409652();
  FUN_004f4e1f();
  uVar7 = extraout_ECX_00;
  if (*(int *)((int)DAT_007a08e8 + 0x42c) == 0) {
    FUN_004677fc(*(void **)((int)DAT_007a08e8 + 0x88));
    uVar7 = extraout_ECX_01;
  }
  if ((*(int *)((int)DAT_007a08e8 + 0x3ac) == 0) && (*(int *)((int)DAT_007a08e8 + 0x414) == 0)) {
    if (param_1[10] == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = FUN_0041c36f(uVar7,0);
    }
    if (*(int *)(iVar11 + 4) == 0) {
      FUN_004f6235(DAT_007992a4,0);
    }
  }
  FUN_00415508();
  pvVar10 = DAT_007a08e8;
  uVar7 = extraout_ECX_02;
  if (*(int *)((int)DAT_007a08e8 + 0x428) != 0) {
    iVar11 = FUN_004f6235(DAT_007992a4,1);
    *(undefined4 *)(*(int *)((int)pvVar10 + 0x3a4) + 0x798) = *(undefined4 *)(iVar11 + 0x2c);
    iVar11 = FUN_004f6235(this,1);
    *(int *)(*(int *)((int)pvVar10 + 0x3a4) + 0x6d0) =
         *(int *)(*(int *)(iVar11 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    iVar11 = FUN_004f6235(this_00,1);
    *(undefined4 *)(*(int *)((int)pvVar10 + 0x3a4) + 0x7c0) = *(undefined4 *)(iVar11 + 0x2c);
    iVar11 = FUN_004f6235(this_01,1);
    pvVar10 = *(void **)((int)pvVar10 + 0x3a4);
    *(int *)((int)pvVar10 + 0x6f8) = *(int *)(*(int *)(iVar11 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8
    ;
    FUN_004152a3(pvVar10,"CircuitChaseCam_1",0,0,0);
    uVar7 = extraout_ECX_03;
  }
  if (param_1[0xc] != 0) {
    FUN_0041925a();
    uVar7 = extraout_ECX_04;
  }
  FUN_00490c8d(uVar7);
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  FUN_0051f5ad();
  iVar11 = FUN_00426119();
  FUN_00426388(iVar11);
  puVar13 = (undefined4 *)param_1[0xe];
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[6] = 0;
  puVar13[4] = 0;
  puVar13[5] = 0;
  if (*(int *)((int)DAT_007a08e8 + 0x68) != 0) {
    FUN_00402014();
  }
  if (*(int *)((int)DAT_007a08e8 + 0x434) != 0) {
    FUN_004010a1();
    DAT_007a9468 = 0x42f00000;
    if (iStack_10 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_14);
    }
    FUN_004c8880();
  }
  if (*(int *)((int)DAT_007a08e8 + 0x3ac) != 0) {
    FUN_00408e32(0xb);
    FUN_00426119();
    FUN_00426499();
    FUN_00417cd4();
    FUN_00420b7f();
    FUN_00426119();
  }
  iVar11 = FUN_00516b31(-1);
  pvVar10 = extraout_ECX_05;
  if ((((*(int *)(iVar11 + 0x960) == 0) && (*(int *)((int)DAT_007a08e8 + 0x428) == 0)) &&
      (iVar11 = *(int *)(*(int *)((int)DAT_007a08e8 + 0x88) + 0x38), *(int *)(iVar11 + 0x10) != 0))
     && (piVar4 = (int *)FUN_00404687(*(undefined4 *)(iVar11 + 0x10),0), pvVar10 = extraout_ECX_06,
        *piVar4 != 0)) {
    piVar4 = FUN_00571db0();
    iVar11 = FUN_0056e300(0x54,0x10,0,0,piVar4);
    if (iVar11 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00497a55((int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c +
                                         DAT_007992a8));
    }
    if (uVar8 != 0) {
      if ((*(uint *)(*(int *)(*(int *)(uVar8 + 4) + 4) + uVar8 + 8) & 0x40000000) != 0) {
        FUN_0056f0d0();
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        puVar1 = (uint *)(*(int *)(*(int *)(uVar8 + 4) + 4) + 8 + uVar8);
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
    }
    uStack_18 = uVar8;
    FUN_0044acb6();
    FUN_00499328();
    pvVar10 = extraout_ECX_07;
  }
  FUN_004152a3(pvVar10,"DriverCam_RightProfileCloseup",0,0,0);
  FUN_0051c885();
  FUN_005f7320(*(int **)((int)DAT_007a08e8 + 4),0);
  if ((*(int *)((int)DAT_007a08e8 + 0x428) != 0) &&
     (uStack_18 = 0, *(int *)(DAT_007d4710 + 0xe4) != 0)) {
    FUN_005dd930(&uStack_18);
  }
  if ((*(int *)((int)DAT_007a08e8 + 0x418) == 0) && (*(int *)((int)DAT_007a08e8 + 0x3c4) != 0)) {
    iVar11 = FUN_004a99a3();
    FUN_004f3ee7(*(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8),
                 (int *)(iVar11 + 0x90));
  }
  return;
}

