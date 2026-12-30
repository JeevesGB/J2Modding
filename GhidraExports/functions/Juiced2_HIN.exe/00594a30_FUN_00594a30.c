// FUN_00594a30 at 00594a30

void __thiscall FUN_00594a30(void *this,float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = (**(code **)**(undefined4 **)((int)this + 8))();
  iVar3 = (**(code **)**(undefined4 **)((int)this + 0xc))();
  if (iVar2 != 0) {
    if (0.0 < *(float *)((int)this + 4)) {
      *(undefined4 *)((int)this + 4) = 0;
    }
    *(float *)((int)this + 4) = *(float *)((int)this + 4) - *(float *)((int)this + 0x10) * param_1;
  }
  if (iVar3 != 0) {
    if (*(float *)((int)this + 4) <= 0.0 && *(float *)((int)this + 4) != 0.0) {
      *(undefined4 *)((int)this + 4) = 0;
    }
    *(float *)((int)this + 4) = *(float *)((int)this + 0x10) * param_1 + *(float *)((int)this + 4);
  }
  if ((iVar2 == 0) && (iVar3 == 0)) {
    fVar1 = *(float *)((int)this + 4);
    fVar4 = *(float *)((int)this + 0x14) * param_1;
    if (ABS(fVar4) <= ABS(fVar1)) {
      param_1 = ABS(fVar4);
    }
    else {
      param_1 = ABS(fVar1);
    }
    if (0.0 < fVar1) {
      param_1 = -0.0 - param_1;
    }
    *(float *)((int)this + 4) = fVar1 + param_1;
  }
  fVar1 = *(float *)((int)this + 4);
  if ((fVar1 <= 1.0) && (fVar1 < -1.0)) {
    *(undefined4 *)((int)this + 4) = 0xbf800000;
    return;
  }
  if (fVar1 <= 1.0) {
    *(float *)((int)this + 4) = fVar1;
    return;
  }
  *(undefined4 *)((int)this + 4) = 0x3f800000;
  return;
}

