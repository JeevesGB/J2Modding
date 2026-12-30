// FUN_00976b5a at 00976b5a

undefined4 FUN_00976b5a(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *param_1;
    uVar1 = 0;
  }
  return uVar1;
}

