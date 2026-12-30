// Ordinal_5314 at 0098266d

undefined4 Ordinal_5314(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 local_1c [2];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  
                    /* 0x58266d  5314   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    local_c = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (((iVar1 == 0) || (param_4 == 0)) || ((param_3 & 0xffff0000) != 0x90000)) {
      local_c = 0x57;
    }
    else {
      local_c = 0;
      local_14 = param_2;
      local_1c[0] = param_1;
      local_10 = param_3;
      FUN_005382d7(0xfc,0x5800e,local_1c,param_4);
    }
  }
  return local_c;
}

