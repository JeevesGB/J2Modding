// FUN_00526c06 at 00526c06

undefined4 __thiscall FUN_00526c06(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_64 [4];
  undefined4 local_54;
  
  iVar2 = FUN_004c974e();
  FUN_004c93fa(iVar2);
  FUN_0040c3c2(local_64);
  local_54 = 0;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  local_54 = 1;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  local_54 = 2;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  local_54 = 3;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  local_54 = 4;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  local_54 = 5;
  FUN_00444caf(local_64);
  FUN_00444d8d(local_64);
  *(undefined4 *)((int)this + 0x4c) = 0x3c23d70a;
  iVar2 = FUN_0056a1a0("SCROLLBOX",0);
  piVar3 = (int *)FUN_0056a1a0("CENTERBOX",0);
  if (iVar2 != 0) {
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar8 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))();
    fVar7 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x18))();
    fVar6 = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar3 + 0x14))(extraout_ECX,extraout_ECX);
    fVar5 = (float)fVar4;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),iVar2,param_1,0x10,2,fVar5,fVar6,fVar7,fVar8);
  }
  FUN_004b9dc0(0,0);
  FUN_0052745b();
  FUN_004c2108();
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined4 *)((int)this + 0x8c) = 1;
  if (local_64[0] != 0) {
    FUN_0056e3b0(local_64[0]);
  }
  return 1;
}

