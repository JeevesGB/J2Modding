// FUN_0044f5a7 at 0044f5a7

undefined4 __fastcall FUN_0044f5a7(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  piVar1 = FUN_00454a38(&local_c);
  iVar3 = *piVar1;
  if ((iVar3 == 0) || (iVar2 = FUN_0056f040(iVar3), iVar2 == 0)) {
    iVar3 = 0;
  }
  local_8 = iVar3;
  (**(code **)(**(int **)(param_1 + 0x20) + 8))(&local_8);
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  if (local_c != 0) {
    FUN_0056f130();
  }
  return 1;
}

