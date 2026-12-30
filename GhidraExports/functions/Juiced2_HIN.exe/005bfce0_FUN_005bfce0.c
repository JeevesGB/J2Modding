// FUN_005bfce0 at 005bfce0

int * FUN_005bfce0(int param_1,int *param_2,int *param_3,undefined4 param_4,void *param_5,
                  int *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = param_6;
  FUN_005bbb90();
  FUN_00694c90((int *)&param_6);
  piVar1 = param_6;
  iVar7 = *param_2;
  if (param_6 != *(int **)(iVar7 + 0x1c)) {
    if (param_6 != (int *)0x0) {
      InterlockedExchangeAdd((LONG *)((int)param_6 + *(int *)(param_6[1] + 4) + 8),0x4000);
    }
    iVar2 = *(int *)(iVar7 + 0x1c);
    *(int **)(iVar7 + 0x1c) = piVar1;
    if (iVar2 != 0) {
      FUN_0056f130();
    }
  }
  if (piVar1 != (int *)0x0) {
    FUN_0056f130();
  }
  iVar7 = *param_2;
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != *(int *)(iVar7 + 0x3c)) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + iVar2 + 0x38));
    }
    iVar2 = *(int *)(iVar7 + 0x3c);
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(param_1 + 0x60);
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x34 + iVar2);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_0040c693();
  *(undefined4 *)(*param_2 + 0x28) = 0;
  *(undefined4 *)(*param_2 + 0x20) = param_4;
  *(undefined4 *)(*param_2 + 0x30) = *(undefined4 *)(*param_2 + 0x2c);
  puVar6 = (undefined4 *)*piVar4;
  if (puVar6 != (undefined4 *)piVar4[1]) {
    do {
      iVar7 = *param_2;
      iVar2 = *(int *)(iVar7 + 0x34);
      if (*(int *)(iVar7 + 0x30) == *(int *)(iVar7 + 0x2c) + iVar2 * 4) {
        uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar5 = 1;
        }
        FUN_00499865(uVar5);
      }
      puVar3 = *(undefined4 **)(iVar7 + 0x30);
      *(undefined4 **)(iVar7 + 0x30) = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar6;
      }
      puVar6 = puVar6 + 1;
    } while (puVar6 != (undefined4 *)piVar4[1]);
  }
  piVar4 = (int *)*param_2;
  iVar7 = 0;
  if (piVar4 != (int *)0x0) {
    InterlockedExchangeAdd(piVar4 + 1,0x4000);
  }
  puVar6 = FUN_005bbc40(param_5,piVar4,iVar7);
  *(undefined4 **)(*param_2 + 0x24) = puVar6;
  iVar7 = *param_3;
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
  }
  iVar2 = *(int *)(iVar7 + 0x14);
  if (*(int *)(iVar7 + 0x10) == *(int *)(iVar7 + 0xc) + iVar2 * 4) {
    uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    FUN_00692ca0(uVar5);
  }
  piVar4 = *(int **)(iVar7 + 0x10);
  *(int **)(iVar7 + 0x10) = piVar4 + 1;
  if (piVar4 != (int *)0x0) {
    iVar7 = *param_2;
    *piVar4 = iVar7;
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
  }
  return param_2;
}

