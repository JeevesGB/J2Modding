// FUN_008eee87 at 008eee87

uint FUN_008eee87(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = FUN_008f152e(param_1 + 0x20,param_1,0);
  if (cVar1 == '\0') {
    uVar2 = 0x8007277b;
  }
  else {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
    iVar3 = WSAEventSelect(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = WSAGetLastError();
      if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
    }
  }
  return uVar2;
}

