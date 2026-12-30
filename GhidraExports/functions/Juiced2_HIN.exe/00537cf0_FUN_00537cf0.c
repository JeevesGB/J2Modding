// FUN_00537cf0 at 00537cf0

undefined4 __thiscall FUN_00537cf0(void *this,int *param_1)

{
  int aiStack_10 [4];
  
  (**(code **)(*param_1 + 4))();
  FUN_0040c3eb(aiStack_10);
  FUN_0040c480((undefined4 *)((int)this + 8));
  if (aiStack_10[0] != 0) {
    FUN_0056e3b0(aiStack_10[0]);
  }
  return 1;
}

