// FUN_005281aa at 005281aa

undefined4 __thiscall FUN_005281aa(void *this,void *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_1c [4];
  undefined4 local_c;
  
  iVar1 = FUN_004c974e();
  FUN_004c93fa(iVar1);
  pcVar2 = (char *)FUN_004f1f5a();
  iVar1 = FUN_004c974e();
  FUN_004c92e7(iVar1,pcVar2);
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
  *(undefined4 *)((int)this + 0x4c) = 0x3c23d70a;
  iVar1 = FUN_0056a1a0("SCROLLBOX",0);
  piVar3 = (int *)FUN_0056a1a0("CENTERBOX",0);
  if (iVar1 != 0) {
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar8 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar7 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar6 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar5 = (float)fVar4;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar1,param_1,0x1a,2,fVar5,fVar6,fVar7,fVar8);
  }
  FUN_004b9dc0(0,0);
  FUN_005285f8(param_1,(int)this);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return 1;
}

