// FUN_00629d20 at 00629d20

int * FUN_00629d20(int *param_1,int *param_2,int param_3,undefined *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  while( true ) {
    while( true ) {
      if (param_3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + param_3 + 8));
      }
      iVar2 = *param_1;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
      }
      iVar2 = (*(code *)param_4)(iVar2);
      if (iVar2 == 0) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar2 = param_2[-1];
      param_2 = param_2 + -1;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
      }
      iVar2 = param_3;
      if (param_3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
      }
      iVar2 = (*(code *)param_4)(iVar2);
    } while (iVar2 != 0);
    if (param_2 <= param_1) break;
    FUN_0062a1a0(param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

