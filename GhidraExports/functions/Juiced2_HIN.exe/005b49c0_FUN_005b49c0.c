// FUN_005b49c0 at 005b49c0

undefined4 FUN_005b49c0(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  int unaff_ESI;
  
  iVar1 = *(int *)(in_EAX + 4);
  if (*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2 != 0) {
    piVar3 = *(int **)(iVar1 + 0x118);
    uVar2 = 0;
    do {
      if (*piVar3 == unaff_ESI) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)(*(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2));
  }
  return 0;
}

