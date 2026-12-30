// FUN_004df032 at 004df032

undefined4 __thiscall FUN_004df032(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = DAT_007a08e8;
  iVar3 = *(int *)(param_1 + 0x148);
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar1 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3a4) + 0x66c) + 0x70) =
       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 400);
  iVar1 = *(int *)((int)this + 0x18);
  if (iVar1 == 1) {
    iVar1 = FUN_004d1876();
    FUN_004d1eda(iVar1);
  }
  else if (iVar1 != 0) goto LAB_004df0fb;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
LAB_004df0fb:
  FUN_004d1876();
  FUN_004d1994(iVar3);
  if (DAT_00772c0c == '\x14') {
    iVar1 = param_1;
    piVar2 = (int *)FUN_004d728b();
    iVar3 = FUN_004d72cc(piVar2,iVar1,iVar3);
    if (iVar3 == 4) {
      FUN_004d1876();
      iVar3 = FUN_004d1e88();
      if (iVar3 != 0) {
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
      if (iVar3 != 0xc) {
        return 1;
      }
      iVar3 = FUN_004d1876();
      FUN_004d1e33(extraout_ECX,iVar3);
    }
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"Ava_EditCharcter");
  }
  return 1;
}

