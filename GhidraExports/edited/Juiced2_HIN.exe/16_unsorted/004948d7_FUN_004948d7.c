// FUN_004948d7 at 004948d7

undefined4 __thiscall FUN_004948d7(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar1 = (float)fVar3;
  if (0.0 <= fVar1) {
    fVar4 = 1.0;
    if (fVar1 <= 1.0) {
      fVar4 = fVar1;
    }
  }
  else {
    fVar4 = 0.0;
  }
  iVar2 = FUN_00494aa2(*(int *)((int)this + 0xc));
  *(float *)(iVar2 + 8) = fVar4;
  return 1;
}

