// FUN_00467181 at 00467181

void FUN_00467181(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar4;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [5];
  
  if (param_2 == 0.0) {
    for (piVar6 = *(int **)(param_1 + 8); piVar6 != *(int **)(param_1 + 0xc); piVar6 = piVar6 + 1) {
      FUN_00478e57(*(int *)(*piVar6 + 0x214),1);
    }
  }
  else {
    if ((*(int *)(DAT_007a08e8 + 0x48) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
      FUN_0048d764(param_2);
    }
    for (iVar3 = *(int *)(param_1 + 8); iVar3 != *(int *)(param_1 + 0xc); iVar3 = iVar3 + 4) {
      FUN_0045d2f0();
    }
    if ((*(int *)(DAT_007a08e8 + 0x3a4) != 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) {
      local_1c = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
      if ((local_1c == 0) || (*(int *)(local_1c + 0x9c) == 0)) {
        local_1c = 0;
        uVar4 = extraout_ECX;
      }
      else {
        FUN_00466040(1);
        uVar4 = extraout_ECX_00;
      }
      iVar3 = *(int *)(DAT_007a08e8 + 0x48);
      local_24 = 0;
      if ((*(int *)(iVar3 + 0x28) != 0) &&
         (iVar2 = FUN_0041c36f(uVar4,0), uVar4 = extraout_ECX_01, iVar2 != 0)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0041c36f(extraout_ECX_01,0);
          uVar4 = extraout_ECX_02;
        }
        local_24 = *(int *)(iVar3 + 0xc);
        if ((local_24 == 0) || (*(int *)(local_24 + 0x9c) == 0)) {
          local_24 = 0;
        }
        else {
          FUN_00466040(1);
          uVar4 = extraout_ECX_03;
        }
      }
      iVar3 = *(int *)(DAT_007a08e8 + 0x48);
      local_20 = 0;
      if ((*(int *)(iVar3 + 0x28) != 0) && (iVar2 = FUN_0041c36f(uVar4,1), iVar2 != 0)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          iVar3 = 0;
          uVar5 = extraout_EDX;
        }
        else {
          iVar3 = FUN_0041c36f(extraout_ECX_04,extraout_EDX);
          uVar5 = extraout_EDX_00;
        }
        local_20 = *(int *)(iVar3 + 0xc);
        if ((local_20 == 0) || (*(int *)(local_20 + 0x9c) == 0)) {
          local_20 = 0;
        }
        else {
          FUN_00466040(uVar5);
        }
      }
      piVar6 = (int *)(param_1 + 0x18);
      *(int *)(param_1 + 0x1c) = *piVar6;
      FUN_00499865(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2);
      for (puVar7 = *(undefined4 **)(param_1 + 8); puVar7 != *(undefined4 **)(param_1 + 0xc);
          puVar7 = puVar7 + 1) {
        FUN_0042a6cb(puVar7);
      }
      FUN_00480203(*(int **)(param_1 + 0x1c));
      iVar3 = 0;
      if (0 < (int)(*(int *)(param_1 + 0x1c) - *piVar6 & 0xfffffffcU)) {
        do {
          iVar2 = *(int *)(*piVar6 + iVar3 * 4);
          if ((((iVar2 != 0) && (iVar2 != local_1c)) && (iVar2 != local_24)) &&
             ((iVar2 != local_20 && (*(int *)(iVar2 + 0x9c) != 0)))) {
            FUN_00466040((uint)(iVar3 < 5));
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x1c) - *piVar6 >> 2);
      }
    }
    for (piVar6 = *(int **)(param_1 + 8); piVar6 != *(int **)(param_1 + 0xc); piVar6 = piVar6 + 1) {
      iVar3 = *piVar6;
      FUN_0045d37c(param_2);
      iVar2 = DAT_007a08e8;
      if (*(int *)(iVar3 + 0x270) != 0) {
        if ((*(int *)(iVar3 + 0x98) == 2) &&
           (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) == 0)) {
          if (*(int *)(*(int *)(iVar3 + 0x270) + 0xf4) == 0) {
            if ((int)((*(uint *)(*(int *)(iVar3 + 0x1a8) + 0x10e4) & 0xffffc000) * 0x4000) <
                0x20000000) {
              FUN_00650490((void *)0x2);
            }
          }
          else {
            FUN_00650490((void *)0x0);
            *(undefined4 *)(*(int *)(iVar3 + 0x1a8) + 0x1080) = 0x3eb33333;
          }
          fVar8 = *(float *)(*(int *)(iVar3 + 0x270) + 0x30);
          fVar9 = 0.0;
          if (fVar8 != 0.0) {
            fVar9 = fVar8 * DAT_0078b7c4 + 0.4;
          }
          *(float *)(*(int *)(iVar3 + 0x1a8) + 0x1080) = fVar9;
          uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x270) + 0x34);
          iVar1 = *(int *)(iVar3 + 0x1a8);
          *(undefined4 *)(iVar1 + 0x109c) = uVar4;
          *(undefined4 *)(iVar1 + 0x10a0) = uVar4;
          *(undefined4 *)(*(int *)(iVar3 + 0x1a8) + 0x1088) =
               *(undefined4 *)(*(int *)(iVar3 + 0x270) + 0x38);
          *(undefined4 *)(*(int *)(iVar3 + 0x1a8) + 0x108c) =
               *(undefined4 *)(*(int *)(iVar3 + 0x270) + 0x3c);
          iVar1 = *(int *)(iVar3 + 0x270);
          if ((0.0 <= *(float *)(iVar1 + 0x20c)) ||
             ((*(float *)(iVar1 + 0x15c) <= 0.0 && (*(float *)(iVar1 + 0x154) <= 0.0)))) {
            fVar8 = *(float *)(iVar1 + 0x20c) - *(float *)(*(int *)(iVar2 + 4) + 0x24);
            *(float *)(iVar1 + 0x20c) = fVar8;
            if (fVar8 < -5.0) {
              iVar2 = _rand();
              *(float *)(iVar1 + 0x20c) = (float)(iVar2 % 10);
            }
          }
          else {
            *(undefined4 *)(iVar1 + 0x20c) = 0xc0a00000;
          }
          FUN_0045d8c6();
        }
        FUN_00467b24();
      }
      if (*(int *)(iVar3 + 0x2ac) != 0) {
        local_18[0] = 0.0;
        local_18[1] = 0.0;
        local_18[2] = -1e+06;
        FUN_0049cb53(*(int *)(iVar3 + 0x18));
        FUN_0065ed80(extraout_ECX_05,local_18);
      }
    }
  }
  return;
}

