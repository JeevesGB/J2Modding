// FUN_0048ed12 at 0048ed12

void __thiscall FUN_0048ed12(void *this,float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = *(int *)((int)this + 0x2c);
  pfVar2 = (float *)(iVar1 + 0x270);
  *param_1 = *pfVar2 * -0.5;
  *param_2 = *pfVar2 * 0.5;
  param_1[1] = 0.0;
  param_2[1] = 200.0;
  pfVar2 = (float *)(iVar1 + 0x274);
  param_1[2] = *pfVar2 * -0.5;
  param_2[2] = *pfVar2 * 0.5;
  return;
}

