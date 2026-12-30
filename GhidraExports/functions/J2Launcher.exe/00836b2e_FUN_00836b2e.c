// FUN_00836b2e at 00836b2e

void FUN_00836b2e(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_00766393(param_1 + 10,0xffffffff,4,s___crypto_asn1_x_info_c_00c9dc4c,0x5d);
    if (iVar1 < 1) {
      if (*param_1 != 0) {
        FUN_00761bf4(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_00763ff2(param_1[1]);
      }
      if (param_1[2] != 0) {
        FUN_00837149(param_1[2]);
      }
      if (param_1[9] != 0) {
        FUN_0076374b(param_1[9]);
      }
      FUN_0076374b(param_1);
    }
  }
  return;
}

