// FUN_00547ee9 at 00547ee9

void FUN_00547ee9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD local_62c [3];
  WCHAR local_620 [260];
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_62c[2] = param_2;
  local_62c[0] = 1;
  local_62c[1] = 0x104;
  iVar1 = FUN_00975095(local_620);
  if (((-1 < iVar1) &&
      (LVar2 = SHGetValueW((HKEY)0x80000001,local_620,L"AlternateCatalogSearchPath",local_62c,
                           local_418,local_62c + 1), LVar2 == 0)) &&
     (iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1), -1 < iVar1)) {
    PathStripPathW(local_210);
    iVar1 = FUN_009752b8(local_418,0x104);
    if (-1 < iVar1) {
      FUN_004d9674(local_62c[2],param_3,L"%s%s",local_418,local_210);
    }
  }
  FUN_0045228a();
  return;
}

