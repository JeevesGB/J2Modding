// FUN_005a82c0 at 005a82c0

int * FUN_005a82c0(int *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x4c) - *(int *)(in_EAX + 0x48) >> 2 != 0) {
    piVar1 = *(int **)(in_EAX + 0x48);
    piVar3 = piVar1;
    do {
      iVar2 = FUN_00570230((ushort *)(*piVar3 + 8));
      if (iVar2 == 0) {
        iVar2 = piVar1[uVar4];
        *param_1 = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + 4));
        }
        return param_1;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < (uint)(*(int *)(in_EAX + 0x4c) - (int)piVar1 >> 2));
  }
  *param_1 = 0;
  return param_1;
}

