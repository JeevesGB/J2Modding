// FUN_0041bae0 at 0041bae0

undefined4 FUN_0041bae0(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  FUN_0063f710(in_EAX);
  FUN_0063f710(in_EAX + 4);
  FUN_0063f710(in_EAX + 8);
  iVar3 = in_EAX + 0xc;
  local_8 = 0xf0;
  do {
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    iVar2 = 0;
    do {
      (**(code **)(*piVar1 + 0x14))(iVar3 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    iVar2 = 0;
    do {
      (**(code **)(*piVar1 + 0x14))(iVar3 + 4 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x2d);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0d0();
    }
    iVar3 = iVar3 + 0x31;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return 1;
}

