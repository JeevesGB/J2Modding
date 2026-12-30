// FUN_0044749f at 0044749f

void __thiscall FUN_0044749f(void *this,int param_1)

{
  byte *pbVar1;
  bool bVar2;
  void *pvVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  float10 fVar10;
  float fVar11;
  float fVar12;
  char *pcVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float local_9c;
  int local_98;
  int local_94 [4];
  undefined4 local_84;
  void *local_80;
  float *pfStack_7c;
  uint local_78;
  undefined **ppuStack_74;
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_9c;
  local_78 = 0;
  local_98 = param_1;
  local_80 = this;
  FUN_0041c384();
  iVar15 = 0;
  pcVar13 = "Race_Ends";
  FUN_00408cff();
  FUN_0040119c();
  iVar15 = FUN_0056a1a0(pcVar13,iVar15);
  if (iVar15 != 0) {
    FUN_00564ad0(iVar15);
  }
  FUN_0040c3c2(local_94);
  iVar15 = DAT_007992b4;
  *(undefined4 *)((int)this + 0xb0) = 0;
  if (*(char *)(iVar15 + 0x18) < '\x04') {
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("CLIPPINGBOX",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_CENTREBOX",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_GREYBOX",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_CARINFOBOX",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_TIMEBOX",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_POSITION",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_CHARACTERFRAME",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_CHARACTERPHOTO",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_TIME",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_DRIVERNAME",0);
    FUN_0047f22c(iVar15 + 0x5c);
    local_9c = 1.4013e-45;
    iVar15 = FUN_0056a1a0("SCROLL_CARNAMETEXT",0);
    FUN_0047f22c(iVar15 + 0x5c);
  }
  else {
    local_84 = 0;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 1;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 2;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 3;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 4;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 5;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 6;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 7;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 8;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 9;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    local_84 = 10;
    FUN_00444caf(local_94);
    FUN_00444d8d(local_94);
    piVar5 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
    if (piVar5 != (int *)0x0) {
      fVar10 = (float10)(**(code **)(*piVar5 + 0x18))();
      pfStack_7c = (float *)(float)fVar10;
      fVar10 = (float10)(**(code **)(*piVar5 + 0x14))();
      fVar14 = (float)fVar10;
      fVar10 = (float10)(**(code **)(*piVar5 + 0x18))();
      local_9c = (float)fVar10;
      fVar11 = extraout_ECX;
      fVar12 = extraout_ECX;
      fVar16 = (float)pfStack_7c;
      pfStack_7c = (float *)&stack0xffffff48;
      fVar10 = (float10)(**(code **)(*piVar5 + 0x14))();
      pfVar4 = pfStack_7c;
      *pfStack_7c = (float)fVar10;
      pfVar4[1] = local_9c;
      local_9c = (float)(int)*(char *)(DAT_007992b4 + 0x18);
      FUN_004a8b2b();
      FUN_004a9037((void *)((int)this + 0x24),(int)piVar5,local_98,(int)local_9c - 3,1,fVar11,fVar12
                   ,fVar14,fVar16);
      *(undefined4 *)((int)local_80 + 0xb0) = 1;
    }
  }
  pvVar3 = local_80;
  iVar15 = DAT_007a08e8;
  *(undefined4 *)((int)local_80 + 0x20) = 0;
  *(undefined4 *)((int)local_80 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)local_80 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)local_80 + 0x10) = 0xffffffff;
  *(undefined4 *)((int)local_80 + 0x14) = 0xffffffff;
  (**(code **)(**(int **)(iVar15 + 0x3d8) + 0x34))();
  iVar6 = FUN_00516b31(-1);
  iVar15 = local_98;
  if ((((*(int *)(iVar6 + 0x960) != 0) || (*(int *)(DAT_007a08e8 + 0x434) != 0)) ||
      (*(int *)(DAT_007992a8 + 0x14) != 0)) || (*(int *)(DAT_007992a8 + 0x24) == 2)) {
    pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(int *)(DAT_007992a8 + 0x18) == 0xc) {
    pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar6 = DAT_007992bc;
  *(undefined4 *)((int)pvVar3 + 0xa8) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x7c) = 0x41700000;
  *(undefined4 *)((int)pvVar3 + 0xac) = 0;
  pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 & 0xfe;
  pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  iVar6 = FUN_00516b31(-1);
  iVar7 = FUN_0051b07e(iVar6);
  iVar6 = extraout_EDX;
  if (iVar7 != 0) {
    FUN_004f6235(DAT_007992a4,0);
    iVar7 = FUN_004f7741();
    iVar6 = DAT_007a08e8;
    iVar15 = local_98;
    if (2 < iVar7) {
      pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x7a);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(local_98 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      FUN_0040a185(0x33,0);
      *(undefined4 *)((int)pvVar3 + 0xac) = 1;
      iVar6 = DAT_007a08e8;
      iVar15 = local_98;
    }
  }
  if (((*(int *)(iVar6 + 0x428) != 0) ||
      (iVar7 = FUN_00516b31(-1), iVar6 = extraout_EDX_00, *(int *)(iVar7 + 0x960) != 0)) ||
     ((*(int *)(extraout_EDX_00 + 0x434) != 0 ||
      ((*(int *)((int)pvVar3 + 0xac) != 0 ||
       ((float)(int)*(float *)(*(int *)(extraout_EDX_00 + 0x3dc) + 0xb4) <
        *(float *)(*(int *)(extraout_EDX_00 + 0x3dc) + 0x139a8))))))) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(int *)(iVar6 + 0x434) == 0) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    iVar6 = *(int *)(DAT_007992a8 + 0x18);
    if (((iVar6 == 8) || (iVar6 == 9)) || (iVar6 == 10)) {
      pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar6 = FUN_00516b31(-1);
  uVar9 = extraout_ECX_00;
  if ((*(int *)(iVar6 + 0x960) == 0) && (*(char *)(DAT_007992a8 + 0x20) < '\x02')) {
    uVar8 = FUN_004c20eb();
    uVar9 = extraout_ECX_01;
    if (uVar8 != 0xffffffff) {
      FUN_004c20eb();
      FUN_005914f0();
      local_78 = 1;
      iVar6 = FUN_004c2137();
      uVar9 = extraout_ECX_02;
      iVar15 = local_98;
      if (iVar6 == 0) goto LAB_00447a8d;
    }
    bVar2 = false;
  }
  else {
LAB_00447a8d:
    bVar2 = true;
  }
  if ((local_78 & 1) != 0) {
    ppuStack_74 = jet::Network::User::vftable;
  }
  if (bVar2) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  local_9c = 0.0;
  do {
    local_9c = (float)((int)local_9c + 1);
    FUN_00570730(uVar9,acStack_2c,"%i_CHARACTERPHOTO");
    iVar6 = FUN_0056a1a0(acStack_2c,0);
    uVar9 = extraout_ECX_03;
    if (iVar6 != 0) {
      FUN_00548270((char *)0x0);
      uVar9 = extraout_ECX_04;
    }
  } while ((int)local_9c < 3);
  iVar6 = 0;
  local_98 = 0;
  if (*(char *)(DAT_007992b4 + 0x18) != 3 && -1 < *(char *)(DAT_007992b4 + 0x18) + -3) {
    do {
      if (*(int *)(*(int *)(*(int *)((int)local_80 + 0x84) + 0x24 + iVar6) + 0x2c8) != 0) {
        FUN_00548270((char *)0x0);
      }
      local_98 = local_98 + 1;
      iVar6 = iVar6 + 0x4c;
    } while (local_98 < *(char *)(DAT_007992b4 + 0x18) + -3);
  }
  *(undefined4 *)((int)local_80 + 0xa4) = 1;
  if (*(int *)(DAT_007992a8 + 0x18) == 0xb) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar6 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
  if (iVar6 == 0) {
    pbVar1 = (byte *)(*(int *)(iVar15 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  if (local_94[0] != 0) {
    FUN_0056e3b0(local_94[0]);
  }
  __security_check_cookie(local_c ^ (uint)&local_9c);
  return;
}

