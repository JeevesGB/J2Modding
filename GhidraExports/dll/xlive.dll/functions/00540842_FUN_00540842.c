// FUN_00540842 at 00540842

void FUN_00540842(undefined4 param_1,LPSTR param_2,int param_3)

{
  int iVar1;
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_005407fa(param_1,local_28,0x10);
  if (iVar1 < 0) {
    *param_2 = '\0';
  }
  else {
    WideCharToMultiByte(0,0,local_28,-1,param_2,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  FUN_004d5115(iVar1);
  FUN_0045228a();
  return;
}

