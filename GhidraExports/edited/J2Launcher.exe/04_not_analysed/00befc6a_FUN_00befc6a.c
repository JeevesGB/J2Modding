// FUN_00befc6a at 00befc6a

undefined4 FUN_00befc6a(code *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if ((param_2 != 0) && (param_1 != (code *)0x0)) {
    local_8 = 0;
    uVar1 = (*param_1)(param_2,1,0,0,0,&local_8);
    return uVar1;
  }
  return 3;
}

