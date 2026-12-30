// FUN_006880a0 at 006880a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_006880a0(undefined4 param_1,float *param_2)

{
  undefined4 *in_EAX;
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_10;
  float local_c [2];
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = piVar1[1] - *piVar1 >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    local_c[0] = param_2[4] * 0.0;
    puVar3 = (undefined4 *)*piVar1;
    local_10 = param_2[3];
    do {
      pfVar6 = (float *)*puVar3;
      if (0.5 < param_2[5] * (float)(int)*(short *)((int)pfVar6 + 0xe) * 3.051851e-05 +
                local_10 * (float)(int)*(short *)(pfVar6 + 3) * 3.051851e-05 + local_c[0]) {
        if ((((ABS(*param_2 - *pfVar6) < 5500.0) && (ABS(param_2[2] - pfVar6[2]) < 5500.0)) &&
            (ABS(param_2[1] - pfVar6[1]) < 1000.0)) &&
           ((uint)(((int)pfVar6[6] - (int)pfVar6[5]) / 6) < 0x80)) {
          return pfVar6;
        }
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 < iVar4);
  }
  piVar1 = FUN_00571db0();
  pfVar2 = (float *)FUN_0056e300(0x44,0x10,0,0,piVar1);
  pfVar6 = (float *)0x0;
  if (pfVar2 != (float *)0x0) {
    _DAT_007a1018 = _DAT_007a1018 + 1;
    pfVar2[6] = 0.0;
    pfVar2[5] = 0.0;
    pfVar2[7] = 0.0;
    pfVar2[0xd] = 999999.0;
    pfVar2[0xc] = 999999.0;
    pfVar2[0xb] = 999999.0;
    pfVar2[10] = 0.0;
    pfVar2[9] = 0.0;
    pfVar2[4] = 0.0;
    pfVar2[0x10] = -999999.0;
    pfVar2[0xf] = -999999.0;
    pfVar2[0xe] = -999999.0;
    pfVar6 = pfVar2;
  }
  FUN_006211e0(param_2[2],(int *)&local_10,(int *)local_c);
  FUN_006215d0(pfVar6,(int)local_10,(int)local_c[0]);
  return pfVar6;
}

