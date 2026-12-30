// FUN_007c08d1 at 007c08d1

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_007c08d1(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x4c,s___ssl_ssl_cert_c_00c8b4d0,0xba);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x14,0xdd,0x41,s___ssl_ssl_cert_c_00c8b4d0,0xbd);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar1;
    for (iVar2 = 0x13; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *puVar1 = puVar1 + ((*param_1 - (int)param_1) + -0x18 >> 3) * 2 + 6;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    if (param_1[4] != 0) {
      FUN_007645ac(param_1[4]);
      puVar1[4] = param_1[4];
    }
    local_8 = 0;
    puVar1[5] = param_1[5];
    do {
      iVar2 = param_1[local_8 * 2 + 6];
      if (iVar2 != 0) {
        puVar1[local_8 * 2 + 6] = iVar2;
        FUN_00766393(iVar2 + 0x10,1,3,s___ssl_ssl_cert_c_00c8b4d0,0x108);
      }
      iVar2 = param_1[local_8 * 2 + 7];
      if (iVar2 != 0) {
        puVar1[local_8 * 2 + 7] = iVar2;
        FUN_00766393(iVar2 + 8,1,10,s___ssl_ssl_cert_c_00c8b4d0,0x10f);
        if ((local_8 < 0) ||
           (((1 < local_8 && (local_8 != 2)) && ((local_8 < 3 || ((4 < local_8 && (local_8 != 5)))))
            ))) {
          FUN_00762a94(0x14,0xdd,0x112,s___ssl_ssl_cert_c_00c8b4d0,299);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 6);
    puVar1[0x12] = 1;
  }
  return puVar1;
}

