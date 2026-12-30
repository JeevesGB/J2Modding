// FUN_005be010 at 005be010

undefined4 __thiscall FUN_005be010(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(int *)((int)this + 0xc) == 1) {
    FUN_005bbf80();
  }
  fVar2 = param_1 + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x14) = fVar2;
  fVar1 = (float)*(int *)(*(int *)((int)this + 4) + 8);
  if (*(int *)(*(int *)((int)this + 4) + 8) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 <= fVar2) {
    return 1;
  }
  return 0;
}

