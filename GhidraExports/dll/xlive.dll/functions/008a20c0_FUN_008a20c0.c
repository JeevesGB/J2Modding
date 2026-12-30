// FUN_008a20c0 at 008a20c0

undefined4 FUN_008a20c0(char param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = 3;
  if (param_1 != '\x03') {
    if ((param_1 == '\x06') || (param_1 == '\t')) {
      uStack_8 = 2;
    }
    else {
      uStack_8 = 4;
    }
  }
  return uStack_8;
}

