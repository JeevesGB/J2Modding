// FUN_00956a70 at 00956a70

void __thiscall FUN_00956a70(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  int local_8;
  
  iVar5 = param_2;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  param_3[1] = 0;
  *param_3 = 0;
  local_8 = *(int *)(param_1 + 0xe0);
  if (((((*(int *)(param_1 + 0x14) != 0) || (*(int *)(param_1 + 0x10) != 0)) && (local_8 == -1)) &&
      ((-1 < *(int *)(param_1 + 0xf0) && (-1 < *(int *)(param_1 + 0xec))))) &&
     ((local_8 = *(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xec), local_8 < 0 ||
      (*(int *)(param_1 + 0xb0) <= local_8)))) {
    local_8 = -1;
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 0) {
    *param_4 = *(float *)(param_1 + 0x94);
    param_4[1] = *(float *)(param_1 + 0x98);
    param_4[2] = *(float *)(param_1 + 0x9c);
    if (((local_8 < param_2) && (-1 < local_8)) &&
       ((*(int *)(param_1 + 0xc) != 0 || (*(int *)(param_1 + 8) != 0)))) {
      fVar3 = *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x54) +
              (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x38)) * (float)(param_2 + -1);
    }
    else {
      fVar3 = (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x38)) * (float)param_2;
    }
    param_4[1] = fVar3 + param_4[1];
    if ((param_2 != local_8) || ((*(int *)(param_1 + 0xc) == 0 && (*(int *)(param_1 + 8) == 0)))) {
      *param_3 = *(undefined4 *)(param_1 + 0x3c);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
      goto LAB_00956d59;
    }
    fVar6 = (float10)floorf((*(float *)(param_1 + 0x94) -
                            (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x3c)) * 0.5) + 0.5);
    *param_4 = (float)fVar6;
LAB_00956d41:
    *param_3 = *(undefined4 *)(param_1 + 0x50);
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
LAB_00956d4c:
    param_3[1] = uVar1;
    return;
  }
  if (iVar2 == 1) {
    *param_4 = *(float *)(param_1 + 0x94);
    param_4[1] = *(float *)(param_1 + 0x98);
    param_4[2] = *(float *)(param_1 + 0x9c);
    if (((local_8 < param_2) && (-1 < local_8)) &&
       ((*(int *)(param_1 + 0xc) != 0 || (*(int *)(param_1 + 8) != 0)))) {
      fVar3 = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x58) +
              (*(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x58)) * (float)(param_2 + -1);
    }
    else {
      fVar3 = (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x34)) * (float)param_2;
    }
    *param_4 = fVar3 + *param_4;
    if ((param_2 == local_8) && ((*(int *)(param_1 + 0xc) != 0 || (*(int *)(param_1 + 8) != 0)))) {
      fVar6 = (float10)floorf((*(float *)(param_1 + 0x98) -
                              (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x40)) * 0.5) + 0.5
                             );
      param_4[1] = (float)fVar6;
      goto LAB_00956d41;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    if ((iVar2 != 2) && (iVar2 != 3)) {
      if (iVar2 == 4) {
        param_2 = param_2 % *(int *)(param_1 + 0xe8);
        if (param_2 < 0) {
          param_2 = 0;
        }
        *param_4 = *(float *)(param_1 + 0x58) * (float)param_2 +
                   (float)(iVar5 % *(int *)(param_1 + 0xe8)) * *(float *)(param_1 + 0x34) +
                   *(float *)(param_1 + 0x94);
        if (iVar5 / *(int *)(param_1 + 0xe8) < 0) {
          param_2 = 0;
        }
        else {
          param_2 = iVar5 / *(int *)(param_1 + 0xe8);
        }
        fVar3 = (float)(iVar5 / *(int *)(param_1 + 0xe8)) * *(float *)(param_1 + 0x38) +
                *(float *)(param_1 + 0x98);
        fVar4 = *(float *)(param_1 + 0x54) * (float)param_2;
      }
      else {
        if (iVar2 != 5) {
          return;
        }
        param_2 = param_2 / *(int *)(param_1 + 0xe4);
        if (param_2 < 0) {
          param_2 = 0;
        }
        *param_4 = *(float *)(param_1 + 0x58) * (float)param_2 +
                   (float)(iVar5 / *(int *)(param_1 + 0xe4)) * *(float *)(param_1 + 0x34) +
                   *(float *)(param_1 + 0x94);
        if (iVar5 % *(int *)(param_1 + 0xe4) < 0) {
          param_2 = 0;
        }
        else {
          param_2 = iVar5 % *(int *)(param_1 + 0xe4);
        }
        fVar3 = (float)(iVar5 % *(int *)(param_1 + 0xe4)) * *(float *)(param_1 + 0x38) +
                *(float *)(param_1 + 0x98);
        fVar4 = *(float *)(param_1 + 0x54) * (float)param_2;
      }
      param_4[1] = fVar4 + fVar3;
      param_4[2] = *(float *)(param_1 + 0x9c);
      *param_3 = *(undefined4 *)(param_1 + 0x34);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
      goto LAB_00956d4c;
    }
    *param_4 = *(float *)(param_1 + 0x94);
    param_4[1] = *(float *)(param_1 + 0x98);
    param_4[2] = *(float *)(param_1 + 0x9c);
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  *param_3 = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
LAB_00956d59:
  param_3[1] = uVar1;
  return;
}

