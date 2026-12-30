// FUN_00975633 at 00975633

void FUN_00975633(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  LPCWSTR local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975548(local_210);
  if (((-1 < iVar1) &&
      (iVar1 = FUN_0097503b(&local_214,L"%s\\%s%08x\\",local_210,L"Updates\\",param_1), -1 < iVar1))
     && ((iVar1 = SHCreateDirectory((HWND)0x0,local_214), iVar1 == 0x50 ||
         ((iVar1 == 0xb7 || (iVar1 == 0)))))) {
    *param_2 = local_214;
  }
  FUN_0045228a();
  return;
}

