// FUN_006506f0 at 006506f0

void __thiscall FUN_006506f0(void *this,float param_1)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  float10 fVar1;
  double dVar2;
  
  FUN_0066f980(param_1);
  dVar2 = (double)*(float *)((int)this + 0xe80);
  FUN_006d357a(extraout_ECX,extraout_EDX);
  *(float *)((int)this + 0x10d4) = (float)dVar2;
  FUN_0065f650();
  fVar1 = FUN_0040d196(*(float *)((int)this + 0xe80) * *(float *)((int)this + 0xe80) +
                       *(float *)((int)this + 0xe84) * *(float *)((int)this + 0xe84) +
                       *(float *)((int)this + 0xe88) * *(float *)((int)this + 0xe88));
  if ((fVar1 < (float10)0.5) &&
     (*(float *)((int)this + 0xf18) * *(float *)((int)this + 0xf18) +
      *(float *)((int)this + 0xf14) * *(float *)((int)this + 0xf14) +
      *(float *)((int)this + 0xf10) * *(float *)((int)this + 0xf10) < DAT_00773474)) {
    FUN_0065f7d0();
  }
  return;
}

