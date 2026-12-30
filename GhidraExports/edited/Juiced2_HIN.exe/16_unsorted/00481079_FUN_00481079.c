// FUN_00481079 at 00481079

void FUN_00481079(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint local_8;
  
  iVar2 = param_1;
  param_1 = 0x32;
  iVar3 = in_EAX;
  do {
    FUN_00480914(iVar3,iVar2);
    iVar3 = iVar3 + 0x84;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_0063f710((int)&local_8);
  *(uint *)(in_EAX + 0x19cc) =
       *(uint *)(in_EAX + 0x19cc) ^ (*(uint *)(in_EAX + 0x19cc) ^ local_8) & 1;
  FUN_0063f710(in_EAX + 0x19c8);
  FUN_0063f710((int)&local_8);
  *(uint *)(in_EAX + 0x19cc) =
       *(uint *)(in_EAX + 0x19cc) ^ (local_8 * 2 ^ *(uint *)(in_EAX + 0x19cc)) & 2;
  param_1 = 0;
  do {
    piVar1 = *(int **)(iVar2 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x14))(in_EAX + 0x19d0 + param_1,1);
    FUN_0056f0d0();
    param_1 = param_1 + 1;
  } while (param_1 < 0x20);
  FUN_0063f710(in_EAX + 0x19f0);
  return;
}

