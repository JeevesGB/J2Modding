// FUN_00772c8a at 00772c8a

undefined4 FUN_00772c8a(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  *param_3 = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_00772b86(param_2,param_1 + 2,*param_1);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    *param_1 = 0;
    *param_3 = iVar1;
  }
  return 1;
}

