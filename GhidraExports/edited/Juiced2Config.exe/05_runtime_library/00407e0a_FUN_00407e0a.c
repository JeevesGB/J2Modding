// FUN_00407e0a at 00407e0a

LPVOID FUN_00407e0a(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_004152d4);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_00407d93(DAT_004168c8);
    TlsSetValue(DAT_004152d4,lpTlsValue);
  }
  return lpTlsValue;
}

