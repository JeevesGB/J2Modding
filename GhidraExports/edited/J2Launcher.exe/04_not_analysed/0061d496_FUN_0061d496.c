// FUN_0061d496 at 0061d496

undefined4 FUN_0061d496(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = FUN_0061da89();
  local_8 = param_3 - local_c;
  iVar1 = FUN_0061dab5(param_1,param_2,&local_c,2);
  if (iVar1 != 2) {
    FUN_0061daab(2);
    param_1 = 0;
  }
  return param_1;
}

