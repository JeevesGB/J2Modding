// FUN_00886c33 at 00886c33

int __fastcall FUN_00886c33(int param_1)

{
  int iVar1;
  wchar_t *_Str;
  wchar_t *local_14;
  wchar_t *local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_0088606c(*(undefined4 *)(param_1 + 0x28),&local_10,&local_14);
  if (-1 < local_c) {
    local_c = FUN_00884f49();
    if (-1 < local_c) {
      local_8 = 0;
      _Str = local_10;
      while( true ) {
        local_14 = wcschr(_Str,*(wchar_t *)PTR_DAT_00a693a4);
        if (local_14 != (wchar_t *)0x0) {
          *local_14 = L'\0';
        }
        if (*_Str != L'\0') {
          iVar1 = FUN_00884f9e(_Str);
          if (iVar1 == 0) {
            local_8 = local_8 + 1;
          }
          else {
            local_c = FUN_00885043(iVar1,1);
          }
        }
        if (local_14 == (wchar_t *)0x0) break;
        _Str = local_14 + 1;
      }
      *(int *)(param_1 + 0x2238) = local_8;
    }
    FUN_005431b5(local_10);
  }
  return local_c;
}

