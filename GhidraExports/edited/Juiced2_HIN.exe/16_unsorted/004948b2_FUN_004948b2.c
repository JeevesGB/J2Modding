// FUN_004948b2 at 004948b2

undefined4 __thiscall FUN_004948b2(void *this,int *param_1)

{
  int iVar1;
  float10 extraout_ST0;
  
  iVar1 = *(int *)((int)this + 0xc);
  (**(code **)(*param_1 + 0xc))();
  iVar1 = FUN_00494aa2(iVar1);
  *(float *)(iVar1 + 4) = (float)extraout_ST0;
  return 1;
}

