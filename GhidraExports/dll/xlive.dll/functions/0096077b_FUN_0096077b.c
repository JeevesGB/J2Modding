// FUN_0096077b at 0096077b

undefined4 __thiscall FUN_0096077b(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1[0x17] == 0) || (iVar1 = FUN_0095324e(*param_1), iVar1 == 0)) ||
     ((param_1[0x1b] == 0 && (param_1[0x1d] == 0)))) {
    return 0x8000ffff;
  }
  if ((param_1[0x25] & 1) == 0) {
    if ((param_1[0x1b] == 1) && (param_1[0x1d] != 0)) {
      FUN_00960281(param_2);
    }
    param_1[0x1b] = param_1[0x1b] + -1;
  }
  else {
    if ((param_1[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    if (param_1[0x1d] == 0) {
      return 0x8000ffff;
    }
    FUN_00960281(param_2);
  }
  uVar2 = FUN_0095dbe7();
  return uVar2;
}

