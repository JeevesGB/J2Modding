// FUN_00642f70 at 00642f70

uint FUN_00642f70(void)

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_00642e10();
  if ((*(int *)(in_EAX + 0x20) == 0) || (*(int *)(in_EAX + 0x24) == 0)) {
    return 0;
  }
  uVar3 = FUN_00642510();
  uVar5 = *(int *)(in_EAX + 0x24) - 1;
  uVar7 = 0;
  if (1 < uVar5) {
    uVar6 = uVar5;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar5 = uVar4;
      if (*(uint *)(*(int *)(in_EAX + 0x20) + uVar4 * 0x18) < uVar3) {
        uVar5 = uVar6;
        uVar7 = uVar4;
      }
      uVar6 = uVar5;
    } while (uVar7 + 1 < uVar5);
  }
  iVar2 = *(int *)(in_EAX + 0x20);
  if (*(uint *)(iVar2 + uVar7 * 0x18) != uVar3) {
    puVar1 = (uint *)(iVar2 + uVar5 * 0x18);
    return (*puVar1 != uVar3) - 1 & (uint)puVar1;
  }
  return iVar2 + uVar7 * 0x18;
}

