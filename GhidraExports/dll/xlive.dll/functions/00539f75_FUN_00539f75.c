// FUN_00539f75 at 00539f75

undefined4 FUN_00539f75(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_654;
  undefined4 local_650 [3];
  undefined4 local_644;
  
  local_654 = 0;
  memset(local_650,0,0x64c);
  if (param_1 == 0) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar3 = 0x15;
    }
    else {
      local_654 = 0;
      local_650[0] = 0x500;
      local_644 = param_2;
      iVar1 = FUN_0053c1fb(0);
      iVar2 = FUN_0053c094(0);
      iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
      if (iVar1 == 0) {
        uVar3 = 5;
      }
      else {
        uVar3 = FUN_0053831d(0xfe,0x21002,&local_654,0x650);
        uVar3 = FUN_0053972c(uVar3,0);
      }
    }
  }
  else {
    uVar3 = 0x57;
  }
  return uVar3;
}

