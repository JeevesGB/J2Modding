// FUN_005aa350 at 005aa350

undefined4 __thiscall FUN_005aa350(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x164) = (float)fVar1;
  return 1;
}

