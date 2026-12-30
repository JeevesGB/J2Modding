// FUN_00542670 at 00542670

void FUN_00542670(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;
  int local_8;
  
  uVar2 = 0x8000044;
  if (param_1 != 0) {
    uVar2 = 0x8000a44;
  }
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_0053c372(&local_c);
  if ((iVar1 == 0) && ((local_c != 0 || (local_8 != 0)))) {
    iVar1 = FUN_00543057(0x4000000,0x150,&param_1);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x20) = local_c;
      *(int *)(param_1 + 0x24) = local_8;
      FUN_005423e2(param_1,uVar2 | 0x6000000,0);
    }
  }
  return;
}

