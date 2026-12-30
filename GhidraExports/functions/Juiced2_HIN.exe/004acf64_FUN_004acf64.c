// FUN_004acf64 at 004acf64

void FUN_004acf64(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  piVar1 = (int *)(in_EAX + 0x24);
  FUN_004af04b(param_1,*(int *)(in_EAX + 0x28) - *piVar1 >> 2,param_3);
  **(undefined4 **)(*piVar1 + *(int *)(in_EAX + 0x10) * 4) = param_2;
  iVar2 = *(int *)(*piVar1 + *(int *)(in_EAX + 0x10) * 4);
  FUN_004a8b2b();
  uVar3 = FUN_004a9551(piVar1);
  *(uint *)(iVar2 + 8) = uVar3;
  return;
}

