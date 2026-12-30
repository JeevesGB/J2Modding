// FUN_005055d6 at 005055d6

void FUN_005055d6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975548(local_210);
  if (((-1 < iVar1) && (iVar1 = FUN_0097521d(local_210,0x104,PTR_u__Titles__00a62aa0), -1 < iVar1))
     && (iVar1 = FUN_0097503b(&local_214,L"%08X",param_1), -1 < iVar1)) {
    iVar1 = FUN_0097521d(local_210,0x104,local_214);
    if (((-1 < iVar1) &&
        ((iVar1 = SHCreateDirectoryExW((HWND)0x0,local_210,(SECURITY_ATTRIBUTES *)0x0), iVar1 == 0
         || (iVar1 == 0xb7)))) && (iVar1 = FUN_0097521d(local_210,0x104,L"Token.bin"), -1 < iVar1))
    {
      FID_conflict__StringCchCopyW_12(param_2,0x104,local_210);
    }
    FUN_005431b5(local_214);
  }
  FUN_0045228a();
  return;
}

