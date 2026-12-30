// WINTRUST.DLL::CryptCATAdminEnumCatalogFromHash at 00907c67

HCATINFO CryptCATAdminEnumCatalogFromHash
                   (HCATADMIN hCatAdmin,BYTE *pbHash,DWORD cbHash,DWORD dwFlags,
                   HCATINFO *phPrevCatInfo)

{
  HCATINFO pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00907c67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CryptCATAdminEnumCatalogFromHash(hCatAdmin,pbHash,cbHash,dwFlags,phPrevCatInfo);
  return pvVar1;
}

