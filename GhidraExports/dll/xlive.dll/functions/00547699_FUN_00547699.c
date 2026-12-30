// FUN_00547699 at 00547699

bool FUN_00547699(void)

{
  int iVar1;
  HANDLE ProcessHandle;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *TokenInformation;
  PUCHAR pUVar4;
  PDWORD pDVar5;
  bool bVar6;
  HANDLE local_c;
  SIZE_T local_8;
  
  bVar6 = false;
  iVar1 = FUN_00547620();
  if (iVar1 != 0) {
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,0x18,&local_c);
    if (BVar2 != 0) {
      BVar2 = GetTokenInformation(local_c,TokenIntegrityLevel,(LPVOID)0x0,0,&local_8);
      if (((BVar2 == 0) && (DVar3 = GetLastError(), DVar3 == 0x7a)) &&
         (TokenInformation = LocalAlloc(0,local_8), TokenInformation != (undefined4 *)0x0)) {
        BVar2 = GetTokenInformation(local_c,TokenIntegrityLevel,TokenInformation,local_8,&local_8);
        if (BVar2 != 0) {
          pUVar4 = GetSidSubAuthorityCount((PSID)*TokenInformation);
          pDVar5 = GetSidSubAuthority((PSID)*TokenInformation,(uint)(byte)(*pUVar4 - 1));
          if (0x1fff < *pDVar5) {
            bVar6 = 0x2fff < *pDVar5;
          }
        }
        LocalFree(TokenInformation);
      }
      Ordinal_5251(local_c);
    }
  }
  return bVar6;
}

