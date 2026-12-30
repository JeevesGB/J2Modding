// FUN_0096e7db at 0096e7db

uint FUN_0096e7db(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    iVar1 = WSARecv(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),param_1 + 0x10,param_1 + 0x14,param_1 + 0x18,0);
  }
  else {
    iVar1 = WSASend(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),param_1 + 0x10,*(undefined4 *)(param_1 + 0x14),
                    param_1 + 0x18,0);
  }
  uVar3 = 0;
  if (((iVar1 == -1) && (uVar2 = WSAGetLastError(), uVar2 != 0x3e5)) &&
     (uVar3 = uVar2, 0 < (int)uVar2)) {
    uVar3 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar3;
}

