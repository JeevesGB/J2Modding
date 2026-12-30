// FUN_005400bc at 005400bc

void FUN_005400bc(void)

{
  int iVar1;
  size_t local_f8;
  int local_f4;
  STRSAFE_PCNZWCH local_f0;
  wchar_t local_ec;
  undefined1 local_ea [226];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_f0 = (STRSAFE_PCNZWCH)0x0;
  local_f4 = 0;
  iVar1 = FUN_0097034e(&local_f4);
  if (-1 < iVar1) {
    if (local_f4 != 0) {
      iVar1 = GetIdentityPropertyByName(local_f4,L"MemberName",&local_f0);
      if ((iVar1 < 0) || (iVar1 = StringCchLengthW(local_f0,0xffff,&local_f8), iVar1 < 0))
      goto LAB_005401ca;
      if (local_f8 != 0) {
        iVar1 = 0;
      }
    }
    if ((-1 < iVar1) && (local_f0 != (STRSAFE_PCNZWCH)0x0)) {
      local_ec = L'\0';
      memset(local_ea,0,0xe2);
      iVar1 = FUN_0089fcdc(&local_ec,0xe4,&local_f8);
      if ((iVar1 == 0) && (2 < (ushort)local_f8)) {
        _wcsnicmp(local_f0,&local_ec,0x72);
      }
    }
  }
LAB_005401ca:
  if (local_f0 != (STRSAFE_PCNZWCH)0x0) {
    PassportFreeMemory(local_f0);
  }
  FUN_0045228a();
  return;
}

