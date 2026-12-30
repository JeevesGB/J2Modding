// FUN_004e4ad2 at 004e4ad2

void FUN_004e4ad2(LPCWSTR param_1)

{
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 != (LPCWSTR)0x0) {
    WideCharToMultiByte(0xfde9,0,param_1,-1,local_10c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  FUN_0045228a();
  return;
}

