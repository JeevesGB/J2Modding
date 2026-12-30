// FUN_007c087f at 007c087f

undefined4 * FUN_007c087f(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x4c,s___ssl_ssl_cert_c_00c8b4d0,0xa7);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x14,0xa2,0x41,s___ssl_ssl_cert_c_00c8b4d0,0xaa);
    return (undefined4 *)0x0;
  }
  puVar3 = puVar1;
  for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar1 = puVar1 + 6;
  puVar1[0x12] = 1;
  return puVar1;
}

