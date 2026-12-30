// FUN_00762eb9 at 00762eb9

undefined4 * FUN_00762eb9(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x18,s___crypto_evp_p_lib_c_00c7e200,0x13d);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(6,0x6a,0x41,s___crypto_evp_p_lib_c_00c7e200,0x140);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[2] = 1;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[4] = 1;
  return puVar1;
}

