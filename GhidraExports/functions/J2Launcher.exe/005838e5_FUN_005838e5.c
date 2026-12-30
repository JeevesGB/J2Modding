// FUN_005838e5 at 005838e5

undefined1 FUN_005838e5(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  local_c = 0x12;
  local_8 = 0x24;
  iVar1 = (*param_1)(param_2,&local_c,6,param_3,0x24);
  return iVar1 != 0;
}

