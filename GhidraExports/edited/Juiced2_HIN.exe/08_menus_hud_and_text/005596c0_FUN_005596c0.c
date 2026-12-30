// FUN_005596c0 at 005596c0

void __thiscall FUN_005596c0(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  
  FUN_00546d10((int)this);
  if ((*(int *)((int)this + 0x178) != 0) && (*(int *)((int)this + 0x17c) != 0)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x3c) + 0x150);
    if (*(int *)((int)this + 0x160) == 0) {
      iVar1 = iVar1 + -3;
    }
    else {
      iVar1 = iVar1 + -1;
    }
    if (iVar1 == 0) {
      if (0.0 < *(float *)((int)this + 0x16c)) {
        *(float *)((int)this + 0x16c) = *(float *)((int)this + 0x16c) - param_1 * 0.5;
      }
    }
    else if ((iVar1 == 1) && (*(float *)((int)this + 0x16c) < 1.0)) {
      *(float *)((int)this + 0x16c) = param_1 * 0.5 + *(float *)((int)this + 0x16c);
    }
    fVar2 = *(float *)((int)this + 0x16c);
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    *(float *)((int)this + 0x16c) = fVar2;
    *(undefined4 *)((int)this + 0x170) = *(undefined4 *)((int)this + 0x16c);
  }
  return;
}

