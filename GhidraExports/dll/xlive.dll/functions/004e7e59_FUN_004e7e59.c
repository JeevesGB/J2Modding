// FUN_004e7e59 at 004e7e59

void FUN_004e7e59(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  WCHAR local_624 [262];
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004e7df1(param_1,local_624 + 2);
  if (-1 < iVar1) {
    local_624[0] = L'\0';
    local_624[1] = L'\0';
    DVar2 = GetPrivateProfileStringW
                      (L"all",L"ThumbnailImage",local_624,local_210,0x104,local_624 + 2);
    if ((DVar2 == 0) || (local_210[0] == local_624[0])) {
      iVar1 = -0x7ff8fb70;
    }
    else {
      iVar3 = FID_conflict__StringCchCopyW_12(local_418,0x104,param_1);
      if ((-1 < iVar3) && (iVar3 = FUN_0097521d(local_418,0x104,local_210), -1 < iVar3)) {
        FID_conflict__StringCchCopyW_12(param_2,0x104,local_418);
      }
    }
  }
  FUN_0045228a(iVar1);
  return;
}

