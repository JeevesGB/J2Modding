// FUN_00539bfb at 00539bfb

undefined4
FUN_00539bfb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined4 param_13)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      local_30 = param_2;
      local_2c = param_3;
      local_28 = param_4;
      local_34 = 0;
      local_24 = param_5;
      local_20 = param_6;
      local_1c = param_7;
      local_18 = param_8;
      local_14 = param_9;
      local_10 = param_10;
      local_e = param_11;
      local_c = param_12;
      local_8 = param_13;
      iVar1 = FUN_00500eac(2);
      if (iVar1 == 0) {
        uVar2 = 5;
      }
      else {
        uVar2 = FUN_0053831d(0xfe,0x21007,&local_34,0x30);
        uVar2 = FUN_0053972c(uVar2,0);
      }
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}

