// FUN_00539e5c at 00539e5c

undefined4 FUN_00539e5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  local_c[0] = 0;
  local_c[1] = 0;
  if ((param_1 == 0xfd) || (param_1 == 0)) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      local_c[0] = param_1;
      local_c[1] = 4;
      iVar1 = FUN_00500eac(1);
      if (iVar1 == 0) {
        uVar2 = 5;
      }
      else {
        uVar2 = FUN_0053831d(0xfe,0x21011,local_c,8);
        uVar2 = FUN_0053972c(uVar2,0);
      }
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}

