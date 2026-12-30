// FUN_00450b47 at 00450b47

undefined4 __thiscall FUN_00450b47(void *this,undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_1c [4];
  undefined4 local_c;
  
  *(undefined4 *)(DAT_007992ac + 0xc) = 1;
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
  local_c = 7;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 8;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 9;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 10;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xb;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xc;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xd;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xe;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  local_c = 0xf;
  FUN_00444caf(local_1c);
  FUN_00444d8d(local_1c);
  *(undefined4 *)((int)this + 0x4c) = 0x3c23d70a;
  iVar2 = FUN_0056a1a0("SCROLLBOX",0);
  piVar3 = (int *)FUN_0056a1a0("CENTREBOX",0);
  if (iVar2 != 0) {
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar8 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar7 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar6 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar5 = (float)fVar4;
    uVar1 = *(uint *)(DAT_007992a4 + 4);
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar2,param_1,uVar1,2,fVar5,fVar6,fVar7,fVar8);
  }
  iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  iVar2 = *(int *)(*(int *)(iVar2 + 0x270) + 0x17c) + -1;
  *(int *)((int)this + 0x8c) = iVar2;
  FUN_004b9dc0(iVar2,0);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

