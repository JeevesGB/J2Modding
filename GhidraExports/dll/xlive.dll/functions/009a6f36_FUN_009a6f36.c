// FUN_009a6f36 at 009a6f36

undefined4 FUN_009a6f36(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_204 [128];
  
  iVar1 = *param_3;
  if ((iVar1 - 1U < 0x40) && (iVar2 = FUN_009a9c03(param_1,param_3 + 4,iVar1), iVar2 < 0)) {
    FUN_009a6a52(local_204,iVar1);
    local_204[0] = param_3[1];
    local_204[1] = 0;
    uVar3 = FUN_009a98ad(param_2,param_1,local_204,param_3 + 4,iVar1);
    return uVar3;
  }
  return 0;
}

