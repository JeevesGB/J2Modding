// FUN_006d15ca at 006d15ca

void __fastcall FUN_006d15ca(int *param_1)

{
  HCRYPTPROV *pHVar1;
  
  pHVar1 = (HCRYPTPROV *)*param_1;
  if (pHVar1 != (HCRYPTPROV *)0x0) {
    if (*pHVar1 != 0) {
      CryptReleaseContext(*pHVar1,0);
    }
    FUN_006d1479((int)pHVar1);
    FUN_0052d16b((int)pHVar1);
  }
  return;
}

