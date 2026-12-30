// FUN_0054c190 at 0054c190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0054c190(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc08 & 1) == 0) {
    _DAT_00a6fc08 = _DAT_00a6fc08 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc04 = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc04 = GetProcAddress(DAT_00a6fbd8,"SqmSet");
    }
  }
  if ((DAT_00a6fc04 != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc04)(*param_1,param_2,param_3);
  }
  return iVar1;
}

