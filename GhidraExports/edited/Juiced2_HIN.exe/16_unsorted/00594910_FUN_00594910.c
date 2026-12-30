// FUN_00594910 at 00594910

void __thiscall FUN_00594910(void *this,float param_1)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(undefined4 **)((int)this + 8) == (undefined4 *)0x0) {
    return;
  }
  fVar1 = (float10)(**(code **)**(undefined4 **)((int)this + 8))();
  fVar3 = (float)(fVar1 * (float10)*(float *)((int)this + 0x1c));
  if (*(int *)((int)this + 0x20) != 0) {
    *(float *)((int)this + 4) = fVar3;
    return;
  }
  fVar4 = *(float *)((int)this + 0xc);
  if (fVar3 <= fVar4) {
    if (-0.0 - fVar4 <= fVar3) {
      fVar4 = 0.0;
      goto LAB_005949ac;
    }
    fVar3 = (fVar4 + fVar3) * *(float *)((int)this + 0x10);
  }
  else {
    fVar3 = (fVar3 - fVar4) * *(float *)((int)this + 0x10);
  }
  if ((1.0 < fVar3) || (-1.0 <= fVar3)) {
    fVar4 = 1.0;
    if (fVar3 <= 1.0) {
      fVar4 = fVar3;
    }
  }
  else {
    fVar4 = -1.0;
  }
LAB_005949ac:
  if (fVar4 * *(float *)((int)this + 4) < 0.0) {
    *(undefined4 *)((int)this + 4) = 0;
  }
  fVar3 = *(float *)((int)this + 4);
  fVar2 = fVar4 - fVar3;
  if (fVar2 * fVar4 <= 0.0) {
    fVar4 = *(float *)((int)this + 0x18);
  }
  else {
    fVar4 = *(float *)((int)this + 0x14);
  }
  fVar4 = fVar4 * param_1;
  if (fVar4 < ABS(fVar2)) {
    if (0.0 < fVar2) {
      *(float *)((int)this + 4) = fVar3 + fVar4;
      return;
    }
    fVar2 = -0.0 - fVar4;
  }
  *(float *)((int)this + 4) = fVar3 + fVar2;
  return;
}

