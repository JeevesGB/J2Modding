// FUN_008dfc19 at 008dfc19

void FUN_008dfc19(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0xe);
  puVar2 = (ushort *)(param_1 + 0xe);
  while (uVar1 != 0xffff) {
    uVar1 = *puVar2;
    puVar4 = (ushort *)((uint)uVar1 * 0x10 + 0x42 + param_1);
    if (param_2 < uVar1) {
      *puVar2 = uVar1 - 1;
    }
    else if (uVar1 == param_2) {
      *puVar2 = *puVar4;
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      puVar4 = puVar2;
    }
    puVar2 = puVar4;
    uVar1 = *puVar4;
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  if (param_2 != *(ushort *)(param_1 + 0xc)) {
    iVar3 = param_1 + (uint)param_2 * 0x10;
    memmove((void *)(iVar3 + 0x38),(void *)(iVar3 + 0x48),
            ((uint)*(ushort *)(param_1 + 0xc) - (uint)param_2) * 0x10);
  }
  return;
}

