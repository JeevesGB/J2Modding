// FUN_004a3af3 at 004a3af3

undefined4 __thiscall FUN_004a3af3(void *this,int param_1)

{
  uint *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *extraout_ECX;
  float extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  int unaff_ESI;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *local_34;
  undefined4 *local_30;
  int *local_2c;
  int *local_28;
  float *pfStack_24;
  int local_20;
  undefined4 local_1c [4];
  undefined4 local_c;
  
  uVar3 = FUN_0056a1a0("FINISHLINEBOX01",0);
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("FINISHLINEBOX02",0);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("GI_CLIPPINGBOX",0);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  uVar3 = FUN_0056a1a0("SWAPINFOTICKER",0);
  *(undefined4 *)((int)this + 0x1c) = uVar3;
  uVar3 = FUN_0056a1a0("EDITMENU",0);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  uVar3 = FUN_0056a1a0("TITLE",0);
  *(undefined4 *)((int)this + 0x30) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER1_TEXT1",0);
  *(undefined4 *)((int)this + 0x20) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER2_TEXT1",0);
  *(undefined4 *)((int)this + 0x24) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER1_TEXT2_1",0);
  *(undefined4 *)((int)this + 0x28) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER2_TEXT2_1",0);
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER1_BOX1",0);
  *(undefined4 *)((int)this + 0x34) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER2_BOX1",0);
  *(undefined4 *)((int)this + 0x38) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER1_BOX2",0);
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  uVar3 = FUN_0056a1a0("PLAYER2_BOX2",0);
  *(undefined4 *)((int)this + 0x40) = uVar3;
  local_34 = FUN_004ace01();
  local_34 = local_34 + 3;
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
  local_2c = (int *)FUN_0056a1a0("GI_GRIDCENTREBOX",0);
  iVar4 = FUN_004a8b2b();
  *(undefined4 *)(iVar4 + 0x98) = 0xbcf5c28f;
  *(undefined4 *)(iVar4 + 0x94) = 0xbe333333;
  local_28 = (int *)0x8;
  local_20 = iVar4 + 0x58;
  iVar5 = FUN_004aee6d((int)local_34);
  if (iVar5 == 2) {
    iVar5 = FUN_004a8b2b();
    local_30 = *(undefined4 **)(iVar5 + 0x88);
    puVar7 = local_34;
  }
  else {
    local_30 = (undefined4 *)((int)(extraout_ECX[10] - extraout_ECX[9]) >> 2);
    puVar7 = extraout_ECX;
  }
  if (local_30 == (undefined4 *)0x8) {
    local_30 = (undefined4 *)(((int)(puVar7[10] - puVar7[9]) >> 2) + -1);
  }
  if (puVar7[6] == 10) {
    piVar6 = FUN_004a50c3(&local_28);
    *(undefined4 *)(*piVar6 + 0x1c) = 2;
    if (local_28 != (int *)0x0) {
      FUN_0056f0d0();
    }
    local_28 = (int *)0x2;
    if ((local_34[10] - local_34[9] & 0xfffffffc) == 8) {
      local_30 = (undefined4 *)0x1;
    }
  }
  fVar8 = (float10)(**(code **)(*local_2c + 0x24))();
  pfStack_24 = (float *)&stack0xffffffa8;
  fVar11 = (float)((float10)0.5 - fVar8 * (float10)0.5);
  fVar12 = 0.15;
  fVar9 = extraout_ECX_00;
  fVar10 = extraout_ECX_00;
  fVar8 = (float10)(**(code **)(*local_2c + 0x24))();
  pfVar2 = pfStack_24;
  pfStack_24[1] = 0.15;
  *pfVar2 = (float)((float10)0.5 - fVar8 * (float10)0.5);
  FUN_004a8b2b();
  FUN_004a90ce(*(int *)((int)this + 0x14),param_1,(uint)local_28,fVar9,fVar10,fVar11,fVar12);
  FUN_004b9def(local_30,1);
  FUN_004a50c3(&pfStack_24);
  local_28 = local_34 + 9;
  FUN_004a5a9f(local_28);
  if (pfStack_24 != (float *)0x0) {
    FUN_0056f0d0();
  }
  FUN_004a8b2b();
  FUN_004a9497(iVar4 + 0x58,local_28);
  puVar7 = (undefined4 *)FUN_004c1cae(&pfStack_24);
  local_2c = (int *)*puVar7;
  FUN_00499328();
  piVar6 = local_2c;
  local_28 = (int *)(**(int **)((int)this + 0xc) + 0x10);
  (**(code **)(*local_2c + 0x18))();
  (**(code **)(*piVar6 + 0x14))();
  (*(code *)*local_28)();
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x50) = *(undefined4 *)((int)this + 0x14);
  local_30 = (undefined4 *)(**(int **)((int)this + 0x10) + 0x10);
  (**(code **)(*piVar6 + 0x18))();
  (**(code **)(*piVar6 + 0x14))();
  (*(code *)*local_30)();
  *(undefined4 *)(*(int *)((int)this + 0x10) + 0x50) = *(undefined4 *)((int)this + 0x14);
  piVar6 = FUN_004a50c3(&local_34);
  iVar4 = *(int *)(*piVar6 + 0x1c);
  if (local_34 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (iVar4 == 0) {
    piVar6 = FUN_004a50c3(&local_34);
    *(undefined4 *)(*piVar6 + 0x1c) = 2;
    if (local_34 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    iVar4 = FUN_004a99a3();
    FUN_004b9def(*(undefined4 *)(iVar4 + 0x18),1);
  }
  else {
    piVar6 = FUN_004a50c3(&local_30);
    iVar4 = *(int *)(*piVar6 + 0x1c);
    if (local_30 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar4 != 2) goto LAB_004a40d8;
    piVar6 = FUN_004a50c3(&local_30);
    iVar4 = *(int *)(*piVar6 + 0xc);
    if (local_30 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar4 != 0) {
      piVar6 = FUN_004a50c3(&local_30);
      FUN_004a60ed(*piVar6,unaff_ESI,param_1);
      if (local_30 != (undefined4 *)0x0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0xc4) = 0;
      local_30 = (undefined4 *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x18) + 0x5c);
      puVar1 = (uint *)(*(int *)((int)this + 0x18) + 0x154);
      *puVar1 = *puVar1 | 0x400;
      FUN_00546120();
      local_30 = (undefined4 *)0x1;
      FUN_0047f22c(*(int *)((int)this + 0x1c) + 0x5c);
      FUN_0056a3d0("FRAME",0);
      goto LAB_004a40d8;
    }
  }
  piVar6 = FUN_004a50c3(&local_30);
  FUN_004a62f8(*piVar6,*(int *)((int)this + 0x18),unaff_ESI);
  if (local_30 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  iVar4 = FUN_004a99a3();
  if (*(int *)(iVar4 + 0x49c) != 0) {
    iVar4 = FUN_004a99a3();
    *(undefined4 *)(iVar4 + 0x49c) = 0;
  }
LAB_004a40d8:
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  piVar6 = FUN_004a50c3(&local_30);
  *(undefined4 *)(*piVar6 + 0x24) = 0;
  if (local_30 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xac) = 0xffffffff;
  iVar4 = FUN_004a99a3();
  if (*(int *)(iVar4 + 0x4a0) != 0) {
    FUN_004a99a3();
    FUN_004af168(extraout_ECX_01);
  }
  FUN_004ace01();
  FUN_004ace86(unaff_ESI);
  FUN_00564960();
  uVar3 = 0x3f400000;
  *(undefined4 *)((int)this + 0xd0) = 0x3f400000;
  *(undefined4 *)((int)this + 0xd4) = 0x3f400000;
  FUN_0044f34f(1);
  *(undefined4 *)((int)this + 0xfc) = uVar3;
  *(undefined4 *)((int)this + 0x100) = uVar3;
  FUN_0044f34f(1);
  iVar4 = FUN_004aee6d(unaff_ESI);
  if (iVar4 == 0) {
    FUN_004a4ec2((int)this,param_1);
  }
  else {
    FUN_004a430b(extraout_ECX_02);
    FUN_0056a230("FRAME",0);
  }
  piVar6 = FUN_004a50c3(&local_30);
  *(undefined4 *)(*piVar6 + 0x24) = 0;
  if (local_30 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  piVar6 = FUN_004a50c3(&local_30);
  if (*(int *)(*piVar6 + 0xc) == 0) {
    FUN_004a651a(unaff_ESI,*(int *)((int)this + 0x18));
  }
  if (local_30 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (local_2c != (int *)0x0) {
    FUN_0056e3b0((int)local_2c);
  }
  return 1;
}

