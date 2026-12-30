// FUN_00498e96 at 00498e96

void FUN_00498e96(int param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  piVar1 = (int *)(in_EAX + 0x24);
  if ((*(int *)(in_EAX + 0x28) - *piVar1 & 0xfffffffcU) == 0x10) {
    FUN_004997db((int)piVar1,(int *)*piVar1,(int *)*piVar1 + 1);
  }
  local_8 = 0;
  iVar4 = *(int *)(in_EAX + 0x20);
  do {
    uVar3 = 0;
    if (*(int *)(in_EAX + 0x28) - *piVar1 >> 2 == 0) goto LAB_00498ef8;
    piVar2 = (int *)*piVar1;
    while (*piVar2 != iVar4) {
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
      if ((uint)(*(int *)(in_EAX + 0x28) - *piVar1 >> 2) <= uVar3) goto LAB_00498ef8;
    }
    local_8 = local_8 + 1;
    iVar4 = iVar4 + *(int *)(in_EAX + 0x1c);
  } while (local_8 < 4);
  iVar4 = 0;
LAB_00498ef8:
  if (iVar4 != 0) {
    FUN_00496fde();
  }
  FUN_00453954();
  uVar3 = local_8;
  LOCK();
  *(uint *)(local_8 + 4) = *(uint *)(local_8 + 4) | 0x80000000;
  UNLOCK();
  FUN_00498fa7((int *)&local_8);
  if (uVar3 != 0) {
    FUN_0056f0d0();
  }
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

