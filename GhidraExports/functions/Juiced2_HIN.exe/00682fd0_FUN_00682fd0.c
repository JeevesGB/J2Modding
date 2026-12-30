// FUN_00682fd0 at 00682fd0

int FUN_00682fd0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int local_4;
  
  iVar1 = *(int *)(in_EAX + 0xd0);
  iVar3 = 0;
  iVar2 = *(int *)(iVar1 + 0x2464) - *(int *)(iVar1 + 0x2460) >> 7;
  local_4 = 0;
  if (0 < iVar2) {
    iVar4 = 0;
    puVar5 = (uint *)(*(int *)(iVar1 + 0x2460) + 0x60);
    do {
      if (*(uint *)(iVar4 + 0x60 + *(int *)(iVar1 + 0x2460)) < *puVar5) {
        iVar4 = iVar3 << 7;
        local_4 = iVar3;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x20;
    } while (iVar3 < iVar2);
  }
  return local_4 * 0x80 + *(int *)(iVar1 + 0x2460);
}

