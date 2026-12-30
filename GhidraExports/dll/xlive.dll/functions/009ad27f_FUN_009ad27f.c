// FUN_009ad27f at 009ad27f

int __fastcall FUN_009ad27f(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    FUN_009ad6e3(param_1 + 0x44,param_1 + 0x70);
    while (*(int *)(param_1 + 0x58) == 0x103) {
      iVar3 = FUN_009af078(0);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    while (*(int *)(param_1 + 0x84) == 0x103) {
      iVar3 = FUN_009af078(0);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = FUN_009af1aa();
    if ((iVar3 != 0) && (iVar3 = FUN_009af182(), iVar3 != 0)) {
      iVar3 = FUN_009af1aa();
      while (iVar3 != 0) {
        iVar3 = FUN_009af078(0);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = FUN_009af1aa();
      }
    }
    iVar3 = FUN_009af078(0);
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x5ac) = 0xffffffff;
  puVar1 = (uint *)(param_1 + 0x5d4);
  *puVar1 = *puVar1 & 0xffff8039;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0;
  FUN_009aba9d(0);
  if ((*(byte *)puVar1 & 1) == 0) {
    FUN_009ad128(param_1);
  }
  else {
    FUN_009ad0b1();
  }
  return 0;
}

