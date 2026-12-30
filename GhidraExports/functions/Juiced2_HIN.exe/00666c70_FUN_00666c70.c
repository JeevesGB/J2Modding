// FUN_00666c70 at 00666c70

int * FUN_00666c70(int param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = *(int *)(in_EAX + 4);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  iVar4 = *(int *)(iVar1 + 0x20);
  while (iVar4 != 0) {
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar6 = iVar1;
    if (iVar4 != iVar1) {
      if ((iVar4 == 0) ||
         (iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4), iVar6 = iVar4,
         iVar2 == 0)) {
        iVar6 = 0;
      }
      if (iVar1 != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar3 = InterlockedDecrement(piVar7 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar1 = iVar6;
    iVar4 = *(int *)(iVar6 + 0x20);
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2 != 0) {
    piVar7 = *(int **)(param_1 + 0x98);
    piVar5 = piVar7;
    do {
      if (*(int *)(*piVar5 + 0xc) == iVar1) {
        iVar4 = piVar7[uVar3];
        if ((iVar4 == 0) || (iVar6 = FUN_0056f040(iVar4), iVar6 == 0)) {
          iVar4 = 0;
        }
        iVar6 = *(int *)(iVar1 + 4);
        *param_2 = iVar4;
        iVar4 = *(int *)(iVar6 + 4);
        goto LAB_00666d54;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x9c) - (int)piVar7 >> 2));
  }
  iVar4 = *(int *)(*(int *)(iVar1 + 4) + 4);
  *param_2 = 0;
LAB_00666d54:
  piVar7 = (int *)(iVar4 + 4 + iVar1);
  uVar3 = InterlockedDecrement(piVar7 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_2;
}

