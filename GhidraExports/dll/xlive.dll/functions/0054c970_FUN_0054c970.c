// FUN_0054c970 at 0054c970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054c970(void)

{
  int iVar1;
  uint uVar2;
  undefined2 local_620 [520];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((_DAT_00a6fc7c & 1) == 0) {
    _DAT_00a6fc7c = _DAT_00a6fc7c | 1;
    if (DAT_00a6fbd8 == (HMODULE)0x0) {
      DAT_00a6fc78 = (FARPROC)0x0;
    }
    else {
      DAT_00a6fc78 = GetProcAddress(DAT_00a6fbd8,"SqmStartUpload");
    }
  }
  if (DAT_00a6fc78 != (FARPROC)0x0) {
    iVar1 = FUN_00975548(local_210);
    if (-1 < iVar1) {
      iVar1 = FUN_0097521d(local_210,0x104,L"xlsqm*.sqm");
      if (-1 < iVar1) {
        local_620[0] = 0;
        iVar1 = FUN_0086c013(L"http://go.microsoft.com/fwlink/?LinkID=100146",local_620,0x208);
        if (-1 < iVar1) {
          uVar2 = (*DAT_00a6fc78)(local_210,local_620,0,6,&LAB_0054c17c);
          DAT_00a6fbd4 = -(uint)(uVar2 != 0) & uVar2;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

