// FUN_00769ec1 at 00769ec1

int FUN_00769ec1(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_007635ad(param_2 + 1,s___crypto_buffer_buffer_c_00c80068,0xb1);
  if (iVar1 == 0) {
    FUN_00762a94(7,0x68,0x41,s___crypto_buffer_buffer_c_00c80068,0xb4);
    iVar1 = 0;
  }
  else {
    FUN_00769e52(iVar1,param_1,param_2 + 1);
  }
  return iVar1;
}

