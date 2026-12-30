// FUN_004bfec5 at 004bfec5

void __thiscall FUN_004bfec5(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float local_18 [3];
  float local_c;
  
  iVar9 = 1;
  uVar8 = 0;
  iVar7 = 0;
  uVar6 = 0xffffffff;
  iVar5 = -1;
  uVar4 = 0xffffffff;
  uVar3 = 0xffffffff;
  iVar1 = FUN_004bfd97();
  local_18[0] = (float)*(int *)(iVar1 + 4);
  piVar2 = (int *)FUN_004bfd97();
  local_18[2] = (float)*piVar2;
  local_c = local_18[0];
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  FUN_005ebe40(param_1,(int)this + 0x20,local_18,local_18 + 2,uVar3,uVar4,iVar5,uVar6,iVar7,uVar8,
               iVar9);
  return;
}

