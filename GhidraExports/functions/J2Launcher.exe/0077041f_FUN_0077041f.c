// FUN_0077041f at 0077041f

int * FUN_0077041f(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((param_2 == (int *)0x0) || (piVar1 = (int *)*param_2, piVar1 == (int *)0x0)) &&
     (piVar1 = (int *)FUN_00762eb9(), piVar1 == (int *)0x0)) {
    FUN_00762a94(0xd,0x9b,6,s___crypto_asn1_d2i_pu_c_00c84a90,0x54);
  }
  else {
    piVar1[1] = param_1;
    iVar2 = FUN_00762f00(param_1);
    *piVar1 = iVar2;
    if (iVar2 == 6) {
      iVar2 = FUN_00764329(0,param_3,param_4);
      piVar1[3] = iVar2;
      if (iVar2 != 0) {
        if (param_2 == (int *)0x0) {
          return piVar1;
        }
        *param_2 = (int)piVar1;
        return piVar1;
      }
      uVar4 = 99;
      uVar3 = 0xd;
    }
    else {
      uVar4 = 0x7d;
      uVar3 = 0xa3;
    }
    FUN_00762a94(0xd,0x9b,uVar3,s___crypto_asn1_d2i_pu_c_00c84a90,uVar4);
    if ((param_2 == (int *)0x0) || ((int *)*param_2 != piVar1)) {
      FUN_00762fb8(piVar1);
    }
  }
  return (int *)0x0;
}

