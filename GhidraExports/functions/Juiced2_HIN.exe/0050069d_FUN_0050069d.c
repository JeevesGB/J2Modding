// FUN_0050069d at 0050069d

undefined4 __thiscall FUN_0050069d(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  int iVar3;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = *(int *)(param_1 + 0x148);
  piVar1 = (int *)((int)this + 0x8c);
  if (*piVar1 != -1) {
    if (*piVar1 == 1) {
      FUN_004f55ac();
    }
    *piVar1 = -1;
    return 1;
  }
  if ((iVar3 == 0xc) && (*(int *)((int)this + 0x90) != 0)) {
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    FUN_005513a0(4,local_38,local_28,local_18,piVar1,1);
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
  iVar2 = FUN_00408def();
  if ((iVar2 != 1) && ((extraout_ECX == 5 || (iVar2 = FUN_005170b7(), iVar2 != 0)))) {
    FUN_004f52f6(DAT_007992a8,5);
  }
  iVar2 = FUN_00408def();
  if ((iVar2 == 1) && ((iVar3 == 5 || (iVar2 = FUN_005170b7(), iVar2 != 0)))) {
    DAT_0077fd8c = 0;
    FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"ScenePreviewGrid",2,0x3f000000);
  }
  if (*(int *)((int)DAT_007992a8 + 0x14) == 1) {
    FUN_004a8b2b();
    FUN_004a919e((int)this + 0xc,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)((int)this + 0x3c);
      if (iVar3 == 0) {
        return 1;
      }
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
      iVar3 = iVar3 + -1;
    }
    else {
      if (iVar3 != 2) {
        return 1;
      }
      iVar3 = *(int *)((int)this + 0x3c);
      if (*(int *)(DAT_007992a4 + 4) + -4 <= iVar3) {
        return 1;
      }
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
      iVar3 = iVar3 + 1;
    }
    FUN_004b9dc0(iVar3,0);
  }
  return 1;
}

