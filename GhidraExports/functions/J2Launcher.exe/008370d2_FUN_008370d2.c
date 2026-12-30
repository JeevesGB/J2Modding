// FUN_008370d2 at 008370d2

undefined4 * FUN_008370d2(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x34,s___crypto_asn1_x_pkey_c_00c9dcb4,0x70);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0xd,0xad,0x41,s___crypto_asn1_x_pkey_c_00c9dcb4,0x70);
  }
  else {
    *puVar1 = 0;
    iVar2 = FUN_007664f1();
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0076d0c4(4);
      puVar1[2] = iVar2;
      if (iVar2 != 0) {
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 1;
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}

