// FUN_00768b77 at 00768b77

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00768b77(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00768098(param_2,&local_8,param_1);
    if (local_8 != 0) {
      param_2 = local_8;
      uVar1 = FUN_007676e5(0,&param_2,uVar1,param_1);
      FUN_0076374b(local_8);
      return uVar1;
    }
    FUN_00762a94(0xd,0xbf,0x41,s___crypto_asn1_a_dup_c_00c7feac,0x68);
  }
  return 0;
}

