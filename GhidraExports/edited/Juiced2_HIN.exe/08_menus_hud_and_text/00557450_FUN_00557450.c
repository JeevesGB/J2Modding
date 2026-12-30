// FUN_00557450 at 00557450

void FUN_00557450(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  float local_14;
  float fStack_10;
  float fStack_c;
  int *piStack_4;
  
  if (*(uint *)(unaff_ESI + 0x23c) <
      (uint)(*(int *)(unaff_ESI + 0x1a4) - *(int *)(unaff_ESI + 0x1a0) >> 2)) {
    iVar7 = *(int *)(*(int *)(unaff_ESI + 0x1a0) + *(uint *)(unaff_ESI + 0x23c) * 4);
  }
  else {
    iVar7 = *(int *)(unaff_ESI + 0x1c0);
  }
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
  }
  if ((*(uint *)(unaff_ESI + 0x154) & 0x800) != 0) {
    if (*(uint *)(iVar7 + 0x30) < DAT_007698c0) {
      if (*(uint *)(iVar7 + 0x34) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)(iVar7 + 0x30) < *(uint *)(iVar7 + 0x34));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    piVar4 = (int *)(uVar3 * 0x10 + iVar7 + 0x10);
    iVar6 = piVar4[1] - *piVar4 >> 1;
    if ((((iVar6 != 0) && (iVar6 != 1)) &&
        (piVar4 = *(int **)(unaff_ESI + 0x240), piVar4 != (int *)0x0)) &&
       (*(float *)(unaff_ESI + 0x1f8) != 0.0)) {
      if (*(int *)(unaff_ESI + 0x1fc) == 0) {
        local_14 = *(float *)(unaff_ESI + 600);
        iVar6 = *piVar4;
        uVar5 = FUN_00543060(iVar7);
        fStack_10 = (float)(**(code **)(iVar6 + 0x18))(uVar5);
        fVar2 = (float)(int)fStack_10;
        if ((int)fStack_10 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = local_14 - fVar2 * 0.5;
      }
      else {
        if (*(int *)(unaff_ESI + 0x1fc) != 2) goto LAB_005575c3;
        local_14 = *(float *)(unaff_ESI + 600);
        iVar6 = *piVar4;
        uVar5 = FUN_00543060(iVar7);
        iVar6 = (**(code **)(iVar6 + 0x18))(uVar5);
        fVar1 = (float)iVar6;
        if (iVar6 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(float *)(unaff_ESI + 600) = local_14 - fVar1;
        fStack_10 = (float)((*(int *)(unaff_ESI + 0x1a4) - *(int *)(unaff_ESI + 0x1a0) >> 2) *
                           *(int *)(unaff_ESI + 0x200));
        fVar2 = (float)(int)fStack_10;
        if ((int)fStack_10 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar2 = (local_14 - fVar1) - fVar2;
      }
      *(float *)(unaff_ESI + 600) = fVar2;
    }
  }
LAB_005575c3:
  iVar6 = (**(code **)(**(int **)(unaff_ESI + 0x240) + 0x1c))(0,0);
  fVar2 = (float)iVar6;
  if (iVar6 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * 0.3 + *(float *)(unaff_ESI + 0x25c);
  fStack_10 = 0.0;
  *(float *)(unaff_ESI + 0x25c) = fVar2;
  FUN_00606940(&fStack_10,(float *)&stack0xffffffe8,*piStack_4);
  if (*(int *)(unaff_ESI + 0x23c) < *(int *)(unaff_ESI + 0x1c4)) {
    *(float *)(unaff_ESI + 600) =
         *(float *)(unaff_ESI + 600) - *(float *)(unaff_ESI + 0x208) * (0.0 - fStack_10);
  }
  else if (*(int *)(unaff_ESI + 0x1c4) < *(int *)(unaff_ESI + 0x23c)) {
    *(float *)(unaff_ESI + 600) =
         *(float *)(unaff_ESI + 0x208) * (0.0 - fStack_10) + *(float *)(unaff_ESI + 600);
  }
  else if ((*(uint *)(unaff_ESI + 0x154) & 0x2000000) == 0) goto LAB_005576af;
  *(float *)(unaff_ESI + 0x25c) = *(float *)(unaff_ESI + 0x20c) * (local_14 - fStack_c) + fVar2;
LAB_005576af:
  if (iVar7 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    uVar3 = InterlockedDecrement(piVar4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

