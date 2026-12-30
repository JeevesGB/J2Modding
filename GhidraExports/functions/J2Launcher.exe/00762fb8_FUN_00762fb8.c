// FUN_00762fb8 at 00762fb8

void FUN_00762fb8(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_00766393(param_1 + 2,0xffffffff,10,s___crypto_evp_p_lib_c_00c7e200,0x1c6);
    if (iVar1 < 1) {
      if ((*param_1 == 6) || (*param_1 == 0x13)) {
        FUN_007644af(param_1[3]);
      }
      if (param_1[5] != 0) {
        FUN_0076602c(param_1[5],&LAB_0076b4aa);
      }
      FUN_0076374b(param_1);
    }
  }
  return;
}

