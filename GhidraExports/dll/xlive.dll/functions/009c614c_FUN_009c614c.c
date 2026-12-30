// FUN_009c614c at 009c614c

void FUN_009c614c(wchar_t *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *_Str2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188 [2];
  wchar_t local_180 [186];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_194 = 0xffffffff;
  iVar2 = FUN_0053c410(0,&local_194);
  if (iVar2 != 0) {
LAB_009c6289:
    FUN_0045228a();
    return;
  }
  local_190 = 0;
  local_18c = 0;
  memset(local_188,0,0x180);
  do {
    iVar2 = FUN_0053b8c8(local_194,0,&local_190,0);
    _Str2 = local_180;
    pwVar4 = param_1;
    if (param_5 == '\0') {
      iVar3 = _wcsicmp(param_1,_Str2);
    }
    else {
      do {
        wVar1 = *pwVar4;
        bVar6 = (ushort)wVar1 < (ushort)*_Str2;
        if (wVar1 != *_Str2) {
LAB_009c6223:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_009c6233;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar6 = (ushort)wVar1 < (ushort)_Str2[1];
        if (wVar1 != _Str2[1]) goto LAB_009c6223;
        _Str2 = _Str2 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
    }
LAB_009c6233:
    if (iVar3 == 0) {
      *param_2 = local_190;
      param_2[1] = local_18c;
      puVar5 = local_188;
      for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar5;
        puVar5 = puVar5 + 1;
        param_3 = param_3 + 1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_c;
      }
LAB_009c6278:
      Ordinal_5251(local_194);
      goto LAB_009c6289;
    }
    if (iVar2 != 0) goto LAB_009c6278;
  } while( true );
}

