// FUN_0076e92d at 0076e92d

undefined4 FUN_0076e92d(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((*param_3 == 0) || (param_3[1] == 0)) {
    FUN_00762a94(3,100,0x6b,s___crypto_bn_bn_blind_c_00c84a30,0xd8);
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = FUN_0076b004(param_2,param_3[1]), iVar1 == 0)) {
      uVar2 = 0;
    }
    iVar1 = FUN_00776dac(param_1,param_1,*param_3,param_3[3],param_4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

