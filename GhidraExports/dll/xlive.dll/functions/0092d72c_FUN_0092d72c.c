// FUN_0092d72c at 0092d72c

undefined4 FUN_0092d72c(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    uVar1 = 7;
  }
  return uVar1;
}

