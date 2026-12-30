// FUN_0044aab7 at 0044aab7

undefined4 __thiscall FUN_0044aab7(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x148) != 5) {
    iVar1 = FUN_005170b7();
    if (iVar1 == 0) goto LAB_0044aaf9;
  }
  FUN_004f98ac("JTV_GoalComplete");
  iVar1 = FUN_0044abf2((int)this);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 1;
  }
LAB_0044aaf9:
  iVar1 = FUN_004f98d7("JTV_GoalComplete");
  if (iVar1 == 0) {
    if (*(int *)((int)this + 0x10) == 0) {
      if (-1 < *(int *)((int)this + 0xc)) {
        FUN_0044ab3c((int)this);
      }
    }
    else {
      FUN_004f52f6(DAT_007992a8,6);
    }
  }
  FUN_00420fba();
  return 1;
}

