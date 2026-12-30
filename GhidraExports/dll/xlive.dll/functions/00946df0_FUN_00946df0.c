// FUN_00946df0 at 00946df0

undefined4 FUN_00946df0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = FUN_0094683b(param_1,0,0,0,&param_2);
    if (param_2 == (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *param_2;
    }
  }
  return uVar2;
}

