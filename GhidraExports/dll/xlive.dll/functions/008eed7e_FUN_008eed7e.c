// FUN_008eed7e at 008eed7e

uint FUN_008eed7e(SOCKET *param_1)

{
  SOCKET SVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  SOCKET local_8;
  
  uVar3 = 0;
  SVar1 = WSASocketA(2,2,0x11,0,0,0);
  local_8 = SVar1;
  if (SVar1 == 0xffffffff) {
    uVar3 = WSAGetLastError();
    if (0 < (int)uVar3) {
      return uVar3 & 0xffff | 0x80070000;
    }
    return uVar3;
  }
  local_c = 0;
  iVar2 = WSAIoctl(SVar1,0x9800000c,&local_c,4,0,0,local_14,0,0);
  if (iVar2 == -1) {
LAB_008eee22:
    uVar3 = WSAGetLastError();
  }
  else {
    local_c = 0;
    iVar2 = WSAIoctl(SVar1,0x88000009,&local_c,4,0,0,local_14,0,0);
    if (iVar2 == -1) goto LAB_008eee22;
    local_10 = 1;
    iVar2 = setsockopt(local_8,0,0x13,(char *)&local_10,4);
    if (iVar2 == -1) goto LAB_008eee22;
    local_10 = 1;
    iVar2 = setsockopt(local_8,0xffff,-5,(char *)&local_10,4);
    SVar1 = local_8;
    if (iVar2 != -1) {
      local_8 = 0xffffffff;
      *param_1 = SVar1;
      goto LAB_008eee6f;
    }
    uVar3 = WSAGetLastError();
  }
  if (0 < (int)uVar3) {
    uVar3 = uVar3 & 0xffff | 0x80070000;
  }
LAB_008eee6f:
  if (local_8 != 0xffffffff) {
    closesocket(local_8);
  }
  return uVar3;
}

