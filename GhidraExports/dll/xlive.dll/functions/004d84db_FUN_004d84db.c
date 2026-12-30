// FUN_004d84db at 004d84db

DWORD __thiscall FUN_004d84db(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  DWORD local_8;
  
  local_8 = 0;
  local_c = 0;
  if ((param_3 == 0) || (local_8 = FUN_004d8495(param_3,0x7fffffff,&local_c), -1 < (int)local_8)) {
    uVar2 = 0;
    iVar1 = 0;
    if (param_2 != 0) {
      uVar2 = 0xffffffff;
      iVar1 = param_2;
    }
    iVar1 = WinHttpSendRequest(*(undefined4 *)(param_1 + 8),iVar1,uVar2,0,0,local_c,0);
    if (iVar1 == 0) {
      local_8 = GetLastError();
      if (0 < (int)local_8) {
        local_8 = local_8 & 0xffff | 0x80070000;
      }
    }
    else {
      if (param_3 != 0) {
        iVar1 = WinHttpWriteData(*(undefined4 *)(param_1 + 8),param_3,local_c,&param_3);
        if (iVar1 == 0) {
          local_8 = GetLastError();
          if (0 < (int)local_8) {
            local_8 = local_8 & 0xffff | 0x80070000;
          }
        }
        else if (local_c != param_3) {
          local_8 = 0x8000ffff;
        }
      }
      if (((-1 < (int)local_8) &&
          (iVar1 = WinHttpReceiveResponse(*(undefined4 *)(param_1 + 8),0), iVar1 == 0)) &&
         (local_8 = GetLastError(), 0 < (int)local_8)) {
        local_8 = local_8 & 0xffff | 0x80070000;
      }
    }
  }
  return local_8;
}

