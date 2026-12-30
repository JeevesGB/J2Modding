// FUN_00befc96 at 00befc96

undefined4 FUN_00befc96(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (((param_2 != 0) && (param_1 != (code *)0x0)) && (param_3 != 0)) {
    local_8 = 0x104;
    uVar1 = (*param_1)(param_2,2,0,0,param_3,&local_8);
    return uVar1;
  }
  return 3;
}

