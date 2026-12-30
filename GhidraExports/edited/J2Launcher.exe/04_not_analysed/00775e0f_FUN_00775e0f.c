// FUN_00775e0f at 00775e0f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00775e0f(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar1 = false;
  FUN_0076632a(5,param_2,s___crypto_bn_bn_mont_c_00c85894,0x19c);
  if (*param_1 == 0) {
    FUN_0076632a(6,param_2,s___crypto_bn_bn_mont_c_00c85894,0x19f);
    FUN_0076632a(9,param_2,s___crypto_bn_bn_mont_c_00c85894,0x1a0);
    bVar1 = true;
    if (*param_1 == 0) {
      iVar2 = FUN_00775de0();
      if (iVar2 != 0) {
        iVar3 = FUN_00775c17(iVar2,param_3,param_4);
        if (iVar3 == 0) {
          FUN_00775be1(iVar2);
          goto LAB_00775e9c;
        }
      }
      *param_1 = iVar2;
    }
  }
LAB_00775e9c:
  iVar2 = *param_1;
  if (bVar1) {
    uVar5 = 0x1b0;
    uVar4 = 10;
  }
  else {
    uVar5 = 0x1b2;
    uVar4 = 6;
  }
  FUN_0076632a(uVar4,param_2,s___crypto_bn_bn_mont_c_00c85894,uVar5);
  return iVar2;
}

