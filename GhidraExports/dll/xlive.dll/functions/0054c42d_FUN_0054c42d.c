// FUN_0054c42d at 0054c42d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0054c42d(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((_DAT_00a6fc40 & 1) == 0) {
    _DAT_00a6fc40 = _DAT_00a6fc40 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc3c = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc3c = GetProcAddress(DAT_00a6fbd8,"SqmGetEnabled");
    }
  }
  if ((DAT_00a6fc3c != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = (*DAT_00a6fc3c)(*param_1);
  }
  return iVar1;
}

