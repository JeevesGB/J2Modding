// FUN_0049b4f9 at 0049b4f9

void __fastcall FUN_0049b4f9(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar5;
  int extraout_ECX_01;
  float fVar6;
  float fVar7;
  int *local_10;
  float local_c;
  
  fVar6 = 0.0;
  bVar1 = *(byte *)(param_1 + 4);
  *(byte *)(param_1 + 4) = bVar1 & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = **(int **)(param_1 + 0x20);
  if ((*(float *)(iVar2 + 0x2c0) <= 8.94 && *(float *)(iVar2 + 0x2c0) != 8.94) ||
     (0.3 < *(float *)(iVar2 + 0xc0))) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    iVar5 = 0;
    if ((*(int **)(param_1 + 0x24) != (int *)0x0) &&
       (FUN_0049b3d3(*(int **)(param_1 + 0x24)), iVar5 = extraout_ECX, fVar6 < 0.1)) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    fVar6 = 0.0;
    if (*(int *)(param_1 + 0x24) == 0) {
      local_10 = (int *)0x0;
      puVar3 = *(undefined4 **)(iVar2 + 0x1e4);
      local_c = 0.0;
      if (puVar3 != *(undefined4 **)(iVar2 + 0x1e8)) {
        do {
          piVar4 = (int *)*puVar3;
          FUN_0049b3d3(piVar4);
          if (local_c < fVar6) {
            local_10 = piVar4;
            local_c = fVar6;
          }
          puVar3 = puVar3 + 1;
          iVar5 = extraout_ECX_00;
        } while (puVar3 != *(undefined4 **)(iVar2 + 0x1e8));
      }
      *(int **)(param_1 + 0x24) = local_10;
    }
    piVar4 = *(int **)(param_1 + 0x24);
    if (piVar4 != (int *)0x0) {
      if ((bVar1 >> 2 & 1) == 0) {
        fVar7 = (float)piVar4[5] * 0.00066666666;
        fVar6 = 0.0;
        if ((0.0 <= fVar7) && (fVar6 = fVar7, 1.0 < fVar7)) {
          fVar6 = 1.0;
        }
        fVar6 = fVar6 * 0.2 + 0.1;
      }
      else {
        fVar6 = *(float *)(param_1 + 0x28) + 0.01;
      }
      *(float *)(param_1 + 0x28) = fVar6;
      if (0.3 < fVar6) {
        fVar6 = 0.3;
      }
      *(float *)(param_1 + 0x28) = fVar6;
      fVar6 = *(float *)(iVar2 + 0x2b8);
      iVar2 = *(int *)(*piVar4 + 0x14);
      fVar7 = fVar6;
      FUN_00414bc8(iVar5);
      piVar4 = FUN_00414bc8(extraout_ECX_01);
      iVar5 = *piVar4;
      FUN_0040e148(iVar2);
      FUN_00485720(iVar5);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x28);
      *(float *)(param_1 + 0x18) = ((fVar7 - fVar6) * 0.95 + fVar6) - fVar6;
      *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
    }
  }
  return;
}

