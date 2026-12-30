// FUN_00409aa8 at 00409aa8

void FUN_00409aa8(void)

{
  uint *unaff_ESI;
  ushort *unaff_EDI;
  int local_5c [4];
  wchar_t local_4c [34];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0040c3c2(local_5c);
  unaff_ESI[1] = *unaff_ESI;
  _swprintf_s(local_4c,0x20,L"%02d ",(uint)unaff_EDI[3]);
  FUN_0040c515(unaff_ESI);
  FUN_0040c480(local_5c);
  FUN_0040c515(unaff_ESI);
  _swprintf_s(local_4c,0x20,L" %d",(uint)*unaff_EDI);
  FUN_0040c515(unaff_ESI);
  if (local_5c[0] != 0) {
    FUN_0056e3b0(local_5c[0]);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

