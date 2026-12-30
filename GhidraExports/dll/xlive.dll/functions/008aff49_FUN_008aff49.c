// FUN_008aff49 at 008aff49

int FUN_008aff49(char param_1)

{
  int iVar1;
  
  if (param_1 < '\x10') {
    if (param_1 < '\n') {
      iVar1 = param_1 + 0x30;
    }
    else {
      iVar1 = param_1 + 0x37;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

