// FUN_00441600 at 00441600

undefined4 __thiscall FUN_00441600(void *this,int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int aiStack_2c [4];
  int local_1c [4];
  undefined4 local_c;
  
  FUN_004152a3(this,"MainToExtras",0,0,0);
  *(undefined4 *)(DAT_007a08e8 + 0x3ac) = 0;
  iVar3 = FUN_0056a1a0("NAME_HEADER",0);
  if (iVar3 != 0) {
    FUN_00564870(iVar3,-1);
  }
  FUN_0040c3c2(local_1c);
  local_c = 0;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 1;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 2;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 3;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 4;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 5;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 6;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  iVar3 = FUN_0056a1a0("MEN_CLIPBOX",0);
  piVar4 = (int *)FUN_0056a1a0("MEN_CENTREBOX",0);
  if ((iVar3 != 0) && (piVar4 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x5c) = 0x3c23d70a;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar11 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar10 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar9 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar8 = (float)fVar7;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0x1c),iVar3,param_1,0xf,2,fVar8,fVar9,fVar10,fVar11);
  }
  uVar6 = 0;
  if ((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c != 0) {
    do {
      FUN_00433834(1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c));
  }
  FUN_004b9dc0(0,1);
  *(undefined4 *)((int)this + 0x9c) = 0;
  uVar5 = FUN_0056a1a0("1_MENU",0);
  *(undefined4 *)((int)this + 0x10) = uVar5;
  uVar5 = FUN_0056a1a0("2_MENU",0);
  *(undefined4 *)((int)this + 0x14) = uVar5;
  uVar5 = FUN_0056a1a0("3_MENU",0);
  *(undefined4 *)((int)this + 0x18) = uVar5;
  puVar2 = (uint *)(*(int *)((int)this + 0x10) + 0x154);
  *puVar2 = *puVar2 | 0x400;
  puVar2 = (uint *)(*(int *)((int)this + 0x14) + 0x154);
  *puVar2 = *puVar2 & 0xfffffbff;
  puVar2 = (uint *)(*(int *)((int)this + 0x18) + 0x154);
  *puVar2 = *puVar2 & 0xfffffbff;
  FUN_004419a1(0);
  *(undefined4 *)((int)this + 0x9c) = 0;
  FUN_00441a2b((int)this);
  *(undefined4 *)((int)this + 0xa0) = 1;
  FUN_00441d8e(param_1);
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  uVar5 = *(undefined4 *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x1c4);
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xa8) = uVar5;
  FUN_0040c436(aiStack_2c);
  FUN_00561300(0,aiStack_2c,-1);
  if (aiStack_2c[0] != 0) {
    FUN_0056e3b0(aiStack_2c[0]);
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  FUN_0040c436(aiStack_2c);
  FUN_00561300(3,aiStack_2c,-1);
  if (aiStack_2c[0] != 0) {
    FUN_0056e3b0(aiStack_2c[0]);
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 | 1;
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

