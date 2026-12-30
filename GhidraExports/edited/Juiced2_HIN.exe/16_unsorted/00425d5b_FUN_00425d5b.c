// FUN_00425d5b at 00425d5b

undefined4 FUN_00425d5b(int param_1)

{
  char in_AL;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (in_AL == '\0') {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  else if (((in_AL != '\n') && (in_AL != ' ')) && (in_AL != '\r')) {
    uVar1 = 0;
  }
  return uVar1;
}

