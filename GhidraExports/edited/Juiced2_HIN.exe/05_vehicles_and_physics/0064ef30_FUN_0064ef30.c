// FUN_0064ef30 at 0064ef30

void __thiscall FUN_0064ef30(void *this,int *param_1,float *param_2,int *param_3,int param_4)

{
  float *pfVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  if (param_4 == 0) {
    FUN_0065e640(this,param_3);
    return;
  }
  piVar2 = FUN_0064f790((int)this,param_1);
  if (*piVar2 != 0) {
    pfVar1 = (float *)(*piVar2 + 0xb0);
    if (*pfVar1 <= param_2[8] * 0.01 && param_2[8] * 0.01 != *pfVar1) {
      FUN_00662330(param_3,param_2,param_3);
    }
    return;
  }
  FUN_0065e640(extraout_ECX,param_3);
  return;
}

