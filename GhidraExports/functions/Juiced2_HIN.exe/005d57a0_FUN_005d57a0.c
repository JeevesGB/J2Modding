// FUN_005d57a0 at 005d57a0

void __fastcall FUN_005d57a0(int param_1)

{
  *(undefined ***)(param_1 + -0xc) = IJETMaterialMgr::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = IJETMaterialMgr::vftable;
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + -4));
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*(int *)(param_1 + -4) + 4) = 0;
  }
  if (*(int *)(param_1 + -4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -4));
    return;
  }
  return;
}

