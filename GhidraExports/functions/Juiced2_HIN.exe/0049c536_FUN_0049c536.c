// FUN_0049c536 at 0049c536

void __fastcall FUN_0049c536(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar5;
  int extraout_ECX_03;
  void *this;
  undefined4 *puVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_2c;
  float fStack_28;
  int *piStack_24;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  pvVar1 = (void *)**(int **)(param_1 + 0x20);
  fVar7 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x1c) + 0x40))();
  if ((fVar7 != (float10)0) && (*(float *)((int)pvVar1 + 0x11c) <= 0.0)) {
    piVar4 = *(int **)(param_1 + 0x24);
    fStack_2c = 0.05;
    fStack_28 = 0.05;
    piVar5 = extraout_ECX;
    if (piVar4 != (int *)0x0) {
      for (piVar5 = *(int **)((int)pvVar1 + 0x1e4); piVar5 != *(int **)((int)pvVar1 + 0x1e8);
          piVar5 = piVar5 + 1) {
        if (piVar4 == (int *)*piVar5) {
          fVar7 = FUN_0049c413((int)piVar5,piVar4);
          fStack_28 = (float)fVar7;
          piVar5 = extraout_ECX_00;
          if (0.05 <= fStack_28) goto LAB_0049c5e7;
          break;
        }
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
LAB_0049c5e7:
    if (*(int *)(param_1 + 0x24) == 0) {
      piStack_24 = (int *)0x0;
      puVar6 = *(undefined4 **)((int)pvVar1 + 0x1e4);
      fStack_2c = 0.05;
      for (; puVar6 != *(undefined4 **)((int)pvVar1 + 0x1e8); puVar6 = puVar6 + 1) {
        piVar4 = (int *)*puVar6;
        if (((float)piVar4[5] < 0.0) || (10000.0 < (float)piVar4[5])) break;
        fVar7 = FUN_0049c413((int)piVar5,piVar4);
        if (fStack_2c < (float)fVar7) {
          fStack_2c = (float)fVar7;
          piStack_24 = piVar4;
        }
        piVar5 = extraout_ECX_01;
      }
      puVar6 = *(undefined4 **)((int)pvVar1 + 0x1e8);
      while (puVar6 != *(undefined4 **)((int)pvVar1 + 0x1e4)) {
        puVar6 = puVar6 + -1;
        piVar4 = (int *)*puVar6;
        if ((0.0 < (float)piVar4[5]) || ((float)piVar4[5] < -10000.0)) break;
        fVar7 = FUN_0049c413((int)piVar5,piVar4);
        piVar5 = extraout_ECX_02;
        if (fStack_2c < (float)fVar7) {
          fStack_2c = (float)fVar7;
          piStack_24 = piVar4;
        }
      }
      *(int **)(param_1 + 0x24) = piStack_24;
      fStack_28 = fStack_2c;
    }
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      iVar2 = *(int *)(**(int **)(param_1 + 0x24) + 0x14);
      FUN_00414bc8(iVar2);
      piVar4 = FUN_00414bc8(extraout_ECX_03);
      iVar3 = *piVar4;
      FUN_0040e148(iVar2);
      FUN_00485720(iVar3);
      fVar8 = (float)(*(undefined4 **)(param_1 + 0x24))[5];
      this = pvVar1;
      if (0.0 < fVar8) {
        this = (void *)**(undefined4 **)(param_1 + 0x24);
      }
      FUN_0048b23b(this,(float *)0x0);
      fVar12 = 0.0;
      if ((fVar8 < 5.0) && (fVar12 = fVar8, 3.0 <= fVar8)) {
        fVar12 = (1.0 - (fVar8 - 3.0) * 0.5) * 3.0;
      }
      fVar8 = *(float *)((int)pvVar1 + 0x2b8);
      fVar9 = fVar8;
      FUN_0048b453();
      fVar11 = fVar9 * fVar12;
      FUN_0048b453();
      fVar10 = (fStack_28 - 0.05) * 1.0526316 * DAT_0078b7c4 + 0.4;
      if (0.0 <= fVar10) {
        if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
      }
      else {
        fVar10 = 0.0;
      }
      *(float *)(param_1 + 0x18) =
           ((((fVar11 - fVar9 * fVar12) * 2.0 + fStack_2c) - fVar8) * 0.95 + fVar8) - fVar8;
      *(float *)(param_1 + 0xc) = fVar10;
      *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
    }
  }
  return;
}

