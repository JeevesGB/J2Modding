// FUN_0049488e at 0049488e

undefined4 __thiscall FUN_0049488e(void *this,int *param_1)

{
  int iVar1;
  float *pfVar2;
  float10 extraout_ST0;
  
  iVar1 = *(int *)((int)this + 0xc);
  (**(code **)(*param_1 + 0xc))();
  pfVar2 = (float *)FUN_00494aa2(iVar1);
  *pfVar2 = (float)extraout_ST0;
  return 1;
}

