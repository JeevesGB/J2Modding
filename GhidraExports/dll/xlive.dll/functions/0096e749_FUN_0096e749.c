// FUN_0096e749 at 0096e749

uint FUN_0096e749(uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = WSAGetOverlappedResult(param_1[1],param_1 + 6,param_1 + 4,0,param_1 + 5);
  if (iVar1 == 0) {
    uVar2 = WSAGetLastError();
    if ((uVar2 == 0x3e5) || (uVar2 == 0x3e4)) {
      *param_1 = 0;
    }
    else {
      if (0 < (int)uVar2) {
        uVar2 = uVar2 & 0xffff | 0x80070000;
      }
      *param_1 = uVar2;
    }
  }
  else {
    *param_1 = 0x1500f0;
  }
  return *param_1;
}

