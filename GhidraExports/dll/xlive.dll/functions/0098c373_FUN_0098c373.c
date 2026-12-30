// FUN_0098c373 at 0098c373

int FUN_0098c373(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  do {
    iVar1 = FUN_0098c1db(uVar2);
    if (iVar1 != 0) {
      iVar1 = FUN_0098e1ef(param_1);
      if (-1 < iVar1) {
        FUN_00986ffd(1,1,1);
      }
      FUN_0098e5a1();
      if ((iVar1 < 0) && (-1 < local_8)) {
        local_8 = iVar1;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return local_8;
}

