// FUN_008a453d at 008a453d

void FUN_008a453d(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\x03') {
    uVar1 = 0xef;
  }
  else if ((param_1 == '\x06') || (param_1 == '\t')) {
    uVar1 = 0xf0;
  }
  else {
    uVar1 = 0x9c;
  }
  FUN_008a362d(uVar1);
  return;
}

