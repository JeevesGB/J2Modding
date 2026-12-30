// FUN_00480dd9 at 00480dd9

void FUN_00480dd9(int *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int local_8;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  local_8 = 0x32;
  iVar2 = in_EAX;
  do {
    FUN_00480bc5(iVar2);
    iVar2 = iVar2 + 0x84;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  param_1 = (int *)(*(uint *)(in_EAX + 0x19cc) & 1);
  (**(code **)(*piVar1 + 0x20))(&param_1,4);
  (**(code **)(*piVar1 + 0x20))(in_EAX + 0x19c8,4);
  param_1 = (int *)(*(uint *)(in_EAX + 0x19cc) >> 1 & 1);
  (**(code **)(*piVar1 + 0x20))(&param_1,4);
  (**(code **)(*piVar1 + 0x20))(in_EAX + 0x19d0,0x20);
  (**(code **)(*piVar1 + 0x20))(in_EAX + 0x19f0,4);
  FUN_0056f0d0();
  return;
}

