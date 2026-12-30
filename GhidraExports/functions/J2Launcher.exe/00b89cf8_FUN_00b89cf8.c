// FUN_00b89cf8 at 00b89cf8

undefined4 FUN_00b89cf8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  if (param_2 < 0x80000000) {
    local_8 = FUN_00b89d78(param_1,param_2,param_3);
  }
  else {
    local_8 = 0x80070057;
  }
  return local_8;
}

