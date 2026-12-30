// FUN_006d166f at 006d166f

void __fastcall FUN_006d166f(undefined4 *param_1)

{
  int iVar1;
  HCRYPTPROV *phProv;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0052d131(0xa8);
  if (iVar1 == 0) {
    phProv = (HCRYPTPROV *)0x0;
  }
  else {
    phProv = (HCRYPTPROV *)FUN_006d15ab(iVar1);
  }
  if (phProv == (HCRYPTPROV *)0x0) goto LAB_006d1731;
  SetLastError(0);
  BVar2 = CryptAcquireContextW(phProv,(LPCWSTR)0x0,(LPCWSTR)0x0,1,0xf0000040);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      DVar3 = 0x507;
    }
    *phProv = 0;
LAB_006d16ce:
    if (DVar3 == 0) {
LAB_006d16d2:
      FUN_006d1067(&DAT_0079831c,local_8,phProv + 1);
      FUN_006d1193(&DAT_0079852c,phProv + 0x1f);
      goto LAB_006d1731;
    }
  }
  else {
    SetLastError(0);
    BVar2 = CryptGenRandom(*phProv,4,(BYTE *)&local_8);
    if (BVar2 != 0) goto LAB_006d16d2;
    DVar3 = GetLastError();
    if (DVar3 != 0) goto LAB_006d16ce;
  }
  if (*phProv != 0) {
    CryptReleaseContext(*phProv,0);
  }
  FUN_006d1479((int)phProv);
  FUN_0052d16b((int)phProv);
  phProv = (HCRYPTPROV *)0x0;
LAB_006d1731:
  *param_1 = phProv;
  return;
}

