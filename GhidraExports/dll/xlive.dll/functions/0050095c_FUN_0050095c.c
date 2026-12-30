// FUN_0050095c at 0050095c

void FUN_0050095c(void)

{
  int iVar1;
  HANDLE pvVar2;
  wchar_t *pwVar3;
  wchar_t *local_42c;
  WCHAR *local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = SHGetFolderPathW(0,0x14,0,0,local_418);
  if (-1 < iVar1) {
    pwVar3 = L"SegoeUI.ttf";
    iVar1 = FUN_004d9674(local_210,0x104,L"%s\\%s",local_418,L"SegoeUI.ttf");
    if (-1 < iVar1) {
      pvVar2 = CreateFileW(local_210,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      if (pvVar2 == (HANDLE)0xffffffff) {
        pwVar3 = L"Arial.ttf";
      }
      else {
        Ordinal_5251(pvVar2);
      }
      iVar1 = FUN_004d9674(local_210,0x104,L"file://%s\\%s",local_418,pwVar3);
      if (-1 < iVar1) {
        local_428 = local_210;
        local_420 = 0;
        local_42c = L"SegoeUIorArial";
        local_424 = 0;
        local_41c = 0;
        FUN_00967916(&local_42c,1);
      }
    }
  }
  FUN_0045228a();
  return;
}

