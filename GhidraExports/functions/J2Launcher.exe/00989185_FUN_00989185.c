// FUN_00989185 at 00989185

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00989185(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar3 = *(int **)(param_1 + 4);
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  for (; piVar3 != *(int **)(param_1 + 8); piVar3 = piVar3 + 5) {
    if (*piVar3 == 0) {
      local_8 = local_8 + 1;
    }
    if (*piVar3 == 1) {
      local_c = local_c + 1;
    }
    iVar2 = FUN_009890e1(piVar3[2]);
    if (iVar2 != 0) {
      if (*piVar3 == 0) {
        local_14 = local_14 + 1;
      }
      else {
        local_10 = local_10 + 1;
      }
    }
  }
  if (param_3 != (float *)0x0) {
    if (local_8 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = ((float)local_14 * _DAT_00c898dc) / (float)local_8;
    }
    *param_3 = fVar1;
  }
  if (param_4 != (float *)0x0) {
    if (local_c == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = ((float)local_10 * _DAT_00c898dc) / (float)local_c;
    }
    *param_4 = fVar1;
  }
  return local_10 + local_14;
}

