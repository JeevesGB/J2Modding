// FUN_0042e8bc at 0042e8bc

void __thiscall FUN_0042e8bc(void *this,float param_1)

{
  float fVar1;
  
  if (*(int *)((int)this + 0xb0) != 0) {
    FUN_0042d908(this,param_1);
    fVar1 = param_1 + *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb4) = fVar1;
    if ((*(int *)((int)this + 0xa8) == 0) && (20.0 < fVar1)) {
      FUN_0042e809((int)this);
    }
  }
  return;
}

