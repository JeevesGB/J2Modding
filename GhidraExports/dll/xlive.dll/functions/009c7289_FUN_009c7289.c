// FUN_009c7289 at 009c7289

void FUN_009c7289(wchar_t *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  long lVar4;
  undefined1 local_58 [8];
  undefined4 local_50;
  ushort *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  ushort local_3c [26];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = param_2;
  local_44 = param_3;
  local_48 = param_4;
  local_58[0] = 0;
  local_50 = 0;
  local_4c = (ushort *)0x0;
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  iVar3 = wcsncmp(param_1,L"custom_",7);
  if (iVar3 == 0) {
    *param_5 = 1;
  }
  else if ((((int)pwVar2 - (int)(param_1 + 1) >> 1 == 0x1f) &&
           (iVar3 = wcsncmp(param_1,L"64_",3), iVar3 == 0)) &&
          (lVar4 = StringCchCopyNW(local_3c,0x19,(ushort *)(param_1 + 3),0x18), -1 < lVar4)) {
    local_4c = local_3c;
    local_58[0] = 4;
    local_50 = 0x32;
    FUN_0054283f(local_58,local_40,local_44,local_48);
  }
  FUN_0045228a();
  return;
}

