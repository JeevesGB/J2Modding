// WINTRUST.DLL::WTHelperGetProvSignerFromChain at 00907c49

CRYPT_PROVIDER_SGNR *
WTHelperGetProvSignerFromChain
          (CRYPT_PROVIDER_DATA *pProvData,DWORD idxSigner,BOOL fCounterSigner,DWORD idxCounterSigner
          )

{
  CRYPT_PROVIDER_SGNR *pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00907c49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = WTHelperGetProvSignerFromChain(pProvData,idxSigner,fCounterSigner,idxCounterSigner);
  return pCVar1;
}

