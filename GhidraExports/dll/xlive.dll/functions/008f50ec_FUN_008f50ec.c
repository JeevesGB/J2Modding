// FUN_008f50ec at 008f50ec

undefined4
FUN_008f50ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_4;
  local_8 = param_3;
  iVar1 = FUN_008f4ce9(param_1,param_2,&local_c,1,&param_4,&param_5,param_6,param_7,0,0);
  if (iVar1 != 0) {
    param_4 = 0xffffffff;
  }
  return param_4;
}

