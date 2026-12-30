// FUN_004bb8d9 at 004bb8d9

undefined4 __thiscall FUN_004bb8d9(void *this,undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_1c [4];
  undefined4 local_c;
  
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
  iVar3 = FUN_0056a1a0("CLIPBOX",0);
  FUN_0056a1a0("SCROLLBOX_1",0);
  piVar4 = (int *)FUN_0056a1a0("CENTREBOX",0);
  piVar5 = FUN_004be809();
  iVar1 = *piVar5;
  if ((iVar3 != 0) && (piVar4 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x4c) = DAT_0078badc;
    uVar2 = *(uint *)(iVar1 + 0x24);
    fVar6 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar10 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar9 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar4 + 0x18))();
    fVar8 = (float)fVar6;
    fVar6 = (float10)(**(code **)(*piVar4 + 0x14))(extraout_ECX,extraout_ECX);
    fVar7 = (float)fVar6;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar3,param_1,uVar2,2,fVar7,fVar8,fVar9,fVar10);
  }
  FUN_004bbabd(this);
  *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 5;
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

