// FUN_004d816d at 004d816d

DWORD __thiscall
FUN_004d816d(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  DWORD DVar2;
  undefined *local_8;
  
  local_8 = (undefined *)0x100;
  if (param_1[6] != 0) {
    local_8 = &DAT_00800100;
  }
  iVar1 = WinHttpOpen(L"XLiveWebServiceSession",1,0,0,0);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = WinHttpConnect(iVar1,param_2,param_5,0);
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = WinHttpOpenRequest(iVar1,param_3,param_4,0,0,0,local_8);
      param_1[2] = iVar1;
      if (((param_3 != 0) && (iVar1 != 0)) && (iVar1 = WinHttpSetOption(iVar1,0x2f,0,0), iVar1 != 0)
         ) {
        return 0;
      }
    }
  }
  DVar2 = GetLastError();
  if (0 < (int)DVar2) {
    DVar2 = DVar2 & 0xffff | 0x80070000;
  }
  return DVar2;
}

