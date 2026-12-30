// FUN_004a086b at 004a086b

undefined4 __thiscall FUN_004a086b(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_24;
  undefined4 local_1c [4];
  undefined4 local_c;
  
  piVar1 = FUN_004bd9fa();
  *(int *)((int)this + 0x8c) = piVar1[4] * 0x70 + *piVar1;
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
  iVar2 = FUN_0056a1a0("CLIPBOX",0);
  FUN_0056a1a0("SCROLLBOX_1",0);
  piVar1 = (int *)FUN_0056a1a0("CENTREBOX",0);
  if ((iVar2 != 0) && (piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x4c) = DAT_0078badc;
    local_24 = *(uint *)(*(int *)((int)this + 0x8c) + 0x28);
    fVar4 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar8 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x14))();
    fVar7 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x18))();
    fVar6 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar1 + 0x14))();
    fVar5 = (float)fVar4;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar2,param_1,local_24,2,fVar5,fVar6,fVar7,fVar8);
  }
  FUN_004a0aa2((int)this);
  FUN_004ba02e();
  piVar3 = (int *)FUN_0056a1a0("SCROLLBOX_2",0);
  (**(code **)(**(int **)((int)this + 100) + 0x28))();
  FUN_0047ef5a((int)(piVar3 + 0x36));
  piVar1 = *(int **)((int)this + 100);
  iVar2 = *piVar3;
  (**(code **)(*piVar1 + 0x18))();
  (**(code **)(*piVar1 + 0x14))();
  (**(code **)(iVar2 + 0x10))();
  if (local_24 != 0) {
    FUN_0056e3b0(local_24);
  }
  return 1;
}

