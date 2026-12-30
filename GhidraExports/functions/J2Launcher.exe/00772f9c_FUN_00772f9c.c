// FUN_00772f9c at 00772f9c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00772f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x772fa7;
  iVar2 = FUN_00772e9b(param_1,param_3,param_4,param_5[2],*param_5,&local_8,&param_5,0);
  uVar1 = local_8;
  if (iVar2 == 0) {
    FUN_00762a94(0x23,0x6a,0x75,s___crypto_pkcs12_p12_decr_c_00c85448,0x7b);
    return 0;
  }
  local_c = local_8;
  iVar2 = FUN_007676e5(0,&local_c,param_5,param_2);
  if (param_6 != 0) {
    FUN_0076b8c7(uVar1,param_5);
  }
  if (iVar2 == 0) {
    FUN_00762a94(0x23,0x6a,0x65,s___crypto_pkcs12_p12_decr_c_00c85448,0x8d);
  }
  FUN_0076374b(uVar1);
  return iVar2;
}

