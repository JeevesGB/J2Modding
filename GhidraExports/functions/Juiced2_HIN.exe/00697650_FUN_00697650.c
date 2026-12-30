// FUN_00697650 at 00697650

undefined4 FUN_00697650(void)

{
  int iVar1;
  
  iVar1 = FUN_00619c80("+",1);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = FUN_00619c80("-",1);
  if (iVar1 != 0) {
    return 2;
  }
  iVar1 = FUN_00619c80("*",1);
  if (iVar1 != 0) {
    return 3;
  }
  iVar1 = FUN_00619c80("/",1);
  if (iVar1 != 0) {
    return 4;
  }
  iVar1 = FUN_00619c80("|",1);
  if ((iVar1 != 0) || (iVar1 = FUN_00619c80("or",1), iVar1 != 0)) {
    return 5;
  }
  iVar1 = FUN_00619c80("&",1);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = FUN_00619c80("and",1);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = FUN_00619c80("==",1);
  if (iVar1 != 0) {
    return 8;
  }
  iVar1 = FUN_00619c80("=",1);
  if (iVar1 != 0) {
    return 8;
  }
  iVar1 = FUN_00619c80("!=",1);
  if (iVar1 != 0) {
    return 7;
  }
  iVar1 = FUN_00619c80("<>",1);
  if (iVar1 == 0) {
    iVar1 = FUN_00619c80(">",1);
    if (iVar1 != 0) {
      return 9;
    }
    iVar1 = FUN_00619c80("<",1);
    if (iVar1 != 0) {
      return 10;
    }
    iVar1 = FUN_00619c80("=>",1);
    if (iVar1 != 0) {
      return 0xb;
    }
    iVar1 = FUN_00619c80("<=",1);
    if (iVar1 == 0) {
      iVar1 = FUN_00619c80("!",1);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xd;
    }
    return 0xc;
  }
  return 7;
}

