// FUN_00539a6f at 00539a6f

undefined4 FUN_00539a6f(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_654;
  uint local_650 [403];
  
  memset(local_650,0,0x64c);
  local_650[0] = param_2 | 0x40;
  local_654 = param_1;
  iVar1 = FUN_0053c1fb(param_1);
  iVar2 = FUN_0053c094(param_1);
  iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
  if (iVar1 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = FUN_0053831d(0xfe,0x21016,&local_654,0x650);
    uVar3 = FUN_0053972c(uVar3,0);
  }
  return uVar3;
}

