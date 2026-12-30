// FUN_0099a3ac at 0099a3ac

void __fastcall FUN_0099a3ac(int param_1)

{
  int iVar1;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = WideCharToMultiByte(0xfde9,0,(LPCWSTR)(*(int *)(param_1 + 4) + 0x28),0x104,local_10c,0x104
                              ,(LPCSTR)0x0,(LPBOOL)0x0);
  if (iVar1 == 0) {
    GetLastError();
  }
  else {
    FUN_0099de1a(local_10c);
  }
  FUN_0045228a();
  return;
}

