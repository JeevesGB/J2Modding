// FUN_007bde7d at 007bde7d

undefined4 FUN_007bde7d(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_00762a94(0x14,0xc6,0x43,s___ssl_ssl_rsa_c_00c8ac2c,0x49);
    return 0;
  }
  iVar1 = FUN_007c0a74(param_1 + 0x94);
  if (iVar1 == 0) {
    FUN_00762a94(0x14,0xc6,0x41,s___ssl_ssl_rsa_c_00c8ac2c,0x4e);
    return 0;
  }
  uVar2 = FUN_007bdd00(param_2);
  return uVar2;
}

