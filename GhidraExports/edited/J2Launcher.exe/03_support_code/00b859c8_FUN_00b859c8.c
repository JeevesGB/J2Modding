// FUN_00b859c8 at 00b859c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b859c8(int param_1)

{
  int *local_c;
  int *local_8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    for (local_8 = *(int **)(param_1 + 0x2c); *local_8 != 0; local_8 = local_8 + 9) {
      if (local_8[4] != 0) {
        (**(code **)(*(int *)local_8[4] + 8))(local_8[4]);
      }
      local_8[4] = 0;
      (*(code *)local_8[8])(0);
    }
  }
  for (local_c = _DAT_10014914; local_c < _DAT_10014918; local_c = local_c + 1) {
    if (*local_c != 0) {
      (**(code **)(*local_c + 0x20))(0);
    }
  }
  FUN_00b85a68();
  return;
}

