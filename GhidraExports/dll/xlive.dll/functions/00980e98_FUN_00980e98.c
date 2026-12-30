// FUN_00980e98 at 00980e98

int FUN_00980e98(undefined4 param_1,undefined4 param_2)

{
  DWORD dwErrCode;
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  dwErrCode = FUN_005382d7(0xfb,0xb0019,&local_c,0);
  if ((int)dwErrCode < 0) {
    SetLastError(dwErrCode);
    iVar1 = ((dwErrCode != 0x80070490) - 1 & 0xfffffe35) + 0x65b;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

