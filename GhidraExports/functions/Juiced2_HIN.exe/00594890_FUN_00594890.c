// FUN_00594890 at 00594890

void __thiscall FUN_00594890(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = (**(code **)**(undefined4 **)((int)this + 8))();
  if (iVar1 == 0) {
    fVar2 = -0.0 - *(float *)((int)this + 0x10) * param_1;
  }
  else {
    fVar2 = *(float *)((int)this + 0xc) * param_1;
  }
  fVar2 = *(float *)((int)this + 4) + fVar2;
  *(float *)((int)this + 4) = fVar2;
  if (fVar2 <= 1.0) {
    if (fVar2 < 0.0) {
      *(undefined4 *)((int)this + 4) = 0;
      return;
    }
    if (fVar2 <= 1.0) {
      *(float *)((int)this + 4) = fVar2;
      return;
    }
  }
  *(undefined4 *)((int)this + 4) = 0x3f800000;
  return;
}

