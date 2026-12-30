// FUN_004fc303 at 004fc303

void FUN_004fc303(void)

{
  HRESULT HVar1;
  int iVar2;
  DWORD local_2d4 [39];
  undefined1 local_238 [520];
  ushort local_30 [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00a6e20c == 0) {
    local_2d4[1] = 0;
    local_2d4[0] = 0x208;
    SHRegGetValueW((HKEY)0x80000002,L"SOFTWARE\\Microsoft\\IdentityCRL",L"TargetDir",0xffff,
                   local_2d4 + 1,local_238,local_2d4);
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  HVar1 = CoInitializeEx((LPVOID)0x0,0);
  if (((HVar1 != 0) && (HVar1 != 1)) && (HVar1 != -0x7ffefefa)) {
    FUN_0045228a();
    return;
  }
  iVar2 = FUN_00971cc3(local_30,0x14);
  if (-1 < iVar2) {
    StringCbLengthW(local_30,0x28,local_2d4 + 1);
                    /* WARNING: Subroutine does not return */
    FUN_008e7b19();
  }
                    /* WARNING: Subroutine does not return */
  FUN_008f1e09();
}

