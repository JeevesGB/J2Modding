// FUN_00664dd0 at 00664dd0

undefined4 __thiscall FUN_00664dd0(void *this,int *param_1)

{
  float10 fVar1;
  float fVar2;
  
  if (*(int *)((int)this + 4) == 0) {
    return 0;
  }
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  if (fVar1 < (float10)0) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 8) + 0xc) + -0x10) = 0;
    return 1;
  }
  fVar2 = (float)fVar1;
  if (DAT_0078a070 < (float)fVar1) {
    fVar2 = DAT_0078a070;
  }
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0xc) + -0x10) = fVar2;
  return 1;
}

