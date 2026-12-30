// FUN_0061bfd0 at 0061bfd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0061bfd0(int param_1)

{
  uint uVar1;
  
  _DAT_007a0e98 = 0;
  _DAT_007a0ea0 = 0;
  _DAT_007a0ea8 = 0;
  _DAT_007a0eb0 = 0;
  _DAT_007a0eb8 = 0;
  _DAT_007a0ec0 = 0;
  _DAT_007a0ec8 = 0;
  _DAT_007a0ed0 = 0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = uVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(undefined4 *)(param_1 + 0x14));
  return;
}

