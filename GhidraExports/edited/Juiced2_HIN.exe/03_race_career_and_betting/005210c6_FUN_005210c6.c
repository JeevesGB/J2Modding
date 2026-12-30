// FUN_005210c6 at 005210c6

void __thiscall FUN_005210c6(void *this,int *param_1)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar2 = (float)fVar1;
  if (fVar2 == 0.0) {
    fVar2 = 1.0;
  }
  *(int *)((int)this + 0x4c) = (int)((float)*(int *)((int)this + 0x130) * fVar2);
  *(int *)((int)this + 0x50) = (int)((float)*(int *)((int)this + 0x134) * fVar2);
  *(undefined4 *)((int)this + 0x48) = 1;
  *(int *)((int)this + 0x54) = (int)((float)*(int *)((int)this + 0x138) * fVar2);
  return;
}

