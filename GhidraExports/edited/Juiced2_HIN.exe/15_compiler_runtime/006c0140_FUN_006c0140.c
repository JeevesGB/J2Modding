// FUN_006c0140 at 006c0140

LPVOID FUN_006c0140(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_007658b4);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_006c00c9(DAT_0079776c);
    TlsSetValue(DAT_007658b4,lpTlsValue);
  }
  return lpTlsValue;
}

