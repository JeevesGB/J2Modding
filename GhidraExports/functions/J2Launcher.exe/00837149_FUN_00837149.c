// FUN_00837149 at 00837149

void FUN_00837149(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00766393(param_1 + 0x30,0xffffffff,5,s___crypto_asn1_x_pkey_c_00c9dcb4,0x85);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_007664fd(*(int *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0076d10c(*(int *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00762fb8(*(int *)(param_1 + 0xc));
      }
      if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
        FUN_0076374b(*(int *)(param_1 + 0x14));
      }
      FUN_0076374b(param_1);
    }
  }
  return;
}

