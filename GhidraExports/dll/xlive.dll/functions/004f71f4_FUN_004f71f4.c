// FUN_004f71f4 at 004f71f4

void FUN_004f71f4(undefined4 param_1)

{
  int iVar1;
  HRESULT HVar2;
  CRYPT_PROVIDER_DATA *pProvData;
  CRYPT_PROVIDER_SGNR *pCVar3;
  BOOL BVar4;
  _CERT_CHAIN_POLICY_STATUS local_78;
  WINTRUST_DATA local_64;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  _CERT_CHAIN_POLICY_PARA local_24;
  GUID local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18.Data2 = 0xcd44;
  local_18.Data3 = 0x11d0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uStack_28 = 0;
  local_18.Data1 = (ulong)&DAT_00aac56b;
  local_18.Data4[0] = 0x8c;
  local_18.Data4[1] = 0xc2;
  local_18.Data4[2] = '\0';
  local_18.Data4[3] = 0xc0;
  local_18.Data4[4] = 'O';
  local_18.Data4[5] = 0xc2;
  local_18.Data4[6] = 0x95;
  local_18.Data4[7] = 0xee;
  memset(&local_64,0,0x30);
  local_24.cbSize = 0;
  local_24.dwFlags = 0;
  local_24.pvExtraPolicyPara = (void *)0x0;
  local_78.cbSize = 0;
  local_78.dwError = 0;
  local_78.lChainIndex = 0;
  local_78.lElementIndex = 0;
  local_78.pvExtraPolicyStatus = (void *)0x0;
  iVar1 = FUN_008851c8();
  if (iVar1 != 2) {
    local_24.dwFlags = local_24.dwFlags | 0x10000;
  }
  local_64.dwUnionChoice = 1;
  local_64.dwStateAction = 1;
  local_30 = param_1;
  local_64.field6_0x18.pFile = (WINTRUST_FILE_INFO_ *)&local_34;
  local_24.cbSize = 0xc;
  local_78.cbSize = 0x14;
  local_64.cbStruct = 0x30;
  local_64.dwUIChoice = 2;
  local_64.dwProvFlags = 0x1480;
  local_34 = 0x10;
  local_2c = 0;
  HVar2 = WinVerifyTrustEx((HWND)0xffffffff,&local_18,&local_64);
  if ((-1 < HVar2) &&
     (((pProvData = WTHelperProvDataFromStateData(local_64.hWVTStateData),
       pProvData == (CRYPT_PROVIDER_DATA *)0x0 ||
       (pCVar3 = WTHelperGetProvSignerFromChain(pProvData,0,0,0),
       pCVar3 == (CRYPT_PROVIDER_SGNR *)0x0)) ||
      (BVar4 = CertVerifyCertificateChainPolicy
                         ((LPCSTR)0x7,pCVar3->pChainContext,&local_24,&local_78), BVar4 == 0)))) {
    GetLastError();
  }
  local_64.dwStateAction = 2;
  WinVerifyTrustEx((HWND)0xffffffff,&local_18,&local_64);
  FUN_0045228a();
  return;
}

