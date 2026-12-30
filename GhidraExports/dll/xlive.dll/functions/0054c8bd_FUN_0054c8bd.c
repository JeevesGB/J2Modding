// FUN_0054c8bd at 0054c8bd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0054c8bd(int *param_1)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((_DAT_00a6fc74 & 1) == 0) {
    _DAT_00a6fc74 = _DAT_00a6fc74 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc70 = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc70 = GetProcAddress(DAT_00a6fbd8,"SqmEndSession");
    }
  }
  if ((DAT_00a6fc70 != (FARPROC)0x0) && (*param_1 != 0)) {
    iVar1 = FUN_0054c42d();
    if (iVar1 != 0) {
      iVar1 = FUN_00975548(local_210);
      if (-1 < iVar1) {
        iVar1 = FUN_0097521d(local_210,0x104,L"xlsqm%02d.sqm");
        if (-1 < iVar1) {
          (*DAT_00a6fc70)(*param_1,local_210,0x14,2);
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

