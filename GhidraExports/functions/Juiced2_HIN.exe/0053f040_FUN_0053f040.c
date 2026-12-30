// FUN_0053f040 at 0053f040

void __thiscall FUN_0053f040(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  
  while (puVar1 = (uint *)((int)this + -8), param_1 < *puVar1) {
    *(uint *)this = *puVar1;
    *(uint *)((int)this + 4) = *(uint *)((int)this + -4);
    this = puVar1;
  }
  *(uint *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  return;
}

