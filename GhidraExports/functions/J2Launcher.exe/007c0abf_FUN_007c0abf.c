// FUN_007c0abf at 007c0abf

undefined4 * FUN_007c0abf(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x44,s___ssl_ssl_cert_c_00c8b4d0,0x1a0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x14,0xe1,0x41,s___ssl_ssl_cert_c_00c8b4d0,0x1a3);
    return (undefined4 *)0x0;
  }
  puVar3 = puVar1;
  for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar1[2] = puVar1 + 3;
  puVar1[0x10] = 1;
  return puVar1;
}

