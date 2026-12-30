// FUN_00689740 at 00689740

void FUN_00689740(int param_1,int param_2,float param_3,int param_4)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  
  iVar3 = param_1;
  if (DAT_007d49d8 == 0) {
    fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x20) + 0x14))();
    if (param_4 == 0) {
      param_3 = (float)fVar7;
    }
    piVar1 = *(int **)(param_2 + 0x10);
    DAT_007a0fe0 = (double)param_3 + DAT_007a0fe0;
    if ((piVar1 != (int *)0x0) && (piVar1[2] != 0)) {
      FUN_00686e80();
      FUN_006857a0((int)piVar1);
      FUN_00686f20(piVar1);
    }
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x1c) = 1;
    iVar6 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
    param_1 = 0;
    if (0 < iVar6) {
      do {
        pdVar2 = *(double **)(*(int *)(iVar3 + 8) + param_1 * 4);
        if ((pdVar2 != (double *)0x0) &&
           (iVar4 = FUN_0056f040(*(int *)(*(int *)((int)pdVar2 + 4) + 4) + 4 + (int)pdVar2),
           iVar4 != 0)) {
          FUN_0068d1f0(pdVar2);
          piVar1 = (int *)(*(int *)(*(int *)((int)pdVar2 + 4) + 4) + 4 + (int)pdVar2);
          uVar5 = InterlockedDecrement(piVar1 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < iVar6);
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x18));
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  return;
}

