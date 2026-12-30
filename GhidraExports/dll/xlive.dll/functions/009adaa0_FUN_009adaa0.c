// FUN_009adaa0 at 009adaa0

DWORD __thiscall FUN_009adaa0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  
  cVar1 = (*(int *)(param_1 + 0x44) != 0) + '\x01';
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    iVar2 = FUN_009ad4f3(param_1,*(undefined4 *)(param_1 + 0x1c),param_1 + 0x3c,cVar1,&param_2,0,
                         param_2 + 0x14,0);
  }
  else {
    iVar2 = WSASend(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x3c,cVar1,&param_2,0,param_2 + 0x14,0
                   );
  }
  if (iVar2 == 0) {
    FUN_009af109(0xffffffff,0);
  }
  else {
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      DVar3 = GetLastError();
    }
    else {
      DVar3 = WSAGetLastError();
    }
    if (DVar3 != 0x3e5) {
      if (DVar3 != 0x2746) {
        return DVar3;
      }
      FUN_009ad702();
      return 0x2efe;
    }
    FUN_009af1ba(0xffffffff);
  }
  return 0;
}

