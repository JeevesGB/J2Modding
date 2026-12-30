// FUN_0076d4d7 at 0076d4d7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076d4d7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_28 [32];
  undefined4 uStack_8;
  
  uStack_8 = 0x76d4e2;
  iVar1 = FUN_00774b2c(&param_2,local_28);
  if (iVar1 == 0) {
    FUN_00762a94(0xd,0xaf,0xad,s___crypto_asn1_a_time_c_00c84928,0x6d);
    return 0;
  }
  if ((*(int *)(iVar1 + 0x14) < 0x32) || (0x95 < *(int *)(iVar1 + 0x14))) {
    uVar2 = FUN_00774840(param_1,param_2);
  }
  else {
    uVar2 = FUN_00774a4e(param_1,param_2);
  }
  return uVar2;
}

