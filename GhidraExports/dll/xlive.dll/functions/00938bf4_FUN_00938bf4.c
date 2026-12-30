// FUN_00938bf4 at 00938bf4

void FUN_00938bf4(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_00a6a0e8);
  if (param_1 == 0) {
    pvVar1 = (LPVOID)((int)pvVar1 + -1);
  }
  else {
    pvVar1 = (LPVOID)((int)pvVar1 + 1);
  }
  TlsSetValue(DAT_00a6a0e8,pvVar1);
  return;
}

