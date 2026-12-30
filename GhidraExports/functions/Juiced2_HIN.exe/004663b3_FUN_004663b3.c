// FUN_004663b3 at 004663b3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004663b3(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_EAX;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar5 = (float *)FUN_0040e148(in_EAX[2]);
  fVar2 = *pfVar5;
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  local_18 = fVar2 - (float)in_EAX[0x13];
  local_14 = fVar3 - (float)in_EAX[0x14];
  local_10 = fVar4 - (float)in_EAX[0x15];
  if (param_1 != 0.0) {
    fVar9 = 1.0 / param_1;
    local_18 = local_18 * fVar9;
    local_14 = local_14 * fVar9;
    local_10 = local_10 * fVar9;
  }
  pfVar5 = (float *)(in_EAX + 0x17);
  pfVar1 = (float *)(in_EAX + 7);
  *pfVar5 = local_18 - *pfVar1;
  in_EAX[0x18] = (int)(local_14 - (float)in_EAX[8]);
  in_EAX[0x19] = (int)(local_10 - (float)in_EAX[9]);
  fVar8 = (float10)FUN_00418629();
  in_EAX[5] = (int)(float)fVar8;
  in_EAX[0xb] = (int)*pfVar1;
  in_EAX[0xc] = in_EAX[8];
  in_EAX[0xd] = in_EAX[9];
  fVar9 = DAT_0078baf0;
  in_EAX[0x10] = (int)((float)in_EAX[0x10] * DAT_0078baf0 + (float)in_EAX[8] * 0.1);
  in_EAX[0x11] = (int)((float)in_EAX[0x11] * fVar9 + (float)in_EAX[9] * 0.1);
  in_EAX[0xf] = (int)((float)in_EAX[0xf] * fVar9 + *pfVar1 * 0.1);
  in_EAX[0x1b] = (int)(*pfVar5 * fVar9 + *pfVar5 * 0.1);
  in_EAX[0x1c] = (int)((float)in_EAX[0x18] * fVar9 + (float)in_EAX[0x18] * 0.1);
  in_EAX[0x1d] = (int)((float)in_EAX[0x19] * fVar9 + (float)in_EAX[0x19] * 0.1);
  *pfVar1 = local_18;
  in_EAX[8] = (int)local_14;
  in_EAX[9] = (int)local_10;
  in_EAX[0x13] = (int)fVar2;
  in_EAX[0x14] = (int)fVar3;
  in_EAX[0x15] = (int)fVar4;
  FUN_004647da();
  FUN_00464e40(param_1);
  FUN_00465064(in_EAX);
  piVar6 = in_EAX + 0x2b;
  iVar7 = 4;
  do {
    if (*piVar6 != 0) {
      *(undefined4 *)(*piVar6 + 0x154) = *(undefined4 *)(in_EAX[2] + 0x1ac);
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  fVar2 = *pfVar1;
  fVar3 = (float)in_EAX[8];
  fVar4 = (float)in_EAX[9];
  FUN_00418660();
  if (in_EAX[0x56] == 0) {
    return;
  }
  fVar8 = (float10)FUN_00418629();
  param_1 = (float)((fVar8 - (float10)1000.0) * (float10)_DAT_0078b788);
  if (0.0 <= param_1) {
    fVar9 = 1.0;
    if (param_1 <= 1.0) goto LAB_00466635;
  }
  else {
    fVar9 = 0.0;
  }
  param_1 = fVar9;
LAB_00466635:
  (**(code **)(*(int *)in_EAX[0x56] + 0x1c))(-0.0 - fVar2,-0.0 - fVar3,-0.0 - fVar4);
  (**(code **)(*(int *)in_EAX[0x56] + 0x18))(param_1,0x3f800000);
  return;
}

