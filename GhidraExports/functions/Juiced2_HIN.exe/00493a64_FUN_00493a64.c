// FUN_00493a64 at 00493a64

void FUN_00493a64(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined4 local_14;
  undefined4 local_c;
  
  iVar1 = param_1;
  param_1 = 0;
  local_c = 0;
  do {
    piVar2 = FUN_004046d7(local_c);
    if (*piVar2 != param_1) {
      if (*piVar2 != 0) {
        FUN_0056f0c0();
      }
      bVar3 = param_1 != 0;
      param_1 = *piVar2;
      if (bVar3) {
        FUN_0056f0d0();
      }
    }
    if (param_1 != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0056f0c0();
      }
      local_14 = 0;
      if (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 4 != 0) {
        do {
          FUN_004919bd();
          local_14 = local_14 + 1;
        } while (local_14 < (uint)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 4));
      }
      FUN_00499328();
    }
    local_c = local_c + 1;
  } while (local_c < 2);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

