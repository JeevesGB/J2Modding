// FUN_004a51a2 at 004a51a2

undefined4 __thiscall FUN_004a51a2(void *this,int param_1)

{
  uint *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  float extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_ESI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  void *pvVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  int *piStack_50;
  uint local_48;
  int *piStack_44;
  float *pfStack_40;
  int aiStack_3c [2];
  undefined1 auStack_34 [8];
  int iStack_2c;
  undefined4 local_1c [4];
  undefined4 local_c;
  
  iVar14 = 1;
  pvVar12 = this;
  iVar3 = FUN_004a99a3();
  FUN_004aa90b(pvVar12,iVar3,iVar14);
  uVar4 = FUN_0056a1a0("FINISHLINEBOX01",0);
  *(undefined4 *)((int)this + 0xc) = uVar4;
  uVar4 = FUN_0056a1a0("FINISHLINEBOX02",0);
  *(undefined4 *)((int)this + 0x10) = uVar4;
  uVar4 = FUN_0056a1a0("GI_CLIPPINGBOX",0);
  *(undefined4 *)((int)this + 0x14) = uVar4;
  uVar4 = FUN_0056a1a0("EDITMENU",0);
  *(undefined4 *)((int)this + 0x18) = uVar4;
  uVar4 = FUN_0056a1a0("TITLE",0);
  *(undefined4 *)((int)this + 0x1c) = uVar4;
  iVar3 = FUN_004a99a3();
  piVar5 = FUN_004ac8b5(iVar3);
  FUN_0040c3c2(local_1c);
  local_c = 0;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 1;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 2;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 3;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 4;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 5;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 6;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 7;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 8;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 9;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 10;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 0xb;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 0;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 1;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 2;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  local_c = 3;
  FUN_00444caf(local_1c);
  FUN_004a8b2b();
  FUN_00444d8d(local_1c);
  piVar6 = (int *)FUN_0056a1a0("GI_GRIDCENTREBOX",0);
  iVar3 = FUN_004a8b2b();
  *(undefined4 *)(iVar3 + 0x98) = DAT_0078c778;
  iVar3 = FUN_004a8b2b();
  *(undefined4 *)(iVar3 + 0x94) = DAT_0078c77c;
  local_48 = 8;
  if (piVar5[6] == 10) {
    local_48 = 2;
  }
  fVar8 = (float10)(**(code **)(*piVar6 + 0x24))();
  pfStack_40 = (float *)&stack0xffffff90;
  fVar13 = (float)((float10)0.5 - fVar8 * (float10)0.5);
  fVar10 = extraout_ECX;
  fVar11 = extraout_ECX;
  fVar15 = DAT_0078c780;
  fVar8 = (float10)(**(code **)(*piVar6 + 0x24))();
  pfVar2 = pfStack_40;
  pfStack_40[1] = DAT_0078c780;
  *pfVar2 = (float)((float10)0.5 - fVar8 * (float10)0.5);
  FUN_004a8b2b();
  FUN_004a8b2b();
  FUN_004a90ce(*(int *)((int)this + 0x14),param_1,local_48,fVar10,fVar11,fVar13,fVar15);
  iVar3 = FUN_004a8b2b();
  uVar4 = *(undefined4 *)(iVar3 + 0x88);
  FUN_004a8b2b();
  FUN_004b9def(uVar4,1);
  iVar3 = FUN_004a8b2b();
  FUN_004a8b2b();
  pfStack_40 = (float *)(piVar5 + 9);
  FUN_004a9497(iVar3 + 0x58,(int *)pfStack_40);
  FUN_004a8b2b();
  puVar7 = (undefined4 *)FUN_004c1cae(aiStack_3c);
  piStack_44 = (int *)*puVar7;
  FUN_00499328();
  FUN_004a8b2b();
  puVar7 = (undefined4 *)FUN_004c1cae(auStack_34);
  piVar6 = (int *)*puVar7;
  FUN_00499328();
  iVar3 = **(int **)((int)this + 0xc);
  (**(code **)(*piVar6 + 0x18))();
  (**(code **)(*piStack_44 + 0x14))();
  (**(code **)(iVar3 + 0x10))();
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x50) = *(undefined4 *)((int)this + 0x14);
  iVar3 = **(int **)((int)this + 0x10);
  (**(code **)(*piStack_50 + 0x18))();
  (**(code **)(*piVar5 + 0x14))();
  (**(code **)(iVar3 + 0x10))();
  *(undefined4 *)(*(int *)((int)this + 0x10) + 0x50) = *(undefined4 *)((int)this + 0x14);
  piVar5 = FUN_004a50c3(&piStack_44);
  iVar3 = *(int *)(*piVar5 + 0x1c);
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  piVar5 = FUN_004a50c3(&piStack_44);
  if (iVar3 == 0) {
    *(undefined4 *)(*piVar5 + 0x1c) = 2;
    if (piStack_44 != (int *)0x0) {
      FUN_0056f0d0();
    }
    iVar3 = FUN_004a99a3();
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    FUN_004a8b2b();
    FUN_004b9def(uVar4,1);
  }
  else {
    iVar3 = *(int *)(*piVar5 + 0x1c);
    if (piStack_44 != (int *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar3 != 2) goto LAB_004a5745;
    piVar5 = FUN_004a50c3(&piStack_44);
    iVar3 = *(int *)(*piVar5 + 0xc);
    if (piStack_44 != (int *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar3 != 0) {
      piVar5 = FUN_004a50c3(&piStack_44);
      FUN_004a60ed(*piVar5,unaff_ESI,param_1);
      if (piStack_44 != (int *)0x0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0xc4) = 0;
      piStack_44 = (int *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
      puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x154);
      *puVar1 = *puVar1 | 0x400;
      FUN_00546120();
      FUN_0056a3d0("HIDE_",0);
      FUN_0056a230("SELECTARROWS",0);
      goto LAB_004a5745;
    }
  }
  piVar5 = FUN_004a50c3(&piStack_44);
  FUN_004a62f8(*piVar5,*(int *)((int)this + 0x18),unaff_ESI);
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  iVar3 = FUN_004a99a3();
  if (*(int *)(iVar3 + 0x49c) != 0) {
    iVar3 = FUN_004a99a3();
    *(undefined4 *)(iVar3 + 0x49c) = 0;
  }
  piStack_44 = (int *)0x1;
  FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
  puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x154);
  *puVar1 = *puVar1 & 0xfffffbff;
  FUN_0056a230("HIDE_",0);
  FUN_0056a3d0("SELECTARROWS",0);
LAB_004a5745:
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  piVar5 = FUN_004a50c3(&piStack_44);
  *(undefined4 *)(*piVar5 + 0x24) = 0;
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  *(undefined4 *)((int)this + 0x38) = 0xffffffff;
  iVar3 = FUN_004a99a3();
  if (*(int *)(iVar3 + 0x4a0) != 0) {
    FUN_004a99a3();
    FUN_004af168(extraout_ECX_00);
  }
  piVar5 = FUN_004a50c3(&piStack_44);
  iVar3 = *(int *)(*piVar5 + 0x1c);
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (iVar3 == 0) {
    FUN_00564960();
  }
  else {
    FUN_00564870(*(int *)((int)this + 0x1c),-1);
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  piVar5 = FUN_004a50c3(&piStack_44);
  if (*(int *)(*piVar5 + 0xc) == 0) {
    FUN_004a651a(unaff_ESI,*(int *)((int)this + 0x18));
  }
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)((int)this + 0x54) = 1;
  FUN_004a50c3(&piStack_44);
  FUN_004a5a9f(piStack_50);
  if (piStack_44 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_00558c20(*(undefined4 *)((int)this + 0x18),1);
  FUN_0040c3c2(aiStack_3c);
  FUN_0040c480(aiStack_3c);
  FUN_00561300(1,aiStack_3c,-1);
  uVar4 = FUN_0056a1a0("SELECTARROWS_LEFT01",0);
  *(undefined4 *)((int)this + 0x58) = uVar4;
  uVar4 = FUN_0056a1a0("SELECTARROWS_LEFT02",0);
  *(undefined4 *)((int)this + 0x5c) = uVar4;
  uVar4 = FUN_0056a1a0("SELECTARROWS_RIGHT01",0);
  *(undefined4 *)((int)this + 0x60) = uVar4;
  uVar4 = FUN_0056a1a0("SELECTARROWS_RIGHT02",0);
  *(undefined4 *)((int)this + 100) = uVar4;
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x58) + 0x14))();
  piStack_44 = (int *)(float)(fVar8 - (float10)DAT_00795678);
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x58) + 0x18))();
  pfStack_40 = (float *)(float)fVar8;
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x58) + 0x14))();
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 0x58) + 0x18))();
  *(int **)((int)this + 0x70) = piStack_44;
  *(float **)((int)this + 0x74) = pfStack_40;
  *(float *)((int)this + 0x80) = (float)fVar8;
  *(float *)((int)this + 0x84) = (float)fVar9;
  *(int **)((int)this + 0xa0) = piStack_44;
  *(float **)((int)this + 0xa4) = pfStack_40;
  *(float *)((int)this + 0xb0) = (float)fVar8;
  *(float *)((int)this + 0xb4) = (float)fVar9;
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x60) + 0x14))();
  piStack_44 = (int *)(float)(fVar8 + (float10)0.05);
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x60) + 0x18))();
  pfStack_40 = (float *)(float)fVar8;
  fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x60) + 0x14))();
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 0x60) + 0x18))();
  *(int **)((int)this + 0xd0) = piStack_44;
  *(float **)((int)this + 0xd4) = pfStack_40;
  *(float *)((int)this + 0xe0) = (float)fVar8;
  *(float *)((int)this + 0xe4) = (float)fVar9;
  *(int **)((int)this + 0x100) = piStack_44;
  *(float **)((int)this + 0x104) = pfStack_40;
  *(float *)((int)this + 0x110) = (float)fVar8;
  *(float *)((int)this + 0x114) = (float)fVar9;
  *(undefined4 *)((int)this + 0x34) = 1;
  if (aiStack_3c[0] != 0) {
    FUN_0056e3b0(aiStack_3c[0]);
  }
  if (iStack_2c != 0) {
    FUN_0056e3b0(iStack_2c);
  }
  return 1;
}

