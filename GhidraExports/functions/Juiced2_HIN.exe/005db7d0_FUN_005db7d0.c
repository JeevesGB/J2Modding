// FUN_005db7d0 at 005db7d0

void FUN_005db7d0(int *param_1,int *param_2,char *param_3)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = param_1;
  param_1[0x18] = 1;
  iVar3 = *in_EAX;
  if (iVar3 != param_1[0x15]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + iVar3 + 8));
    }
    iVar3 = piVar1[0x15];
    piVar1[0x15] = *in_EAX;
    if (iVar3 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_00639880();
  FUN_005cced0();
  FUN_00640c60();
  FUN_00641680(param_2,param_3,(int *)&param_1,0);
  piVar4 = param_1;
  if (param_1 != (int *)piVar1[0x11]) {
    if (param_1 != (int *)0x0) {
      InterlockedIncrement(param_1 + 1);
    }
    iVar3 = piVar1[0x11];
    piVar1[0x11] = (int)piVar4;
    if (iVar3 != 0) {
      FUN_005a0220();
    }
  }
  piVar1 = (int *)piVar1[0x11];
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((piVar4 != (int *)0x0) && (uVar2 = InterlockedDecrement(piVar4 + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_00694c90((int *)&param_1);
  piVar1 = param_1;
  if ((param_1 == (int *)0x0) ||
     (iVar3 = FUN_0056f040(*(int *)(param_1[1] + 4) + 4 + (int)param_1), piVar4 = piVar1, iVar3 == 0
     )) {
    piVar4 = (int *)0x0;
  }
  param_1 = piVar4;
  FUN_00639880();
  FUN_00639b10();
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar1 != (int *)0x0) {
    FUN_0056f130();
  }
  return;
}

