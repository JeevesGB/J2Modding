// FUN_004698b7 at 004698b7

undefined4 __thiscall FUN_004698b7(void *this,int *param_1)

{
  int *piVar1;
  float10 fVar2;
  
  FUN_0046983c();
  FUN_0045f00f(3);
  piVar1 = param_1;
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  param_1 = (int *)(float)fVar2;
  FUN_0045f358(**(int **)((int)this + 0xc),(float *)&param_1,*(int **)((int)this + 0xc),4);
  fVar2 = (float10)(**(code **)(*piVar1 + 0xc))();
  param_1 = (int *)(float)fVar2;
  FUN_0045f358(**(int **)((int)this + 0xc),(float *)&param_1,*(int **)((int)this + 0xc),5);
  return 1;
}

