// FUN_0054c3d0 at 0054c3d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0054c3d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc38 & 1) == 0) {
    _DAT_00a6fc38 = _DAT_00a6fc38 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc34 = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc34 = GetProcAddress(DAT_00a6fbd8,"SqmSetEnabled");
    }
  }
  if ((DAT_00a6fc34 != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc34)(*param_1,param_2);
  }
  return iVar1;
}

