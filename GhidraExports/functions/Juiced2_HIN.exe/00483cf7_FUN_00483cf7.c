// FUN_00483cf7 at 00483cf7

void FUN_00483cf7(void)

{
  int iVar1;
  int in_EAX;
  float fVar2;
  ulonglong uVar3;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    fVar2 = 0.0;
    if (((*(int *)(in_EAX + 0x1d0) != 0) &&
        (*(float *)(in_EAX + 0x2e4) <= *(float *)(in_EAX + 0x170) &&
         *(float *)(in_EAX + 0x170) != *(float *)(in_EAX + 0x2e4))) &&
       (*(float *)(in_EAX + 0x150) != 0.0)) {
      iVar1 = **(int **)(in_EAX + 0x5c);
      uVar3 = FUN_006bc496();
      (**(code **)(iVar1 + 0x34))((int)uVar3 + *(int *)(in_EAX + 0x2c8));
      fVar2 = *(float *)(*(int *)(*(int *)(in_EAX + 4) + 0x1a8) + 0x10b0) *
              *(float *)(in_EAX + 0x250);
      if (*(float *)(in_EAX + 0x254) < fVar2) {
        fVar2 = *(float *)(in_EAX + 0x254);
      }
    }
    if (*(int *)(in_EAX + 0x5c) != 0) {
      (**(code **)(**(int **)(in_EAX + 0x5c) + 0x30))(*(float *)(in_EAX + 0x188) * fVar2);
    }
  }
  FUN_00483df8(0);
  return;
}

