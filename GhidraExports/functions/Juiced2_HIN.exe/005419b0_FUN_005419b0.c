// FUN_005419b0 at 005419b0

undefined4 __thiscall FUN_005419b0(void *this,undefined4 *param_1)

{
  float10 fVar1;
  undefined4 uStack_8;
  
  fVar1 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x84))();
  uStack_8 = (undefined4)(longlong)ROUND(fVar1);
  *param_1 = uStack_8;
  return 0;
}

