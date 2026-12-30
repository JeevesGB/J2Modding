// FUN_0046991d at 0046991d

undefined4 __thiscall FUN_0046991d(void *this,int *param_1)

{
  float10 fVar1;
  
  FUN_0046983c();
  FUN_0045f00f(1);
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  param_1 = (int *)(float)fVar1;
  FUN_0045f358(**(int **)((int)this + 0xc),(float *)&param_1,*(int **)((int)this + 0xc),2);
  return 1;
}

