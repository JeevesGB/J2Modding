// FUN_00af0eab at 00af0eab

undefined1 FUN_00af0eab(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  local_8 = 2;
  local_c = 0x1b;
  iVar1 = (*param_1)(param_2,&local_c,6,0,0);
  return iVar1 != 0;
}

