// FUN_00befd3e at 00befd3e

undefined4 FUN_00befd3e(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (((param_2 != 0) && (param_1 != (code *)0x0)) && (param_3 != 0)) {
    local_8 = 0;
    uVar1 = (*param_1)(param_2,4,param_3,0x104,0,&local_8);
    return uVar1;
  }
  return 3;
}

