// FUN_00562180 at 00562180

void __thiscall FUN_00562180(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  
  if ((*(int *)((int)this + 0x160) != 0) && (*(int *)((int)this + 0x164) != 0)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x3c) + 0x150);
    if (*(int *)((int)this + 0x158) == 0) {
      iVar1 = iVar1 + -3;
    }
    else {
      iVar1 = iVar1 + -1;
    }
    if (iVar1 == 0) {
      if (0.0 < *(float *)((int)this + 0x14c)) {
        *(float *)((int)this + 0x14c) = *(float *)((int)this + 0x14c) - param_1 * DAT_0078f290;
      }
    }
    else if ((iVar1 == 1) && (*(float *)((int)this + 0x14c) < 1.0)) {
      *(float *)((int)this + 0x14c) = param_1 * DAT_0078f290 + *(float *)((int)this + 0x14c);
    }
    fVar2 = *(float *)((int)this + 0x14c);
    if (fVar2 < 0.0) {
      *(undefined4 *)((int)this + 0x14c) = 0;
      return;
    }
    if (1.0 < fVar2) {
      fVar2 = 1.0;
    }
    *(float *)((int)this + 0x14c) = fVar2;
  }
  return;
}

