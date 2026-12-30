// FUN_0054d47f at 0054d47f

uint FUN_0054d47f(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_005477a1(param_1);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

