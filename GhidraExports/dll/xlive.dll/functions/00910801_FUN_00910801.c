// FUN_00910801 at 00910801

undefined4 FUN_00910801(short param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0x20) || (param_1 == 9)) || (param_1 == 0xd)) || (param_1 == 10)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

