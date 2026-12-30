// FUN_00778ef6 at 00778ef6

int FUN_00778ef6(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x24))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00762a94(0x26,0xb9,0x92,s___crypto_engine_tb_cipher_c_00c85bd0,0x7e);
  return 0;
}

