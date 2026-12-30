// FUN_00531d00 at 00531d00

void __thiscall FUN_00531d00(void *this,float param_1)

{
  float fVar1;
  
  fVar1 = 0.1;
  if ((param_1 < 0.1) || (fVar1 = 1.5, 1.5 < param_1)) {
    param_1 = fVar1;
  }
  *(float *)((int)this + 0x1ac) = param_1;
  return;
}

