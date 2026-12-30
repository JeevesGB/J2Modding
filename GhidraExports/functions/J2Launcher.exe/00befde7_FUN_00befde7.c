// FUN_00befde7 at 00befde7

undefined4 FUN_00befde7(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    return 3;
  }
  local_8 = 0;
  uVar1 = (*param_1)(param_2,6,0,0,0,&local_8);
  return uVar1;
}

