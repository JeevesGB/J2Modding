// FUN_009ad9ac at 009ad9ac

DWORD __fastcall FUN_009ad9ac(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  fd_set local_214;
  fd_set local_110;
  timeval local_c;
  
  local_214.fd_array[0] = param_1[7];
  local_214.fd_count = 1;
  local_110.fd_count = 1;
  local_c.tv_sec = 0;
  local_c.tv_usec = 0;
  local_110.fd_array[0] = local_214.fd_array[0];
  if ((*(byte *)(param_1 + 0xd) & 1) == 0) {
    iVar1 = FUN_008ee1f7(param_1[3],0,0,&local_214,&local_110,&local_c);
  }
  else {
    iVar1 = select(0,(fd_set *)0x0,&local_214,&local_110,&local_c);
  }
  if (iVar1 == -1) {
    if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
      DVar2 = WSAGetLastError();
      return DVar2;
    }
    DVar2 = GetLastError();
    return DVar2;
  }
  if (0 < iVar1) {
    param_1[0xd] = param_1[0xd] & 0xfffffffb;
    iVar1 = __WSAFDIsSet(param_1[7],&local_110);
    if (iVar1 == 0) {
      if (param_1[0xc] != 0) {
        FUN_009ad472(param_1,param_1[0xc]);
        param_1[0xc] = 0;
      }
      param_1[0xd] = param_1[0xd] | 8;
      return 0;
    }
    if ((*(byte *)(param_1 + 0xd) & 1) == 0) {
      GetLastError();
    }
    else {
      WSAGetLastError();
    }
    if (3 < *param_1) {
      return 0x4c7;
    }
    DVar2 = FUN_009ad750();
    if (DVar2 != 0) {
      return DVar2;
    }
  }
  return 0x2734;
}

