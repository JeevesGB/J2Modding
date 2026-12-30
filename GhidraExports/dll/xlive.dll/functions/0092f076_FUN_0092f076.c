// FUN_0092f076 at 0092f076

void FUN_0092f076(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x50) == (code *)0x0) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  else {
    (**(code **)(param_1 + 0x50))(param_1,param_2,param_3);
  }
  return;
}

