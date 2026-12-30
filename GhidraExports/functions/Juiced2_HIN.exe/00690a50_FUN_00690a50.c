// FUN_00690a50 at 00690a50

float10 __fastcall FUN_00690a50(int *param_1)

{
  uint uVar1;
  double dVar2;
  float10 fVar3;
  float10 fVar4;
  uint local_8;
  
  if (param_1[0x1a] != 0) {
    return (float10)(float)param_1[0x1b];
  }
  if (*param_1 == 0) {
    return (float10)0;
  }
  uVar1 = *(uint *)(*param_1 + 0x84);
  dVar2 = (DAT_007a0fe0 - *(double *)(param_1 + 0x16)) * (double)(float)param_1[0x18] * 1000.0;
  if (param_1[0xc] == 0) {
    uVar1 = uVar1 - 1;
    local_8 = (uint)(longlong)ROUND(dVar2);
    if ((uVar1 <= local_8) &&
       (*(uint *)(param_1[1] + 0x2f4) = *(uint *)(param_1[1] + 0x2f4) & 0xfffffff7, local_8 = uVar1,
       param_1[0xb] == 0)) {
      param_1[10] = 1;
    }
  }
  else {
    local_8 = (uint)(longlong)ROUND(dVar2);
    local_8 = local_8 % uVar1;
  }
  fVar3 = (float10)(int)local_8;
  if ((int)local_8 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  fVar4 = (float10)*(int *)(*param_1 + 0x84);
  if (*(int *)(*param_1 + 0x84) < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  return fVar3 / fVar4;
}

