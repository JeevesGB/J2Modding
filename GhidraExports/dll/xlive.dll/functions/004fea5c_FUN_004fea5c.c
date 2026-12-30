// FUN_004fea5c at 004fea5c

undefined4 FUN_004fea5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (iVar1 = FUN_004fe9bd(param_1,param_2,param_3), iVar1 == 1)) {
    FUN_004fe988();
    uVar2 = FUN_004fe8ef(param_1,param_2,param_3);
    FUN_004fe9a0();
    FUN_004fe9df(param_1,param_2,param_3,uVar2);
    return uVar2;
  }
  return 0;
}

