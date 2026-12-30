// FUN_00479f88 at 00479f88

void __thiscall FUN_00479f88(void *this,uint param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  
  puVar1 = (uint *)((int)this + 0xb18);
  *puVar1 = *puVar1 ^ (*puVar1 ^ param_1) & 1;
  if (param_2 != 0) {
    fVar2 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)((int)this + 0xb04) = fVar2;
  }
  return;
}

