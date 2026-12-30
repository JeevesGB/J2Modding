// FUN_004950ef at 004950ef

undefined4 __thiscall FUN_004950ef(void *this,int param_1)

{
  int in_EAX;
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)this + 0x14);
  if (param_1 == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(in_EAX + 0x274) * -0.75;
  }
  if ((fVar2 < fVar1) && (FUN_00495092(), -0.0 - fVar1 < fVar2)) {
    return 1;
  }
  return 0;
}

