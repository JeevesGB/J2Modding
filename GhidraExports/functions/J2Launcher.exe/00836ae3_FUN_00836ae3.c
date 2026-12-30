// FUN_00836ae3 at 00836ae3

undefined4 * FUN_00836ae3(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x2c,s___crypto_asn1_x_info_c_00c9dc4c,0x45);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0xd,0xaa,0x41,s___crypto_asn1_x_info_c_00c9dc4c,0x48);
    return (undefined4 *)0x0;
  }
  puVar1[3] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return puVar1;
}

