// FUN_0061d51b at 0061d51b

undefined4 FUN_0061d51b(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_0061da89();
  local_8 = local_c ^ param_3;
  iVar1 = FUN_0061dab5(param_1,param_2,&local_c,2);
  if (iVar1 != 2) {
    FUN_0061daab(2);
    param_1 = 0;
  }
  return param_1;
}

