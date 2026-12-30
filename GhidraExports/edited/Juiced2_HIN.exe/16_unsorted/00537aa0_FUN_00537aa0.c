// FUN_00537aa0 at 00537aa0

void __thiscall FUN_00537aa0(void *this,float param_1)

{
  float fVar1;
  
  fVar1 = 0.15;
  if ((param_1 < 0.15) || (fVar1 = 1.0, 1.0 < param_1)) {
    param_1 = fVar1;
  }
  *(float *)((int)this + 0x1d0) = param_1;
  return;
}

