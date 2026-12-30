// FUN_10001746 at 10001746

LPVOID FUN_10001746(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_1000a008);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_100016cf(DAT_1000ad40);
    TlsSetValue(DAT_1000a008,lpTlsValue);
  }
  return lpTlsValue;
}

