// FUN_005da770 at 005da770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005da770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar2 = param_2;
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((_DAT_007dedc0 & 1) == 0) {
      _DAT_007dedc0 = _DAT_007dedc0 | 1;
      DAT_007dedbc = 0;
      _atexit((_func_4879 *)&LAB_006dd270);
    }
    if (DAT_007dedbc == 0) {
      FUN_005d70a0();
      piVar3 = FUN_005d74e0(&param_2,(int *)"material_constColour");
      iVar1 = *piVar3;
      if (iVar1 != DAT_007dedbc) {
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
        }
        bVar4 = DAT_007dedbc != 0;
        DAT_007dedbc = *piVar3;
        if (bVar4) {
          FUN_0059cbf0();
        }
      }
      FUN_00692090();
    }
    if (DAT_007dedbc != *(int *)(param_1 + 0x10)) {
      if (DAT_007dedbc != 0) {
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)(DAT_007dedbc + 8) + 4) + 0xc + DAT_007dedbc));
      }
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = DAT_007dedbc;
      if (iVar1 != 0) {
        FUN_0059cbf0();
      }
    }
  }
  if (iVar2 == 0) {
    if ((DAT_007af900 != *(int *)(param_1 + 0x10)) || (DAT_0079c3b0 != 0)) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x98) = 0;
      iVar2 = *(int *)(param_1 + 0x10);
      DAT_0079c3b0 = 0;
      if (iVar2 != DAT_007af900) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
        }
        bVar4 = DAT_007af900 != 0;
        DAT_007af900 = *(int *)(param_1 + 0x10);
        if (bVar4) {
          FUN_0059cbf0();
        }
      }
    }
  }
  else if (iVar2 != DAT_0079c3b0) {
    DAT_0079c3b0 = iVar2;
    *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x98) = iVar2;
  }
  FUN_005dcac0();
  FUN_005dcec0();
  DAT_007a0d00 = param_1;
  return;
}

