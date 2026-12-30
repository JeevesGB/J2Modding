// FUN_00480fae at 00480fae

void FUN_00480fae(int *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int *local_c;
  int local_8;
  
  piVar1 = param_1;
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  local_8 = 0x32;
  iVar2 = in_EAX;
  do {
    FUN_00480aaf(iVar2,&local_c);
    iVar2 = iVar2 + 0x84;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  (**(code **)(*piVar1 + 0x14))(&param_1,4);
  *(uint *)(in_EAX + 0x19cc) =
       *(uint *)(in_EAX + 0x19cc) ^ (*(uint *)(in_EAX + 0x19cc) ^ (uint)param_1) & 1;
  (**(code **)(*piVar1 + 0x14))(in_EAX + 0x19c8,4);
  (**(code **)(*piVar1 + 0x14))(&param_1,4);
  *(uint *)(in_EAX + 0x19cc) =
       *(uint *)(in_EAX + 0x19cc) ^ ((int)param_1 * 2 ^ *(uint *)(in_EAX + 0x19cc)) & 2;
  iVar2 = 0;
  do {
    (**(code **)(*piVar1 + 0x14))(in_EAX + 0x19d0 + iVar2,1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  (**(code **)(*piVar1 + 0x14))(in_EAX + 0x19f0,4);
  FUN_0056f0d0();
  return;
}

