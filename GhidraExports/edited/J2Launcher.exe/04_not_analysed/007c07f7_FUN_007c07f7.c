// FUN_007c07f7 at 007c07f7

int FUN_007c07f7(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0076632a(5,0xc,s___ssl_ssl_cert_c_00c8b4d0,0x8c);
  if (DAT_00c1d1c8 < 0) {
    FUN_0076632a(6,0xc,s___ssl_ssl_cert_c_00c8b4d0,0x90);
    FUN_0076632a(9,0xc,s___ssl_ssl_cert_c_00c8b4d0,0x91);
    if (DAT_00c1d1c8 < 0) {
      DAT_00c1d1c8 = FUN_008335d8(0,s_SSL_for_verify_callback_00c8b4b8,0,0,0);
    }
    uVar2 = 0x9c;
    uVar1 = 10;
  }
  else {
    uVar2 = 0x9e;
    uVar1 = 6;
  }
  FUN_0076632a(uVar1,0xc,s___ssl_ssl_cert_c_00c8b4d0,uVar2);
  return DAT_00c1d1c8;
}

