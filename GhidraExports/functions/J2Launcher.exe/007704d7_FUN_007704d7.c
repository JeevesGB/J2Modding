// FUN_007704d7 at 007704d7

int FUN_007704d7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x28) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x28))(param_1,&param_1,0,param_2);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00762a94(0x26,0xba,0x93,s___crypto_engine_tb_digest_c_00c84aa8,0x7e);
  return 0;
}

