// FUN_005409d0 at 005409d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005409d0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  cVar1 = FUN_0089fa23();
  if (cVar1 == '\0') {
    _DAT_00a6f72c = 1;
    uVar2 = FUN_0089fa1b();
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    uVar2 = 0;
  }
  if (-1 < (int)uVar2) {
    _DAT_00a6f72c = 2;
    while (iVar3 = thunk_FUN_005453b2(), iVar3 == 0) {
      if (DAT_00a6f738 == 0) {
        iVar3 = FUN_0053bf9c(0);
        if (iVar3 == 2) {
          iVar3 = FUN_0097034e(&local_8);
          if (-1 < iVar3) {
            _DAT_00a6f72c = 3;
            uVar2 = FUN_008a0355(local_8);
            if (0 < (int)uVar2) {
              uVar2 = uVar2 & 0xffff | 0x80070000;
            }
            if ((int)uVar2 < 0) {
              FUN_008a0355(local_8);
            }
          }
          uVar2 = FUN_005400bc();
          if (0 < (int)uVar2) {
            uVar2 = uVar2 & 0xffff | 0x80070000;
          }
          goto LAB_00540a47;
        }
        FUN_0053bf9c(0);
        break;
      }
      Sleep(1000);
    }
    uVar2 = 0x80150003;
LAB_00540a47:
    if (-1 < (int)uVar2) {
      _DAT_00a6f72c = 4;
      FUN_005393dc();
      goto LAB_00540ac7;
    }
  }
  _DAT_00a6f72c = 5;
LAB_00540ac7:
  if (param_1 != 0) {
    if ((int)uVar2 < 0) {
      uVar4 = 0x65b;
    }
    else {
      uVar4 = 0;
    }
    FUN_00538718(param_1,uVar4,uVar2,0);
  }
  return uVar2;
}

