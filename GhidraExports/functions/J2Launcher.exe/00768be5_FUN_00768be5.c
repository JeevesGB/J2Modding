// FUN_00768be5 at 00768be5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00768be5(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_007696f2(&local_8,&local_10,0,param_2,param_3,param_5,param_6);
  if (iVar1 == 0) {
    return 0;
  }
  local_c = local_8;
  iVar1 = (*param_1)(param_4,&local_c,local_10);
  if (iVar1 == 0) {
    FUN_00762a94(9,0x67,0xd,s___crypto_pem_pem_oth_c_00c7fec4,0x53);
  }
  FUN_0076374b(local_8);
  return iVar1;
}

