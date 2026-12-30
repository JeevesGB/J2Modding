// FUN_0054c094 at 0054c094

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054c094(void)

{
  if ((_DAT_00a6fc00 & 1) == 0) {
    _DAT_00a6fc00 = _DAT_00a6fc00 | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fbfc = (FARPROC)0x0;
    }
    else {
      DAT_00a6fbfc = GetProcAddress(DAT_00a6fbd8,"SqmWaitForUploadComplete");
    }
  }
  if (DAT_00a6fbfc != (FARPROC)0x0) {
    (*DAT_00a6fbfc)(0,2);
    DAT_00a6fbfc = (FARPROC)0x0;
    Ordinal_5029(DAT_00a6fbd8);
    DAT_00a6fbd8 = (HMODULE)0x0;
  }
  return;
}

