// FUN_0051278e at 0051278e

void FUN_0051278e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  void *this;
  void *extraout_ECX_02;
  void *pvVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  char *pcVar13;
  undefined1 auStack_b4 [4];
  int local_b0;
  void *local_ac;
  undefined4 local_a8;
  int local_a4 [4];
  undefined4 local_94;
  float fStack_90;
  float fStack_8c;
  uint local_80 [4];
  char acStack_70 [32];
  int local_50 [17];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_b4;
  local_a8 = param_1;
  FUN_0040c3c2(local_80);
  piVar1 = local_50;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  iVar4 = 0;
  piVar1 = (int *)FUN_005169e2();
  if (0 < (int)(piVar1[1] - *piVar1 & 0xfffffffcU)) {
    do {
      FUN_005169e2();
      iVar2 = FUN_0046b2d7();
      local_50[iVar2] = local_50[iVar2] + 1;
      iVar4 = iVar4 + 1;
      piVar1 = (int *)FUN_005169e2();
    } while (iVar4 < piVar1[1] - *piVar1 >> 2);
  }
  FUN_0040c3c2(local_a4);
  local_94 = 0;
  FUN_00444caf(local_a4);
  pvVar6 = (void *)(local_b0 + 0x14);
  FUN_00444d8d(local_a4);
  local_94 = 1;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 2;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 3;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 4;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 5;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 6;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  local_94 = 7;
  FUN_00444caf(local_a4);
  FUN_00444d8d(local_a4);
  piVar1 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
  if (piVar1 != (int *)0x0) {
    fVar8 = (float10)(**(code **)(*piVar1 + 0x18))();
    local_ac = (void *)(float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar1 + 0x14))();
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar12 = (float)local_ac;
    local_ac = (void *)(float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar1 + 0x14))(extraout_ECX,extraout_ECX);
    fVar9 = (float)fVar8;
    pvVar10 = local_ac;
    FUN_004a8b2b();
    FUN_004a9037(pvVar6,(int)piVar1,local_a8,10,2,fVar9,(float)pvVar10,fVar11,fVar12);
  }
  iVar4 = 0;
  *(undefined4 *)(local_b0 + 0x94) = 0;
  local_ac = (void *)0x9;
  do {
    piVar1 = (int *)(local_b0 + 0x74);
    iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *piVar1) + 0xf8);
    if (iVar2 != 0) {
      FUN_00564ad0(iVar2);
      FUN_00564870(iVar2,-1);
    }
    if (*(int *)(*(int *)(iVar4 + 0x24 + *piVar1) + 0x2c8) != 0) {
      switch(local_ac) {
      case (void *)0x1:
        pcVar13 = "LeagueSponsor_7";
        break;
      case (void *)0x2:
        pcVar13 = "LeagueSponsor_6";
        break;
      case (void *)0x3:
        pcVar13 = "LeagueSponsor_5";
        break;
      case (void *)0x4:
        pcVar13 = "LeagueSponsor_4";
        break;
      case (void *)0x5:
        pcVar13 = "LeagueSponsor_3";
        break;
      case (void *)0x6:
        pcVar13 = "LeagueSponsor_2";
        break;
      case (void *)0x7:
        pcVar13 = "LeagueSponsor_1";
        break;
      case (void *)0x8:
        pcVar13 = "LeagueSponsor_World";
        break;
      case (void *)0x9:
        pcVar13 = "LeagueSponsor_Elite";
        break;
      default:
        pcVar13 = "LeagueSponsor_Rookie";
      }
      FUN_00548270(pcVar13);
    }
    iVar2 = FUN_00516b31(-1);
    if (*(int *)(iVar2 + 4) < (int)local_ac) {
      iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *piVar1) + 0x1e0);
      uVar5 = 0;
      if (iVar2 != 0) {
        FUN_00564ad0(iVar2);
        uVar5 = extraout_ECX_01;
      }
      if (*(int *)(*(int *)(iVar4 + 0x24 + *piVar1) + 0x16c) != 0) {
        FUN_00570730(uVar5,acStack_70,"0%%");
        FUN_00564960();
      }
      iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *(int *)(local_b0 + 0x74)) + 0x254);
      if (iVar2 != 0) {
        fStack_90 = 0.0;
        FUN_0047f22c(iVar2 + 0x5c);
      }
      iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *(int *)(local_b0 + 0x74)) + 0x33c);
      if (iVar2 != 0) {
        fStack_90 = 0.0;
        goto LAB_00512bac;
      }
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x24 + *piVar1);
      if (*(int *)(iVar2 + 0x1e0) != 0) {
        FUN_00570730(iVar2,acStack_70,"%d");
        FUN_00564960();
      }
      if (*(int *)(*(int *)(iVar4 + 0x24 + *(int *)(local_b0 + 0x74)) + 0x16c) != 0) {
        iVar2 = FUN_00516b31(-1);
        FUN_0051a5dc(local_ac,iVar2);
        FUN_00570730(extraout_ECX_00,acStack_70,"%d%%");
        FUN_00564960();
      }
      iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *(int *)(local_b0 + 0x74)) + 0x254);
      if (iVar2 != 0) {
        fStack_90 = 1.4013e-45;
        FUN_0047f22c(iVar2 + 0x5c);
      }
      iVar2 = *(int *)(*(int *)(iVar4 + 0x24 + *(int *)(local_b0 + 0x74)) + 0x33c);
      if (iVar2 != 0) {
        fStack_90 = 1.4013e-45;
LAB_00512bac:
        FUN_0047f22c(iVar2 + 0x5c);
      }
    }
    iVar4 = iVar4 + 0x4c;
    local_ac = (void *)((int)local_ac + -1);
    if (0x2f7 < iVar4) {
      FUN_0056a1a0("menu",0);
      iVar4 = FUN_00516b31(-1);
      FUN_00555530(9 - *(int *)(iVar4 + 4));
      iVar2 = 0;
      iVar4 = FUN_00516b31(-1);
      FUN_004b9dc0(9 - *(int *)(iVar4 + 4),iVar2);
      iVar2 = FUN_00516b31(-1);
      iVar7 = 0;
      iVar4 = local_b0;
      if (*(int *)(iVar2 + 4) < 4) {
        fStack_8c = -0.0 - *(float *)(local_b0 + 0x4c);
        *(undefined4 *)(local_b0 + 0x94) = 6;
        do {
          FUN_004b9cb3("SELECT",(int *)(local_b0 + 0x74),0.0,fStack_8c);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(local_b0 + 0x94));
      }
      else {
        fStack_8c = -0.0 - *(float *)(local_b0 + 0x4c);
        iVar2 = 9 - *(int *)(iVar2 + 4);
        *(int *)(local_b0 + 0x94) = iVar2;
        if (0 < iVar2) {
          do {
            FUN_004b9cb3("SELECT",(int *)(local_b0 + 0x74),0.0,fStack_8c);
            iVar7 = iVar7 + 1;
            iVar4 = local_b0;
          } while (iVar7 < *(int *)(local_b0 + 0x94));
        }
      }
      iVar2 = FUN_0056a1a0("CASH",0);
      if (iVar2 != 0) {
        FUN_0040c3c2(&fStack_90);
        fStack_8c = fStack_90;
        FUN_0040c515((uint *)&fStack_90);
        FUN_0040c515((uint *)&fStack_90);
        iVar2 = FUN_00516b31(-1);
        FUN_00407ccd(this,*(int *)(iVar2 + 0x14));
        FUN_0040c4c2((uint *)&fStack_90);
        FUN_005649e0();
        if (fStack_90 != 0.0) {
          FUN_0056e3b0((int)fStack_90);
        }
      }
      piVar1 = (int *)FUN_005169e2();
      pvVar6 = (void *)*piVar1;
      iVar2 = piVar1[1] - (int)pvVar6 >> 2;
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = FUN_0046b455();
          iVar7 = iVar7 + iVar3;
          iVar2 = iVar2 + -1;
          pvVar6 = extraout_ECX_02;
        } while (iVar2 != 0);
      }
      FUN_00407ccd(pvVar6,iVar7);
      FUN_0040c480(local_80);
      FUN_0040c4c2(local_80);
      FUN_0040c4c2(local_80);
      FUN_0056a1a0("cars",0);
      FUN_005649e0();
      *(undefined4 *)(iVar4 + 0x10) = 0;
      if (local_a4[0] != 0) {
        FUN_0056e3b0(local_a4[0]);
      }
      if (local_80[0] != 0) {
        FUN_0056e3b0(local_80[0]);
      }
      __security_check_cookie(local_c ^ (uint)auStack_b4);
      return;
    }
  } while( true );
}

