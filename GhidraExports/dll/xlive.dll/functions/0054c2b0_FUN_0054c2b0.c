// FUN_0054c2b0 at 0054c2b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0054c2b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc20 & 1) == 0) {
    _DAT_00a6fc20 = _DAT_00a6fc20 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc1c = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc1c = GetProcAddress(DAT_00a6fbd8,"SqmAddToStreamV");
    }
  }
  if ((DAT_00a6fc1c != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc1c)(*param_1,param_2,param_3,param_4);
  }
  return iVar1;
}

