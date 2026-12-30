// FUN_0049af5b at 0049af5b

void __fastcall FUN_0049af5b(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_20;
  float fStack_18;
  uint local_14;
  undefined4 local_10;
  float fStack_c;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = **(int **)(param_1 + 0x20);
  if (31.289999 < *(float *)(iVar3 + 0x2c0) || *(float *)(iVar3 + 0x2c0) == 31.289999) {
    fVar7 = 0.0;
    if (*(int *)(*(int *)(iVar3 + 0x10) + 8) != 1) {
      fVar5 = (float10)(**(code **)(**(int **)(iVar3 + 0x1c) + 0x38))(*(undefined4 *)(iVar3 + 0xb8))
      ;
      fVar7 = (float)fVar5;
      if (0.2 < fVar7) {
        return;
      }
    }
    fVar9 = 0.0;
    local_10 = *(undefined4 *)(param_1 + 0x14);
    piVar4 = *(int **)(iVar3 + 0x1e4);
    local_20 = 3.4028235e+38;
    fVar1 = *(float *)(iVar3 + 0x274);
    local_14 = *(byte *)(param_1 + 4) >> 1 & 1;
    if (piVar4 != *(int **)(iVar3 + 0x1e8)) {
      do {
        fVar6 = (float)((undefined4 *)*piVar4)[5];
        if ((fVar6 < fVar9) || (DAT_007733b0 < fVar6)) break;
        FUN_0048b23b(*(void **)*piVar4,&fStack_18);
        fVar2 = *(float *)(*(int *)(*(int *)(iVar3 + 0x14) + 0x1a8) + 0xe88);
        fVar9 = 0.0;
        fVar8 = ((1.0 - fVar7 * 5.0) * fVar1 * 2.5 * 0.01) / fVar2;
        if (0.0 <= fVar8) {
          if (5.0 < fVar8) {
            fVar8 = 5.0;
          }
        }
        else {
          fVar8 = 0.0;
        }
        fVar6 = fVar6 - fVar8;
        if (fVar6 < 3.0) {
          if (fVar6 < 0.1) {
            fVar6 = 0.1;
          }
          fStack_c = fStack_18 / fVar6 + fVar2;
          if (local_14 == 0) {
            FUN_00488dfe();
          }
          else {
            FUN_00488e96(local_10);
          }
          if (fVar6 <= local_20) {
            local_20 = fVar6;
          }
          if (local_20 < fVar9) {
            local_20 = fVar9;
          }
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(iVar3 + 0x1e8));
      if (local_20 < 3.4028235e+38) {
        *(float *)(param_1 + 0x14) = local_20;
        *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      }
    }
  }
  return;
}

