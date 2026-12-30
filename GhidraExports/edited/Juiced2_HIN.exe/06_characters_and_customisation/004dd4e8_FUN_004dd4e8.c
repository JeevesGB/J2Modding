// FUN_004dd4e8 at 004dd4e8

undefined4 __thiscall FUN_004dd4e8(void *this,int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  void *this_00;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *this_01;
  undefined4 extraout_ECX;
  int unaff_EBX;
  float fVar7;
  undefined4 local_40;
  int *local_3c [4];
  int aiStack_2c [4];
  int aiStack_1c [6];
  
  iVar5 = *(int *)((int)this + 0x2c);
  uVar2 = *(undefined4 *)(iVar5 + 0x1c4);
  iVar4 = *(int *)(iVar5 + 0x194);
  iVar5 = *(int *)(iVar5 + 400);
  FUN_004d1876();
  FUN_004d24f0(this_01,param_1,uVar2,(iVar4 - iVar5 >> 2) - 1);
  iVar5 = *(int *)(param_1 + 0x148);
  bVar3 = FUN_0068da30();
  iVar4 = DAT_007a08e8;
  if (((CONCAT31(extraout_var,bVar3) != 0) && (*(int *)((int)this + 0xb8) != 0)) &&
     (fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xbc),
     *(float *)((int)this + 0xbc) = fVar7, 0.5 < fVar7)) {
    iVar4 = FUN_00555d30();
    FUN_004d173e((int)this + 0x34,(char *)(iVar4 + 0x110));
    *(undefined4 *)((int)this + 0xb8) = 0;
    iVar4 = DAT_007a08e8;
  }
  this_00 = *(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_004d1876();
  FUN_004d1994(iVar5);
  local_3c[0] = (int *)((int)this + 0xa0);
  if (*local_3c[0] == 1) {
    iVar5 = FUN_004d1876();
    FUN_004d1eda(iVar5);
  }
  else if (*local_3c[0] != 0) goto LAB_004dd65b;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
LAB_004dd65b:
  if ((*(uint *)(*(int *)((int)this + 0x28) + 0x154) & 0x400) == 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x30) + 0x154);
    *puVar1 = *puVar1 & 0xfffffbff;
    (**(code **)(**(int **)((int)this + 0xb4) + 0x48))(0);
    FUN_0047f22c(*(int *)((int)this + 0xa4) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0xa8) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0xac) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0xb0) + 0x5c);
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0x30) + 0x154);
    *puVar1 = *puVar1 | 0x400;
    FUN_0047f22c(*(int *)((int)this + 0xa4) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0xa8) + 0x5c);
    FUN_0047f22c(*(int *)((int)this + 0xac) + 0x5c);
    local_40 = 0;
    FUN_0047f22c(*(int *)((int)this + 0xb0) + 0x5c);
    (**(code **)(**(int **)((int)this + 0xb4) + 0x48))(1);
    if ((unaff_EBX == 3) || (unaff_EBX == 4)) {
      *(undefined4 *)((int)this + 0xb8) = 1;
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
  }
  if (DAT_00772c0c == '\x16') {
    iVar5 = param_1;
    piVar6 = (int *)FUN_004d728b();
    iVar5 = FUN_004d72cc(piVar6,iVar5,unaff_EBX);
    if (iVar5 == 4) {
      FUN_004d1876();
      iVar5 = FUN_004d1e88();
      if (iVar5 != 0) {
        FUN_0040c436(aiStack_1c);
        FUN_0040c436(aiStack_2c);
        FUN_0040c436(local_3c);
        FUN_005513a0(4,(int *)local_3c,aiStack_2c,aiStack_1c,local_40,1);
        if (local_3c[0] != (int *)0x0) {
          FUN_0056e3b0((int)local_3c[0]);
        }
        if (aiStack_2c[0] != 0) {
          FUN_0056e3b0(aiStack_2c[0]);
        }
        if (aiStack_1c[0] == 0) {
          return 1;
        }
        FUN_0056e3b0(aiStack_1c[0]);
        return 1;
      }
    }
    else {
      if (iVar5 != 0xc) {
        return 1;
      }
      iVar5 = FUN_004d1876();
      FUN_004d1e33(extraout_ECX,iVar5);
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  return 1;
}

