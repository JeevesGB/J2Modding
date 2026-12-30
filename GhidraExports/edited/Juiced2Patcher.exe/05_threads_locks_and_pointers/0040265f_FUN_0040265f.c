// FUN_0040265f at 0040265f

LPVOID FUN_0040265f(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_0040a304);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_004025e8(DAT_0040b4a8);
    TlsSetValue(DAT_0040a304,lpTlsValue);
  }
  return lpTlsValue;
}

