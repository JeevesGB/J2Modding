// FUN_005399e3 at 005399e3

undefined4
FUN_005399e3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_1 == 0xff) || (param_1 == 0)) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      local_20 = param_7;
      local_1c = param_2;
      local_18 = param_3;
      local_14 = param_4;
      local_24 = param_1;
      local_10 = param_5;
      local_c = param_6;
      local_8 = param_8;
      iVar1 = FUN_00500eac(1);
      if (iVar1 == 0) {
        uVar2 = 5;
      }
      else {
        uVar2 = FUN_005386f9(0xfe,0x21005,param_8,&local_24,0x20);
        uVar2 = FUN_0053972c(uVar2,0x3e5);
      }
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}

