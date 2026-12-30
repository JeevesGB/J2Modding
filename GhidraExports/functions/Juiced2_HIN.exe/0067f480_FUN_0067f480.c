// FUN_0067f480 at 0067f480

void FUN_0067f480(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
    if (*param_2 != 0) {
      bVar5 = true;
      goto LAB_0067f4b6;
    }
  }
  bVar5 = false;
LAB_0067f4b6:
  if (piVar1 != (int *)0x0) {
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (bVar5) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    iVar8 = 0;
    while( true ) {
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement(piVar1 + 1);
      }
      iVar2 = piVar1[8];
      iVar7 = piVar1[7];
      if (piVar1 != (int *)0x0) {
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (iVar2 - iVar7 >> 2 <= iVar8) break;
      piVar1 = *(int **)(param_1 + 0x20);
      if (piVar1 != (int *)0x0) {
        InterlockedIncrement(piVar1 + 1);
      }
      iVar2 = *(int *)(piVar1[7] + iVar8 * 4);
      uVar6 = InterlockedDecrement(piVar1 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      uVar3 = *(undefined4 *)(iVar2 + 0x3c);
      iVar7 = FUN_00691b60(uVar3,(undefined4 *)(*param_2 + 8),(byte *)uVar3);
      if (-1 < iVar7) {
        iVar4 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x28) + iVar4 * 8) {
          uVar6 = ((uint)(iVar4 * 3) >> 1) + 1;
          if (iVar4 == 0) {
            uVar6 = 1;
          }
          FUN_005a6ee0(uVar6);
        }
        piVar1 = *(int **)(param_1 + 0x2c);
        *(int **)(param_1 + 0x2c) = piVar1 + 2;
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar7;
          piVar1[1] = iVar2;
        }
      }
      iVar8 = iVar8 + 1;
    }
  }
  return;
}

