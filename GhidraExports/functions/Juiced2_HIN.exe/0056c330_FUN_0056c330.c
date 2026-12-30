// FUN_0056c330 at 0056c330

void FUN_0056c330(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int *piVar5;
  
  iVar2 = *param_1;
  iVar3 = param_1[2];
  if (param_1[1] == iVar2 + iVar3 * 4) {
    uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    FUN_0047f754(uVar4);
  }
  iVar2 = (in_EAX - iVar2 >> 2) * 4;
  piVar5 = (int *)(param_1[1] + -4);
  if ((int *)(*param_1 + iVar2) <= piVar5) {
    do {
      if (piVar5 == (int *)0xfffffffc) {
LAB_0056c397:
        iVar3 = *piVar5;
        if (iVar3 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar5 = 0;
        }
      }
      else {
        iVar3 = *piVar5;
        piVar5[1] = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
          goto LAB_0056c397;
        }
      }
      piVar5 = piVar5 + -1;
    } while ((int *)(*param_1 + iVar2) <= piVar5);
  }
  if ((int *)(*param_1 + iVar2) != (int *)0x0) {
    iVar3 = *param_2;
    *(int *)(*param_1 + iVar2) = iVar3;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
  }
  param_1[1] = param_1[1] + 4;
  return;
}

