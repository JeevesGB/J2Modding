// FUN_0054c1f0 at 0054c1f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0054c1f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc10 & 1) == 0) {
    _DAT_00a6fc10 = _DAT_00a6fc10 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc0c = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc0c = GetProcAddress(DAT_00a6fbd8,"SqmSetBits");
    }
  }
  if ((DAT_00a6fc0c != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc0c)(*param_1,param_2,param_3);
  }
  return iVar1;
}

