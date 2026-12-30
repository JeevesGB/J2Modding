// FUN_00654a70 at 00654a70

undefined4 __thiscall FUN_00654a70(void *this,int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x3c) = (float)fVar1;
  *(float *)((int)this + 0x40) = (float)fVar2;
  *(float *)((int)this + 0x44) = (float)fVar3;
  return 1;
}

