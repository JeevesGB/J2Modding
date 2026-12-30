// FUN_0061d4d7 at 0061d4d7

undefined4 FUN_0061d4d7(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  local_c = FUN_0061da89();
  local_c = local_c & 0x7fffffff;
  local_8 = local_c - param_3;
  iVar1 = FUN_0061dab5(param_1,param_2,&local_c,2);
  if (iVar1 != 2) {
    FUN_0061daab(2);
    param_1 = 0;
  }
  return param_1;
}

