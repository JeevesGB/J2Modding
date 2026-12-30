// FUN_00af0e73 at 00af0e73

undefined1 FUN_00af0e73(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  uStack_8 = 0;
  local_c = 0;
  iVar1 = (*param_1)(param_2,&local_c,6,param_3,param_4);
  return iVar1 != 0;
}

