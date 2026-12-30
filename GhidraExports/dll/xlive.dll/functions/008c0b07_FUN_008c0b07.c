// FUN_008c0b07 at 008c0b07

undefined4 __thiscall FUN_008c0b07(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
  FUN_0093c158(uVar1,param_3,param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_0093c4c9(*param_2,0,local_8,*(undefined1 *)(param_1 + 0x10));
  }
  return uVar1;
}

