// FUN_0054c373 at 0054c373

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0054c373(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc30 & 1) == 0) {
    _DAT_00a6fc30 = _DAT_00a6fc30 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc2c = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc2c = GetProcAddress(DAT_00a6fbd8,"SqmTimerRecord");
    }
  }
  if ((DAT_00a6fc2c != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc2c)(*param_1,param_2);
  }
  return iVar1;
}

