// FUN_0049a33b at 0049a33b

void __fastcall FUN_0049a33b(int param_1)

{
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int extraout_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_28;
  int *piStack_20;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  this = (void *)**(undefined4 **)(param_1 + 0x20);
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 8);
  if ((((iVar1 != 2) && (iVar1 == 1)) &&
      (fVar6 = (float10)(**(code **)(**(int **)((int)this + 0x1c) + 0x34))(), fVar6 != (float10)0))
     && (*(float *)((int)this + 0x11c) <= 0.0)) {
    if (*(float *)((int)this + 0xc0) <= 0.12) {
      piVar3 = *(int **)(param_1 + 0x24);
      fVar7 = 0.05;
      fStack_28 = 0.05;
      if (piVar3 != (int *)0x0) {
        for (piVar4 = *(int **)((int)this + 0x1e4); piVar4 != *(int **)((int)this + 0x1e8);
            piVar4 = piVar4 + 1) {
          if (piVar3 == (int *)*piVar4) {
            FUN_0049a21b(piVar3);
            fStack_28 = fVar7;
            if (0.05 <= fVar7) goto LAB_0049a41f;
            break;
          }
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
LAB_0049a41f:
      fVar8 = 0.05;
      fVar7 = fVar8;
      if (*(int *)(param_1 + 0x24) == 0) {
        piStack_20 = (int *)0x0;
        puVar5 = *(undefined4 **)((int)this + 0x1e8);
        while (puVar5 != *(undefined4 **)((int)this + 0x1e4)) {
          puVar5 = puVar5 + -1;
          piVar3 = (int *)*puVar5;
          FUN_0049a21b(piVar3);
          if (fVar7 < fVar8) {
            piStack_20 = piVar3;
            fVar7 = fVar8;
          }
        }
        *(int **)(param_1 + 0x24) = piStack_20;
        fStack_28 = fVar7;
      }
      if (*(int **)(param_1 + 0x24) != (int *)0x0) {
        iVar1 = *(int *)(**(int **)(param_1 + 0x24) + 0x14);
        FUN_00414bc8(iVar1);
        piVar3 = FUN_00414bc8(extraout_ECX);
        iVar2 = *piVar3;
        FUN_0040e148(iVar1);
        FUN_00485720(iVar2);
        fVar8 = fVar7;
        FUN_0048b23b(this,(float *)0x0);
        fVar10 = 0.0;
        if ((fVar8 < 5.0) && (fVar10 = fVar8, 3.0 <= fVar8)) {
          fVar10 = (1.0 - (fVar8 - 3.0) * 0.5) * 3.0;
        }
        fVar8 = *(float *)((int)this + 0x2b8);
        fVar9 = fVar8;
        FUN_0048b453();
        fVar11 = fVar9 * fVar10;
        FUN_0048b453();
        *(float *)(param_1 + 0xc) = (fStack_28 - 0.05) * 1.0526316 * DAT_00789df0 + 0.1;
        *(float *)(param_1 + 0x18) =
             ((((fVar11 - fVar9 * fVar10) * 2.0 + fVar7) - fVar8) * 0.95 + fVar8) - fVar8;
        *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  return;
}

