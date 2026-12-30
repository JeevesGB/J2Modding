// FUN_0086be63 at 0086be63

DWORD FUN_0086be63(undefined4 param_1,DWORD param_2)

{
  int iVar1;
  bool bVar2;
  uint local_38 [2];
  HGLOBAL local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int local_20;
  HGLOBAL local_1c;
  HGLOBAL local_18;
  HGLOBAL local_14;
  undefined4 local_10;
  HGLOBAL local_c;
  HGLOBAL local_8;
  
  local_38[0] = 0;
  local_38[1] = 0;
  local_30 = (HGLOBAL)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = (HGLOBAL)0x0;
  local_18 = (HGLOBAL)0x0;
  local_14 = (HGLOBAL)0x0;
  local_10 = 0;
  local_c = (HGLOBAL)0x0;
  local_8 = (HGLOBAL)0x0;
  iVar1 = WinHttpGetIEProxyConfigForCurrentUser(&local_20);
  if (iVar1 != 0) {
    bVar2 = local_20 != 0;
    if (bVar2) {
      local_38[0] = 1;
      local_38[1] = 3;
    }
    if (local_1c == (HGLOBAL)0x0) goto LAB_0086becb;
    local_38[0] = local_38[0] | 2;
    local_30 = local_1c;
  }
  bVar2 = true;
LAB_0086becb:
  local_24 = 1;
  if ((bVar2) && (iVar1 = WinHttpGetProxyForUrl(param_1,param_2,local_38,&local_10), iVar1 == 0)) {
    param_2 = GetLastError();
    if (0 < (int)param_2) {
      param_2 = param_2 & 0xffff | 0x80070000;
    }
  }
  else {
    param_2 = 0;
  }
  if (((!bVar2) || ((int)param_2 < 0)) && (local_18 != (HGLOBAL)0x0)) {
    local_c = local_18;
    local_10 = 3;
    local_18 = (HGLOBAL)0x0;
    local_8 = local_14;
    local_14 = (HGLOBAL)0x0;
  }
  if (local_c != (HGLOBAL)0x0) {
    iVar1 = WinHttpSetOption(param_1,0x26,&local_10,0xc);
    if (iVar1 == 0) {
      param_2 = GetLastError();
      if (0 < (int)param_2) {
        param_2 = param_2 & 0xffff | 0x80070000;
      }
    }
    else {
      param_2 = 0;
    }
  }
  if (local_18 != (HGLOBAL)0x0) {
    GlobalFree(local_18);
  }
  if (local_14 != (HGLOBAL)0x0) {
    GlobalFree(local_14);
  }
  if (local_1c != (HGLOBAL)0x0) {
    GlobalFree(local_1c);
  }
  if (local_c != (HGLOBAL)0x0) {
    GlobalFree(local_c);
  }
  if (local_8 != (HGLOBAL)0x0) {
    GlobalFree(local_8);
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  return param_2;
}

