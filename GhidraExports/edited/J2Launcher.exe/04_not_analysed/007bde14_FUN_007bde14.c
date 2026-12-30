// FUN_007bde14 at 007bde14

undefined4 FUN_007bde14(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_00762a94(0x14,0xae,0x43,s___ssl_ssl_rsa_c_00c8ac2c,0x26d);
    return 0;
  }
  iVar1 = FUN_007c0a74(param_1 + 0xb0);
  if (iVar1 == 0) {
    FUN_00762a94(0x14,0xae,0x41,s___ssl_ssl_rsa_c_00c8ac2c,0x272);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bdbbd();
  }
  return uVar2;
}

