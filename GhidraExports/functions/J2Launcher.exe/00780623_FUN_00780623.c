// FUN_00780623 at 00780623

undefined4 FUN_00780623(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x12d;
    uVar1 = 0x69;
  }
  else {
    if (param_2 != 0) {
      uVar1 = FUN_00784526();
      return uVar1;
    }
    uVar2 = 0x133;
    uVar1 = 0x6b;
  }
  FUN_00762a94(0xe,0x6c,uVar1,s___crypto_conf_conf_lib_c_00c86524,uVar2);
  return 0;
}

