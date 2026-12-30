// FUN_004ab4fd at 004ab4fd

void FUN_004ab4fd(float param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 != 0) {
    iVar1 = *(int *)(in_EAX + 0x194);
    iVar2 = *(int *)(in_EAX + 400);
    do {
      iVar3 = FUN_00553e50(in_EAX);
      if (param_1 == *(float *)(iVar3 + 0x10c)) {
        FUN_00555530(uVar4);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(iVar1 - iVar2 >> 2));
  }
  return;
}

