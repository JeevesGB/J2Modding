// FUN_0055a23f at 0055a23f

undefined4 FUN_0055a23f(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    uVar1 = 0x57;
  }
  else {
    local_8 = param_2;
    local_c = param_1;
    uVar1 = FUN_00559fcb(0xfe,0x20017,&local_c,8,param_2);
    uVar1 = FUN_004d5115(uVar1);
  }
  return uVar1;
}

