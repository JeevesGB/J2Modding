// FUN_006a87e9 at 006a87e9

char __thiscall FUN_006a87e9(void *this,undefined4 *param_1)

{
  int iVar1;
  size_t sVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_006a9f13((int)this,-0xc6);
  }
  else {
    if ((((char *)*param_1 == (char *)0x0) || (iVar1 = FUN_006a9ef1((char *)*param_1), iVar1 == 0))
       || (sVar2 = _strlen((char *)*param_1), 0x100 < sVar2)) {
      iVar1 = -0xc5;
    }
    else if ((((char *)param_1[1] == (char *)0x0) ||
             (iVar1 = FUN_006a9ef1((char *)param_1[1]), iVar1 == 0)) ||
            (sVar2 = _strlen((char *)param_1[1]), 0x100 < sVar2)) {
      iVar1 = -0xc4;
    }
    else {
      if (param_1[2] != 0) {
        return '\x01';
      }
      iVar1 = -0xc3;
    }
    iVar1 = FUN_006a9f13((int)this,iVar1);
  }
  return '\x01' - (iVar1 != 0);
}

