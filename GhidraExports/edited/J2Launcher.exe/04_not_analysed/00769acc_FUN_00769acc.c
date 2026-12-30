// FUN_00769acc at 00769acc

int * FUN_00769acc(code *param_1,code *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_007635ad(0x60,s___crypto_lhash_lhash_c_00c80050,0x77);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_007635ad(0x40,s___crypto_lhash_lhash_c_00c80050,0x79);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + *piVar1) = 0;
        iVar2 = iVar2 + 4;
      } while (iVar2 < 0x40);
      if (param_2 == (code *)0x0) {
        param_2 = _strcmp;
      }
      piVar1[1] = (int)param_2;
      if (param_1 == (code *)0x0) {
        param_1 = FUN_00769a5b;
      }
      piVar1[2] = (int)param_1;
      piVar1[3] = 8;
      piVar1[6] = 8;
      piVar1[4] = 0x10;
      piVar1[5] = 0;
      piVar1[7] = 0x200;
      piVar1[8] = 0x100;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
      piVar1[0x10] = 0;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[0x13] = 0;
      piVar1[0x14] = 0;
      piVar1[0x15] = 0;
      piVar1[0x16] = 0;
      piVar1[0x17] = 0;
      return piVar1;
    }
    FUN_0076374b(piVar1);
  }
  return (int *)0x0;
}

