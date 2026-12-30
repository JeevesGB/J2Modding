// FUN_004029b4 at 004029b4

void __fastcall FUN_004029b4(undefined4 *param_1)

{
  void *pvVar1;
  HCRYPTPROV *phProv;
  BOOL BVar2;
  DWORD DVar3;
  undefined4 *local_8;
  
  local_8 = param_1;
  pvVar1 = operator_new(0xa8);
  if (pvVar1 == (void *)0x0) {
    phProv = (HCRYPTPROV *)0x0;
  }
  else {
    phProv = (HCRYPTPROV *)thunk_FUN_00e18000();
  }
  if (phProv == (HCRYPTPROV *)0x0) goto LAB_00402a76;
  SetLastError(0);
  BVar2 = CryptAcquireContextW(phProv,(LPCWSTR)0x0,(LPCWSTR)0x0,1,0xf0000040);
  if (BVar2 == 0) {
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      DVar3 = 0x507;
    }
    *phProv = 0;
LAB_00402a13:
    if (DVar3 == 0) {
LAB_00402a17:
      FUN_0040246a(&DAT_0044155c,local_8,phProv + 1);
      FUN_004024d8(&DAT_0044176c,phProv + 0x1f);
      goto LAB_00402a76;
    }
  }
  else {
    SetLastError(0);
    BVar2 = CryptGenRandom(*phProv,4,(BYTE *)&local_8);
    if (BVar2 != 0) goto LAB_00402a17;
    DVar3 = GetLastError();
    if (DVar3 != 0) goto LAB_00402a13;
  }
  if (*phProv != 0) {
    CryptReleaseContext(*phProv,0);
  }
  FUN_004027be();
  _free(phProv);
  phProv = (HCRYPTPROV *)0x0;
LAB_00402a76:
  *param_1 = phProv;
  return;
}

