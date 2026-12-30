// FUN_00765663 at 00765663

undefined4 FUN_00765663(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00765f7b();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00762a94(0xf,0x66,0x41,s___crypto_ex_data_c_00c7f408,0x259);
      return 0;
    }
  }
  iVar1 = FUN_00765e7c(*param_1);
  while( true ) {
    if (param_2 < iVar1) {
      FUN_00765ea9(*param_1,param_2,param_3);
      return 1;
    }
    iVar2 = FUN_00765e2c(*param_1,0);
    if (iVar2 == 0) break;
    iVar1 = iVar1 + 1;
  }
  FUN_00762a94(0xf,0x66,0x41,s___crypto_ex_data_c_00c7f408,0x263);
  return 0;
}

