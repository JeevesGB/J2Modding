// FUN_0041f431 at 0041f431

void __fastcall FUN_0041f431(int param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *this;
  int unaff_ESI;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(unaff_ESI + 0x58) != 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + (int)DAT_007992b8) +
                    0x114);
    this = DAT_007992b8;
    local_8 = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
      this = extraout_ECX;
    }
    FUN_0052299b(this,*(void **)(*(int *)(unaff_ESI + 0x58) + 0x14),&local_8);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    if (iVar1 != 0) {
      FUN_0056f0d0();
    }
  }
  if (*(int *)(unaff_ESI + 0x5c) != 0) {
    FUN_00497f7b();
    FUN_00498fec();
  }
  return;
}

