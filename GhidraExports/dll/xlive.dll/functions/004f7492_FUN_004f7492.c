// FUN_004f7492 at 004f7492

uint FUN_004f7492(BYTE *param_1,DWORD param_2,BYTE *param_3,uint param_4,DWORD *param_5)

{
  DWORD *pdwDataLen;
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  HCRYPTPROV local_c;
  HCRYPTHASH local_8;
  
  BVar1 = CryptAcquireContextW
                    (&local_c,(LPCWSTR)0x0,L"Microsoft Base Cryptographic Provider v1.0",1,
                     0xf0000000);
  if (BVar1 == 0) {
    CryptAcquireContextW(&local_c,(LPCWSTR)0x0,L"Microsoft Base Cryptographic Provider v1.0",1,8);
  }
  DVar2 = GetLastError();
  if (DVar2 != 0) {
    DVar2 = GetLastError();
    if ((int)DVar2 < 1) {
      return DVar2;
    }
    return DVar2 & 0xffff | 0x80070000;
  }
  BVar1 = CryptCreateHash(local_c,0x8004,0,0,&local_8);
  if (BVar1 == 0) {
    uVar3 = GetLastError();
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
    goto LAB_004f757d;
  }
  BVar1 = CryptHashData(local_8,param_1,param_2,0);
  pdwDataLen = param_5;
  if (BVar1 == 0) {
    uVar3 = GetLastError();
LAB_004f7550:
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
  }
  else {
    param_2 = 4;
    BVar1 = CryptGetHashParam(local_8,4,(BYTE *)param_5,&param_2,0);
    if (BVar1 == 0) {
LAB_004f753f:
      uVar3 = GetLastError();
      goto LAB_004f7550;
    }
    if (param_4 < *pdwDataLen) {
      uVar3 = 0x80070057;
    }
    else {
      BVar1 = CryptGetHashParam(local_8,2,param_3,pdwDataLen,0);
      if (BVar1 == 0) goto LAB_004f753f;
      uVar3 = 0;
    }
  }
  CryptDestroyHash(local_8);
LAB_004f757d:
  CryptReleaseContext(local_c,0);
  return uVar3;
}

