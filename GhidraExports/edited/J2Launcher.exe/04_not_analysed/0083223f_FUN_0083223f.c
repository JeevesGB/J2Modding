// FUN_0083223f at 0083223f

undefined4 FUN_0083223f(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x20,s___crypto_bio_bf_buff_c_00c972c4,0x61);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_007635ad(0x1000,s___crypto_bio_bf_buff_c_00c972c4,99);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      FUN_0076374b(puVar1);
    }
    else {
      iVar2 = FUN_007635ad(0x1000,s___crypto_bio_bf_buff_c_00c972c4,0x65);
      puVar1[5] = iVar2;
      if (iVar2 != 0) {
        *puVar1 = 0x1000;
        puVar1[1] = 0x1000;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 **)(param_1 + 0x20) = puVar1;
        *(undefined4 *)(param_1 + 0x14) = 0;
        return 1;
      }
      FUN_0076374b(puVar1[2]);
      FUN_0076374b(puVar1);
    }
  }
  return 0;
}

