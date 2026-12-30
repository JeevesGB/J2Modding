// FUN_00539dcd at 00539dcd

undefined4 FUN_00539dcd(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [2];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_1c[0] = 0;
  local_14 = 0;
  uStack_10 = 0;
  local_c = 0;
  uStack_8 = 0;
  iVar1 = FUN_004fed88();
  if (iVar1 == 0) {
    uVar3 = 0x15;
  }
  else if ((param_1 == 0) || (param_1 == 0xfd)) {
    local_1c[0] = param_1;
    local_c = 2;
    iVar1 = FUN_0053c1fb(param_1);
    iVar2 = FUN_0053c094(param_1);
    iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
    if (iVar1 == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = FUN_0053831d(0xfe,0x21009,local_1c,0x18);
      uVar3 = FUN_0053972c(uVar3,0);
    }
  }
  else {
    uVar3 = 0x57;
  }
  return uVar3;
}

