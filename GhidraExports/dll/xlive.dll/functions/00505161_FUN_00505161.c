// FUN_00505161 at 00505161

void FUN_00505161(undefined4 *param_1)

{
  int iVar1;
  LSTATUS LVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD local_430;
  undefined4 *local_42c;
  DWORD local_428;
  HCRYPTPROV local_424;
  WCHAR local_420 [260];
  WCHAR local_218 [260];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_424 = 0;
  local_42c = param_1;
  local_430 = 0xb;
  local_428 = 8;
  iVar1 = FUN_00975095(local_420);
  if (iVar1 < 0) goto LAB_005052df;
  LVar2 = SHGetValueW((HKEY)0x80000001,local_420,L"PCID",&local_430,&local_10,&local_428);
  if ((LVar2 == 0) && (local_428 == 8)) {
    *param_1 = local_10;
    param_1[1] = local_c;
    goto LAB_005052df;
  }
  BVar3 = CryptAcquireContextA
                    (&local_424,(LPCSTR)0x0,"Microsoft Enhanced Cryptographic Provider v1.0",1,
                     0xf0000020);
  if (BVar3 == 0) {
    DVar4 = GetLastError();
    if (DVar4 == 0x80090016) {
      local_424 = 0;
      BVar3 = CryptAcquireContextA
                        (&local_424,(LPCSTR)0x0,"Microsoft Enhanced Cryptographic Provider v1.0",1,
                         0xf0000028);
      if (BVar3 != 0) goto LAB_00505257;
LAB_0050524f:
      GetLastError();
    }
  }
  else {
LAB_00505257:
    if (local_424 == 0) goto LAB_005052df;
    BVar3 = CryptGenRandom(local_424,8,(BYTE *)&local_10);
    if (BVar3 == 0) goto LAB_0050524f;
    *local_42c = local_10;
    local_42c[1] = local_c;
    iVar1 = FUN_00975095(local_218);
    if (-1 < iVar1) {
      SHSetValueW((HKEY)0x80000001,local_218,L"PCID",0xb,&local_10,8);
    }
  }
  if (local_424 != 0) {
    CryptReleaseContext(local_424,0);
  }
LAB_005052df:
  FUN_0045228a();
  return;
}

