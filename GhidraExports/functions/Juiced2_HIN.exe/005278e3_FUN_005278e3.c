// FUN_005278e3 at 005278e3

undefined4 __thiscall FUN_005278e3(void *this,void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int local_1c [4];
  undefined4 local_c;
  
  iVar1 = FUN_004c974e();
  FUN_004c93fa(iVar1);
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
  *(undefined4 *)((int)this + 0x4c) = 0x3c23d70a;
  iVar1 = FUN_0056a1a0("SCROLLBOX",0);
  piVar2 = (int *)FUN_0056a1a0("CENTERBOX",0);
  if (iVar1 != 0) {
    fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
    fVar7 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*piVar2 + 0x14))();
    fVar6 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
    fVar5 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*piVar2 + 0x14))(extraout_ECX,extraout_ECX);
    fVar4 = (float)fVar3;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar1,param_1,0x1a,2,fVar4,fVar5,fVar6,fVar7);
  }
  FUN_004b9dc0(0,0);
  FUN_00527d9f(param_1,(int)this);
  *(undefined4 *)((int)this + 0x8c) = 1;
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

