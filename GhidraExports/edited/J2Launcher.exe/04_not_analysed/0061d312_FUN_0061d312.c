// FUN_0061d312 at 0061d312

uint FUN_0061d312(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_0061d28f(param_1,&local_8);
  if (param_2 != (int *)0x0) {
    if (*param_2 == local_8) {
      return uVar1 | 0x10;
    }
    *param_2 = local_8;
  }
  return uVar1;
}

