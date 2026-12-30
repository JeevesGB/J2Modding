// FUN_0077f5a6 at 0077f5a6

undefined4 FUN_0077f5a6(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_00765e7c(*param_1);
    if ((param_2 < iVar1) && (-1 < param_2)) {
      uVar2 = FUN_00765e8b(*param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}

