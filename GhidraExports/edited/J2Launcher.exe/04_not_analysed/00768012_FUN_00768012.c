// FUN_00768012 at 00768012

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00768012(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int local_8;
  
  local_8 = 0x76801d;
  if ((unaff_EDI == (int *)0x0) || (*unaff_EDI != 0)) {
    iVar1 = FUN_00767bc2(&param_1);
  }
  else {
    iVar1 = FUN_00767bc2(&param_1,0,param_2,0xffffffff,param_3);
    if (0 < iVar1) {
      iVar2 = FUN_007635ad(iVar1,s___crypto_asn1_tasn_enc_c_00c7fcd4,0x71);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        local_8 = iVar2;
        FUN_00767bc2(&param_1,&local_8,param_2,0xffffffff,param_3);
        *unaff_EDI = iVar2;
      }
    }
  }
  return iVar1;
}

