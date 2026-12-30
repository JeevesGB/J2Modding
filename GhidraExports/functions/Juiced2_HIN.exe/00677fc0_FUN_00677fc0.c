// FUN_00677fc0 at 00677fc0

void FUN_00677fc0(void)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  bool bVar3;
  float fVar4;
  
  switch(*(undefined4 *)(in_EAX + 0x18)) {
  case 0:
    *(undefined4 *)(in_EAX + 8) = 0;
    break;
  case 1:
    fVar4 = *(float *)(in_EAX + 0xc) + *(float *)(in_EAX + 4);
    *(float *)(in_EAX + 4) = fVar4;
    fVar2 = *(float *)(in_EAX + 8);
    if (*(float *)(in_EAX + 0xc) <= 0.0) {
      bVar3 = fVar2 < fVar4;
    }
    else {
      bVar3 = fVar4 < fVar2;
    }
    if (!bVar3) {
      *(float *)(in_EAX + 4) = fVar2;
      *(undefined4 *)(in_EAX + 0x18) = 2;
      return;
    }
    break;
  case 2:
    piVar1 = (int *)(in_EAX + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(undefined4 *)(in_EAX + 0x18) = 3;
      *(undefined4 *)(in_EAX + 8) = 0x3b2a64c3;
      return;
    }
    break;
  case 3:
    fVar4 = *(float *)(in_EAX + 0x10) + *(float *)(in_EAX + 4);
    *(float *)(in_EAX + 4) = fVar4;
    fVar2 = *(float *)(in_EAX + 8);
    if (*(float *)(in_EAX + 0x10) <= 0.0) {
      bVar3 = fVar2 < fVar4;
    }
    else {
      bVar3 = fVar4 < fVar2;
    }
    if (!bVar3) {
      *(float *)(in_EAX + 4) = fVar2;
      *(undefined4 *)(in_EAX + 0x18) = 0;
      return;
    }
  }
  return;
}

