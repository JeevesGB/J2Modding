// FUN_009ad863 at 009ad863

DWORD __thiscall FUN_009ad863(int param_1,int param_2,undefined2 param_3,u_long param_4)

{
  u_long uVar1;
  SOCKET s;
  int iVar2;
  DWORD DVar3;
  
  uVar1 = param_4;
  if (param_4 == 0) {
    s = FUN_008ee12b(*(undefined4 *)(param_1 + 0xc));
  }
  else {
    s = socket(2,1,6);
  }
  *(SOCKET *)(param_1 + 0x1c) = s;
  if (s != 0xffffffff) {
    param_4 = 1;
    if (uVar1 == 0) {
      iVar2 = FUN_008ee15e(*(undefined4 *)(param_1 + 0xc),s,0x8004667e,&param_4);
    }
    else {
      iVar2 = ioctlsocket(s,-0x7ffb9982,&param_4);
    }
    if (iVar2 == 0) {
      if (uVar1 != 0) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
      }
      *(ushort *)(param_1 + 0x22) = CONCAT11((char)param_3,(char)((ushort)param_3 >> 8));
      if (param_2 != 0) {
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
        FUN_009ad51d(param_1 + 0x14);
        *(int *)(param_1 + 0x10) = param_2;
      }
      return 0;
    }
  }
  if (uVar1 == 0) {
    DVar3 = GetLastError();
  }
  else {
    DVar3 = WSAGetLastError();
  }
  FUN_009ad702();
  return DVar3;
}

