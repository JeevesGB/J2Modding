// FUN_004df7b3 at 004df7b3

undefined4 __thiscall FUN_004df7b3(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *this_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *this_01;
  undefined4 extraout_ECX;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar6 = *(int *)(param_1 + 0x148);
  iVar4 = *(int *)((int)this + 0x14);
  iVar1 = *(int *)(iVar4 + 0x194);
  iVar2 = *(int *)(iVar4 + 400);
  uVar3 = *(undefined4 *)(iVar4 + 0x1c4);
  FUN_004d1876();
  FUN_004d24f0(this_01,param_1,uVar3,iVar1 - iVar2 >> 2);
  iVar4 = DAT_007a08e8;
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  iVar4 = *(int *)((int)this + 0x18);
  if (iVar4 == 1) {
    iVar4 = FUN_004d1876();
    FUN_004d1eda(iVar4);
  }
  else if (iVar4 != 0) goto LAB_004df8a7;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
LAB_004df8a7:
  FUN_004d1876();
  FUN_004d1994(iVar6);
  if (DAT_00772c0c == '\x18') {
    iVar4 = param_1;
    piVar5 = (int *)FUN_004d728b();
    iVar6 = FUN_004d72cc(piVar5,iVar4,iVar6);
    if (iVar6 == 4) {
      FUN_004d1876();
      iVar6 = FUN_004d1e88();
      if (iVar6 != 0) {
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
      if (iVar6 != 0xc) {
        return 1;
      }
      iVar6 = FUN_004d1876();
      FUN_004d1e33(extraout_ECX,iVar6);
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  return 1;
}

