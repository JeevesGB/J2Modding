// FUN_00782d6a at 00782d6a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_00782d6a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = 0x782d75;
  puVar1 = (undefined4 *)FUN_0076d0c4(4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x22,0x70,0x41,s___crypto_x509v3_v3_skey_c_00c87048,0x56);
  }
  else {
    iVar2 = FUN_00777e8a(param_3,&local_8);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      *puVar1 = local_8;
      return puVar1;
    }
    FUN_0076d10c(puVar1);
  }
  return (undefined4 *)0x0;
}

