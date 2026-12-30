// FUN_009ad55f at 009ad55f

void __fastcall FUN_009ad55f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  ulong uVar4;
  int iVar5;
  undefined4 local_1c;
  sockaddr local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18.sa_data[2] = '\0';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\0';
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_family = 2;
  local_18.sa_data[0] = '\0';
  local_18.sa_data[1] = '\0';
  iVar5 = 10;
  do {
    do {
      FUN_008edccc(*(undefined4 *)(param_1 + 0xc),&local_1c,2);
      uVar1 = local_18._0_4_;
    } while ((ushort)local_1c < 0x1389);
    local_18.sa_data[1] = (char)local_1c;
    local_18.sa_data[0] = (char)((uint)local_1c >> 8);
    local_18.sa_family = (u_short)uVar1;
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      iVar2 = FUN_008ee1b3(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c),&local_18)
      ;
    }
    else {
      iVar2 = bind(*(SOCKET *)(param_1 + 0x1c),&local_18,0x10);
    }
    if (iVar2 == 0) break;
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      DVar3 = GetLastError();
    }
    else {
      DVar3 = WSAGetLastError();
    }
    if (DVar3 != 0x2740) goto LAB_009ad668;
    local_1c = 0;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((*(uint *)(param_1 + 0x34) & 2) == 0) {
    uVar4 = inet_addr((char *)(param_1 + 0x50));
    *(ulong *)(param_1 + 0x24) = uVar4;
    if (uVar4 != 0xffffffff) goto LAB_009ad62d;
    iVar5 = FUN_009ad454(param_1,(char *)(param_1 + 0x50),0,param_1 + 0x30);
    if (iVar5 == 0) goto LAB_009ad684;
  }
  else {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffffd;
LAB_009ad62d:
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      iVar5 = FUN_009ad4bd(param_1,*(SOCKET *)(param_1 + 0x1c),(sockaddr *)(param_1 + 0x20),0x10);
    }
    else {
      iVar5 = connect(*(SOCKET *)(param_1 + 0x1c),(sockaddr *)(param_1 + 0x20),0x10);
    }
    if (iVar5 == 0) goto LAB_009ad684;
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      DVar3 = GetLastError();
    }
    else {
      DVar3 = WSAGetLastError();
    }
    if (DVar3 == 0x2733) {
      *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 4;
      goto LAB_009ad684;
    }
  }
LAB_009ad668:
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_009ad472(param_1,*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
LAB_009ad684:
  FUN_0045228a();
  return;
}

