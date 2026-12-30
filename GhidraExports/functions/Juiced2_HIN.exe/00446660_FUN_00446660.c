// FUN_00446660 at 00446660

undefined4 __thiscall FUN_00446660(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  int iVar2;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = DAT_007992b4;
  if ((*(int *)((int)this + 0x14) != 0) &&
     (iVar2 = FUN_004f7790(DAT_007992b4), *(char *)(iVar1 + 0x18) == iVar2)) {
    FUN_004f52f6(DAT_007992a8,0);
  }
  iVar1 = *(int *)(param_1 + 0x148);
  if (DAT_007a0954 != 0) {
    if (iVar1 == 3) {
      FUN_00445cb5((int)this);
      iVar2 = FUN_0056a1a0("DRIVERBG",0);
      iVar2 = *(int *)(iVar2 + 0x1c4);
      if (iVar2 != DAT_007987f0) goto LAB_00446725;
      FUN_0056b6c0(param_1,iVar2 - 1,iVar2);
    }
    if (iVar1 == 4) {
      FUN_00445c71();
    }
    if (iVar1 == 7) {
      FUN_00445cb5((int)this);
      if (*(int *)((int)this + 0x1c) == 0) {
        if (*(int *)((int)this + 0x20) == 0) {
          *(undefined4 *)((int)this + 0x1c) = 1;
        }
        else {
          *(undefined4 *)((int)this + 0x20) = 0;
        }
      }
      else {
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0x20) = 1;
      }
      FUN_0044659e(param_1);
    }
  }
LAB_00446725:
  if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x78) & 1) == 0) && (iVar1 == 5)) {
    *(undefined4 *)((int)this + 0x2c) = 1;
  }
  if ((((*(byte *)(*(int *)(param_1 + 0x164) + 0x79) & 1) == 0) &&
      (*(int *)(DAT_007a08e8 + 0x434) != 0)) && (iVar1 == 0xc)) {
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    FUN_005513a0(4,local_38,local_28,local_18,(int)this + 0x2c,1);
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  if (*(int *)((int)this + 0x2c) == 1) {
    FUN_004f7940();
    this_00 = DAT_007992a8;
    *(undefined4 *)(DAT_007992b4 + 0x260) = 1;
    FUN_004f52f6(this_00,0);
  }
  if (((iVar1 == 6) && (*(int *)((int)this + 0x10) != 0)) &&
     ((*(int *)((int)this + 0x14) == 0 && (iVar2 = FUN_004f7790(DAT_007992b4), 0 < iVar2)))) {
    *(uint *)((int)this + 0x18) = (uint)(*(int *)((int)this + 0x18) == 0);
    FUN_0044659e(param_1);
    FUN_004464f4();
    FUN_0044618a((int)this,param_1);
  }
  if (*(int *)((int)this + 0x18) == 0) {
    iVar2 = FUN_004f77a8();
  }
  else {
    iVar2 = FUN_004f7790(DAT_007992b4);
  }
  if (iVar2 != *(int *)((int)this + 0xc)) {
    FUN_0044618a((int)this,param_1);
  }
  if ((iVar1 == 1) || (iVar1 == 2)) {
    FUN_00445fdc((int)this);
  }
  return 1;
}

