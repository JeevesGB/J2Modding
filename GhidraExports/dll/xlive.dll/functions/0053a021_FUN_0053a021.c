// FUN_0053a021 at 0053a021

undefined4 FUN_0053a021(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if (param_1 == 0) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      local_14 = 0;
      local_10 = param_2;
      iVar1 = FUN_00500eac(1);
      if (iVar1 == 0) {
        uVar2 = 5;
      }
      else {
        uVar2 = FUN_0053831d(0xfe,0x2100e,&local_14,0x10);
        uVar2 = FUN_0053972c(uVar2,0);
      }
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}

