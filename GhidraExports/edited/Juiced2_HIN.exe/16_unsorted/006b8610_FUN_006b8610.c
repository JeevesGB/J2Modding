// FUN_006b8610 at 006b8610

DWORD __cdecl FUN_006b8610(BYTE *param_1,DWORD param_2)

{
  BOOL BVar1;
  HCRYPTPROV local_8;
  
  local_8 = 0;
  BVar1 = CryptAcquireContextA
                    (&local_8,(LPCSTR)0x0,"Microsoft Base Cryptographic Provider v1.0",1,0xf0000020)
  ;
  if ((BVar1 != 0) ||
     (BVar1 = CryptAcquireContextA
                        (&local_8,(LPCSTR)0x0,"Microsoft Base Cryptographic Provider v1.0",1,
                         0xf0000028), BVar1 != 0)) {
    BVar1 = CryptGenRandom(local_8,param_2,param_1);
    if (BVar1 == 1) {
      CryptReleaseContext(local_8,0);
      return param_2;
    }
    CryptReleaseContext(local_8,0);
  }
  return 0;
}

