// FUN_00776bec at 00776bec

undefined4 FUN_00776bec(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_00762a94(0x26,0x6c,0x43,s___crypto_engine_eng_lib_c_00c8593c,0x70);
    return 0;
  }
  if (param_2 == 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  else {
    iVar1 = FUN_00766393(param_1 + 0x4c,0xffffffff,0x1e,s___crypto_engine_eng_lib_c_00c8593c,0x74);
  }
  if (iVar1 < 1) {
    if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
      (**(code **)(param_1 + 0x2c))(param_1);
    }
    FUN_0076564d(9,param_1,param_1 + 0x54);
    FUN_0076374b(param_1);
  }
  return 1;
}

