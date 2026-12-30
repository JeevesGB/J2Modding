// FUN_00549160 at 00549160

void __thiscall FUN_00549160(void *this,float param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  
  if (*(float *)((int)this + 0x168) != 0.0) {
    *(float *)((int)this + 0x168) = *(float *)((int)this + 0x168) - param_1;
  }
  fVar3 = param_1 * 2.0 + *(float *)((int)this + 0x15c);
  *(float *)((int)this + 0x15c) = fVar3;
  if (1.0 < fVar3) {
    *(undefined4 *)((int)this + 0x15c) = 0;
  }
  fVar2 = DAT_007954bc;
  fVar3 = *(float *)((int)this + 0x168);
  if (0.0 <= fVar3) {
    if (DAT_007954bc < fVar3) {
      fVar3 = DAT_007954bc;
    }
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)((int)this + 0x168) = fVar3;
  if (fVar3 != 0.0) {
    return;
  }
  if (*(int *)((int)this +
              (uint)(*(uint *)((int)this + 100) < *(uint *)((int)this + 0x68)) * 4 + 0x5c) != 0) {
    return;
  }
  switch(*(undefined4 *)(*(int *)((int)this + 0x3c) + 0x148)) {
  case 1:
    *(int *)((int)this + 0x150) = *(int *)((int)this + 0x150) + -1;
    if ((float)*(int *)((int)this + 0x150) < 0.0) {
      *(undefined4 *)((int)this + 0x150) = 0;
    }
    piVar1 = (int *)((int)this + 0x170);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)((int)this + 0x170) = *(int *)((int)this + 0x160) + -1;
    }
    break;
  case 2:
    *(int *)((int)this + 0x150) = *(int *)((int)this + 0x150) + 1;
    *(int *)((int)this + 0x170) = *(int *)((int)this + 0x170) + 1;
    if (*(int *)((int)this + 0x160) <= *(int *)((int)this + 0x170)) {
      *(undefined4 *)((int)this + 0x170) = 0;
      *(float *)((int)this + 0x168) = fVar2;
      return;
    }
    break;
  case 3:
    *(int *)((int)this + 0x14c) = *(int *)((int)this + 0x14c) + -1;
    if ((float)*(int *)((int)this + 0x14c) < 0.0) {
      *(undefined4 *)((int)this + 0x14c) = 0;
    }
    piVar1 = (int *)((int)this + 0x16c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(undefined4 *)((int)this + 0x16c) = 0x17;
      *(float *)((int)this + 0x168) = fVar2;
      return;
    }
    break;
  case 4:
    *(int *)((int)this + 0x14c) = *(int *)((int)this + 0x14c) + 1;
    *(int *)((int)this + 0x16c) = *(int *)((int)this + 0x16c) + 1;
    *(float *)((int)this + 0x168) = fVar2;
    if (0x17 < *(int *)((int)this + 0x16c)) {
      *(undefined4 *)((int)this + 0x16c) = 0;
      return;
    }
  default:
    goto switchD_00549211_default;
  }
  *(float *)((int)this + 0x168) = fVar2;
switchD_00549211_default:
  return;
}

