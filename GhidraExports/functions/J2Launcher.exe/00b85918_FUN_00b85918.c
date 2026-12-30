// FUN_00b85918 at 00b85918

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b85918(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int *local_c;
  int *local_8;
  
  if (param_4 != (undefined4 *)0x0) {
    _DAT_10014804 = *param_4;
    _DAT_10014808 = param_4[1];
    _DAT_1001480c = param_4[2];
    _DAT_10014810 = param_4[3];
  }
  if ((param_2 != -1) && (*(int *)(param_1 + 0x2c) = param_2, *(int *)(param_1 + 0x2c) != 0)) {
    for (local_8 = *(int **)(param_1 + 0x2c); *local_8 != 0; local_8 = local_8 + 9) {
      (*(code *)local_8[8])(1);
    }
  }
  for (local_c = _DAT_10014914; local_c < _DAT_10014918; local_c = local_c + 1) {
    if (*local_c != 0) {
      (**(code **)(*local_c + 0x20))(1);
    }
  }
  return 0;
}

