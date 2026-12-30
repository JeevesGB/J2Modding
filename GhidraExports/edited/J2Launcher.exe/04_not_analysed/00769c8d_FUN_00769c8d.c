// FUN_00769c8d at 00769c8d

undefined4 * FUN_00769c8d(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007635ad(0xc,s___crypto_buffer_buffer_c_00c80068,0x43);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(7,0x65,0x41,s___crypto_buffer_buffer_c_00c80068,0x46);
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  return puVar1;
}

