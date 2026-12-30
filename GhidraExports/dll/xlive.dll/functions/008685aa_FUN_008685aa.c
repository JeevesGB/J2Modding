// FUN_008685aa at 008685aa

undefined4 FUN_008685aa(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = 0;
  }
  else if (param_1 == '\x01') {
    uVar1 = 1;
  }
  else if (param_1 == '\x02') {
    uVar1 = 0x80151101;
  }
  else {
    uVar1 = 0x80151102;
  }
  return uVar1;
}

