// FUN_009adb31 at 009adb31

DWORD __thiscall FUN_009adb31(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = param_3;
  local_8 = 0;
  local_c = param_2;
  if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
    iVar1 = FUN_008ee23b(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x1c),&local_10,1,
                         &param_4,&local_8,param_4 + 0x14,0);
  }
  else {
    iVar1 = WSARecv(*(undefined4 *)(param_1 + 0x1c),&local_10,1,&param_4,&local_8,param_4 + 0x14,0);
  }
  if (iVar1 == 0) {
    FUN_009af109(0xffffffff,0);
  }
  else {
    if ((*(byte *)(param_1 + 0x34) & 1) == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = WSAGetLastError();
    }
    if (DVar2 != 0x3e5) {
      if (DVar2 != 0x2746) {
        return DVar2;
      }
      FUN_009ad702();
      return 0x2efe;
    }
    FUN_009af1ba(0xffffffff);
  }
  return 0;
}

