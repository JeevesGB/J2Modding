// FUN_004df52f at 004df52f

undefined4 __thiscall FUN_004df52f(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  void *this_01;
  undefined4 extraout_ECX;
  int iVar6;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar5 = *(int *)(param_1 + 0x148);
  iVar6 = *(int *)((int)this + 0x14);
  iVar1 = *(int *)(iVar6 + 0x194);
  iVar2 = *(int *)(iVar6 + 400);
  uVar3 = *(undefined4 *)(iVar6 + 0x1c4);
  FUN_004d1876();
  FUN_004d24f0(this_01,param_1,uVar3,iVar1 - iVar2 >> 2);
  iVar6 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar6 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_004d1876();
  FUN_004d1994(iVar5);
  iVar6 = *(int *)((int)this + 0x18);
  if (iVar6 == 1) {
    FUN_004d1876();
    FUN_004d1e58();
  }
  else if (iVar6 != 0) goto LAB_004df630;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
LAB_004df630:
  if (DAT_00772c0c == '\x17') {
    iVar6 = param_1;
    piVar4 = (int *)FUN_004d728b();
    iVar5 = FUN_004d72cc(piVar4,iVar6,iVar5);
    if (iVar5 == 4) {
      FUN_004d1876();
      iVar5 = FUN_004d1e88();
      if (iVar5 != 0) {
        FUN_0040c436(local_18);
        FUN_0040c436(local_28);
        FUN_0040c436(local_38);
        FUN_005513a0(4,local_38,local_28,local_18,(int *)((int)this + 0x18),1);
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        if (local_18[0] == 0) {
          return 1;
        }
        FUN_0056e3b0(local_18[0]);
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

