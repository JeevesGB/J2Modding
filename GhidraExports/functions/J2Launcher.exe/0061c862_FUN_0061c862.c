// FUN_0061c862 at 0061c862

undefined4 FUN_0061c862(code *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_1 == (code *)0x0) {
    return 3;
  }
  local_8 = 4;
  uVar1 = (*param_1)(0,0,0,0,param_2,&local_8);
  return uVar1;
}

