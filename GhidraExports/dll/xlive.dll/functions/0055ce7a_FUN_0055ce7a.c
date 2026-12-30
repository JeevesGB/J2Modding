// FUN_0055ce7a at 0055ce7a

undefined4 __fastcall FUN_0055ce7a(int param_1)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  wchar_t *_Str1;
  wchar_t *pwVar4;
  HWND hWnd;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 3;
  iVar3 = FUN_0089fcdc(0,0,&local_c);
  if (iVar3 == 1) {
    _Str1 = (wchar_t *)FUN_00543191(local_c & 0xffff);
    iVar3 = FUN_0089fcdc(_Str1,local_c,&local_c);
    if (iVar3 == 0) {
      pwVar4 = _Str1;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      if (((int)pwVar4 - (int)(_Str1 + 1) >> 1 == 0) ||
         (iVar3 = wcsncmp(_Str1,*(wchar_t **)(param_1 + 0x38),
                          (uint)(*(ushort *)(param_1 + 0x3c) >> 1)), iVar3 == 0)) {
        local_8 = 0;
      }
      else {
        iVar3 = FUN_004ffdbf();
        hWnd = DAT_00a6e2b0;
        if (iVar3 == 0) {
          hWnd = DAT_00a6e284;
        }
        ShowWindow(hWnd,9);
        SetForegroundWindow(hWnd);
        cVar2 = FUN_0055cd24(1);
        if (cVar2 != '\0') {
          local_8 = 4;
        }
      }
    }
    FUN_005431b5(_Str1);
    return local_8;
  }
  return local_8;
}

