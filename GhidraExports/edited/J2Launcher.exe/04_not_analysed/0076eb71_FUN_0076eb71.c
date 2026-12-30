// FUN_0076eb71 at 0076eb71

undefined4 FUN_0076eb71(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  if ((iVar2 == 0) || (param_1[1] == 0)) {
    FUN_00762a94(3,0x67,0x6b,s___crypto_bn_bn_blind_c_00c84a30,0xb3);
    goto LAB_0076ebfc;
  }
  piVar1 = param_1 + 5;
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (param_1[2] != 0)) && ((*(byte *)(param_1 + 6) & 2) == 0)) {
    iVar2 = FUN_0076ea34(param_1,0,0,param_2,0,0);
LAB_0076ebdb:
    if (iVar2 == 0) goto LAB_0076ebfc;
  }
  else if ((*(byte *)(param_1 + 6) & 1) == 0) {
    iVar2 = FUN_00776dac(iVar2,iVar2,iVar2,param_1[3],param_2);
    if (iVar2 == 0) goto LAB_0076ebfc;
    iVar2 = param_1[1];
    iVar2 = FUN_00776dac(iVar2,iVar2,iVar2,param_1[3],param_2);
    goto LAB_0076ebdb;
  }
  uVar3 = 1;
LAB_0076ebfc:
  if (param_1[5] == 0) {
    param_1[5] = 0x20;
  }
  return uVar3;
}

