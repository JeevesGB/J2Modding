// FUN_00531500 at 00531500

void FUN_00531500(int param_1)

{
  int *piVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int local_14;
  undefined1 auStack_c [4];
  undefined4 local_8 [2];
  
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1c8);
  local_8[1] = *(undefined4 *)(param_1 + 0x1b4);
  local_8[0] = *(undefined4 *)(param_1 + 0x1bc);
  local_14 = 0;
  do {
    piVar1 = (int *)local_8[local_14];
    piVar2 = (int *)*piVar1;
    piVar9 = (int *)*piVar2;
    if (piVar9 != piVar2) {
      do {
        this = (void *)piVar9[2];
        piVar2 = (int *)*piVar9;
        FUN_00537720(this,*(int *)(param_1 + 400));
        if (*(int *)((int)this + 0x160) != -1) {
          if (*(int **)((int)this + 0x168) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x168) + 0x54))(0);
          }
          fVar10 = (float10)(**(code **)(**(int **)((int)this + 0x150) + 0x10))();
          if (fVar10 <= (float10)0.01) {
            puVar4 = *(undefined4 **)(param_1 + 0x1b8);
            if (puVar4 != *(undefined4 **)((int)this + 0x130)) {
              piVar9 = *(int **)((int)this + 0x134);
              piVar5 = *(int **)*puVar4;
              piVar6 = (int *)*piVar9;
              if ((piVar5 != piVar9) && (piVar5 != piVar6)) {
                *(int **)piVar6[1] = piVar5;
                *(int **)piVar9[1] = piVar6;
                *(int **)piVar5[1] = piVar9;
                iVar8 = piVar5[1];
                piVar5[1] = piVar6[1];
                piVar6[1] = piVar9[1];
                piVar9[1] = iVar8;
              }
              *(undefined4 **)((int)this + 0x130) = puVar4;
              *(undefined4 *)((int)this + 0x134) = *(undefined4 *)*puVar4;
            }
            iVar8 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x40))
                              (*(undefined4 *)((int)this + 0x1e8),auStack_c);
            if (iVar8 == 0) {
              (**(code **)(**(int **)(param_1 + 0x18c) + 0x30))
                        (*(undefined4 *)((int)this + 0x1e8),0);
              (**(code **)(**(int **)(param_1 + 0x18c) + 0x90))
                        (*(undefined4 *)((int)this + 0x1e8),0);
            }
            *(undefined4 *)((int)this + 0x1e8) = 0;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x1d0);
            iVar3 = piVar9[2];
            if (*(int *)(param_1 + 0x1cc) == *(int *)(param_1 + 0x1c8) + iVar8 * 4) {
              uVar7 = ((uint)(iVar8 * 3) >> 1) + 1;
              if (iVar8 == 0) {
                uVar7 = 1;
              }
              FUN_00499865(uVar7);
            }
            piVar9 = *(int **)(param_1 + 0x1cc);
            *(int **)(param_1 + 0x1cc) = piVar9 + 1;
            if (piVar9 != (int *)0x0) {
              *piVar9 = iVar3;
            }
          }
        }
        piVar9 = piVar2;
      } while (piVar2 != (int *)*piVar1);
    }
    local_14 = local_14 + 1;
  } while (local_14 < 2);
  return;
}

