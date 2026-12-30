// FUN_005f3840 at 005f3840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f3840(int param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_007a0d40 = _DAT_007a0d40 + -1;
  this = (int *)(param_1 + -0x14);
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = IJETFontMgr::vftable
  ;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  FUN_005f3e10();
  if (DAT_007a0d38 == param_1 + -0x18) {
    DAT_007a0d38 = 0;
  }
  iVar2 = *(int *)(param_1 + -4);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -4) = 0;
  }
  if (*(int *)(param_1 + -8) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -8) + 4));
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
    return;
  }
  return;
}

