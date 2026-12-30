// FUN_009ad750 at 009ad750

undefined4 __fastcall FUN_009ad750(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  
  while( true ) {
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0x2741;
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x30) + 8);
    piVar1 = (int *)(*(int *)(param_1 + 0x30) + 4);
    *piVar1 = *piVar1 + -1;
    iVar2 = *(int *)(param_1 + 0x30);
    if (*piVar1 == 0) {
      FUN_009ad472(param_1,iVar2);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      memmove((void *)(iVar2 + 8),(void *)(iVar2 + 0xc),*(int *)(iVar2 + 4) << 2);
    }
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      iVar2 = FUN_009ad4bd(param_1,*(SOCKET *)(param_1 + 0x1c),(sockaddr *)(param_1 + 0x20),0x10);
    }
    else {
      iVar2 = connect(*(SOCKET *)(param_1 + 0x1c),(sockaddr *)(param_1 + 0x20),0x10);
    }
    if (iVar2 == 0) break;
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      DVar3 = GetLastError();
    }
    else {
      DVar3 = WSAGetLastError();
    }
    if (DVar3 == 0x2733) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 4;
      return 0;
    }
  }
  return 0;
}

