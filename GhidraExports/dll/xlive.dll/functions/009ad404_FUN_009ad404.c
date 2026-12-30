// FUN_009ad404 at 009ad404

int __fastcall FUN_009ad404(int param_1)

{
  int iVar1;
  
  iVar1 = setsockopt(*(SOCKET *)(param_1 + 0x1c),0xffff,0x1002,&stack0x00000004,4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = WSAGetLastError();
  }
  return iVar1;
}

