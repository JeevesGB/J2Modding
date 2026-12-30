// FUN_00539ec9 at 00539ec9

undefined4 FUN_00539ec9(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_654;
  undefined4 local_650 [3];
  int local_644;
  int local_640;
  undefined4 local_324;
  
  memset(local_650,0,0x64c);
  local_654 = param_1;
  local_650[0] = 8;
  if (param_2 != 0 || param_3 != 0) {
    local_324 = 1;
    local_644 = param_2;
    local_640 = param_3;
  }
  iVar1 = FUN_0053c1fb(param_1);
  iVar2 = FUN_0053c094(param_1);
  iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
  if (iVar1 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = FUN_0053831d(0xfe,0x21002,&local_654,0x650);
    uVar3 = FUN_0053972c(uVar3,0);
  }
  return uVar3;
}

