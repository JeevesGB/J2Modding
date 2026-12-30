// FUN_00774142 at 00774142

undefined4 FUN_00774142(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0076bf50(param_2);
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = FUN_007740ac(param_1,iVar1,param_3);
  return uVar2;
}

