// FUN_0053991e at 0053991e

undefined4
FUN_0053991e(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_654;
  uint local_650 [3];
  undefined4 local_644;
  undefined4 local_640;
  undefined4 local_63c;
  
  local_654 = 0;
  memset(local_650,0,0x64c);
  if (param_2 == 0) {
    iVar1 = FUN_004fed88();
    if (iVar1 == 0) {
      uVar3 = 0x15;
    }
    else {
      local_650[0] = param_1 | 0x200;
      local_644 = param_3;
      local_640 = param_4;
      local_654 = 0;
      local_63c = param_5;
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

