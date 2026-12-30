// FUN_0091daa6 at 0091daa6

undefined4 FUN_0091daa6(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_c = param_1[6] - *param_1;
  local_8 = param_1[7] - param_1[1];
  if (param_2 <= local_8 * local_8 + local_c * local_c) {
    D3DXVec2Normalize(&local_c,&local_c);
    fVar2 = (float10)FUN_0091da09(param_1,&local_c,param_1 + 2);
    fVar3 = (float10)FUN_0091da09(param_1,&local_c,param_1 + 4);
    fVar1 = (float)fVar3;
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2;
    }
    if (param_2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}

