// FUN_006852e0 at 006852e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006852e0(undefined4 param_1,int *param_2)

{
  float fVar1;
  
  _DAT_007c8ba8 = _DAT_007c8ba8 + DAT_007c8ba0;
  FUN_00685400(param_2);
  fVar1 = (float)DAT_007c8ba4;
  if (DAT_007c8ba4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_007c8ba0 = 0;
  DAT_007c8ba4 = 0;
  _DAT_00781308 = fVar1 + _DAT_00781308;
  return;
}

