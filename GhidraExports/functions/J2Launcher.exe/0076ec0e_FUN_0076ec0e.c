// FUN_0076ec0e at 0076ec0e

int FUN_0076ec0e(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((*param_3 == 0) || (iVar1 = param_3[1], iVar1 == 0)) {
    FUN_00762a94(3,0x65,0x6b,s___crypto_bn_bn_blind_c_00c84a30,0xf2);
  }
  else {
    if (param_2 != 0) {
      iVar1 = param_2;
    }
    iVar1 = FUN_00776dac(param_1,param_1,iVar1,param_3[3],param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = FUN_0076eb71(param_3,param_4);
    if (iVar2 != 0) {
      return iVar1;
    }
  }
  return 0;
}

