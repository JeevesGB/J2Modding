// FUN_00654ae0 at 00654ae0

undefined4 __thiscall FUN_00654ae0(void *this,int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x54) = (float)fVar1;
  *(float *)((int)this + 0x58) = (float)fVar2;
  *(float *)((int)this + 0x5c) = (float)fVar3;
  return 1;
}

