// FUN_004db9ce at 004db9ce

void __fastcall FUN_004db9ce(int *param_1)

{
  int *piVar1;
  int *local_8;
  
  if (param_1[0x16] == 0) {
    if (param_1[0x18] == 0) {
      return;
    }
    param_1[0x18] = 0;
    return;
  }
  if (2 < (uint)param_1[0x16]) {
    if (param_1[0x18] != 0) goto LAB_004db9f7;
    param_1[0x18] = 1;
  }
  if (param_1[0x18] == 0) {
    return;
  }
LAB_004db9f7:
  local_8 = param_1;
  FUN_004db4c1(&local_8);
  piVar1 = local_8;
  FUN_004db590(local_8);
  FUN_004db4ee(piVar1);
  (**(code **)(*piVar1 + 4))(0);
  return;
}

