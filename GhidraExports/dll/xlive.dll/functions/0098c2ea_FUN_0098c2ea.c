// FUN_0098c2ea at 0098c2ea

int FUN_0098c2ea(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_0098befa();
  do {
    if ((param_1 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      iVar2 = FUN_0098c1db(uVar3);
      if (iVar2 != 0) {
        iVar2 = FUN_0098ea1e(iVar1,param_2);
        if ((iVar2 < 0) && (-1 < local_8)) {
          local_8 = iVar2;
        }
        FUN_0098e5a1();
      }
      iVar2 = thunk_FUN_005453b2();
      if (iVar2 != 0) {
        local_8 = -0x7fffbffc;
        goto LAB_0098c35e;
      }
    }
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
LAB_0098c35e:
      if (iVar1 != 0) {
        FUN_0099aa63();
      }
      return local_8;
    }
  } while( true );
}

