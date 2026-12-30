// FUN_005485fa at 005485fa

uint FUN_005485fa(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_005386f9(0xfb,0xb0003,param_3,&local_c,8);
  if (-1 < iVar1) {
    if (param_3 != 0) {
      return 0x3e5;
    }
    DVar2 = GetLastError();
    if ((DVar2 == 0) || ((DVar2 & 0xffff) == 0x490)) {
      return DVar2 & 0xffff;
    }
  }
  return 0x65b;
}

