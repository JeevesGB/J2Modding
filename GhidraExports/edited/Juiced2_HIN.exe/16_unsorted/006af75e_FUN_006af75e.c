// FUN_006af75e at 006af75e

bool __fastcall FUN_006af75e(int param_1)

{
  int iVar1;
  fd_set local_110;
  timeval local_c;
  
  local_110.fd_array[0] = *(SOCKET *)(param_1 + 0x14);
  local_c.tv_sec = 0;
  local_c.tv_usec = 0;
  local_110.fd_count = 1;
  iVar1 = select(0,(fd_set *)0x0,&local_110,(fd_set *)0x0,&local_c);
  return iVar1 != -1 && iVar1 != 0;
}

