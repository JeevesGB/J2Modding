// FUN_008dad45 at 008dad45

void FUN_008dad45(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 10);
  puVar2 = (ushort *)(param_1 + 10);
  while (uVar1 != 0xffff) {
    uVar1 = *puVar2;
    puVar4 = (ushort *)((uint)uVar1 * 0x30 + 0x62 + param_1);
    if (param_2 < uVar1) {
      *puVar2 = uVar1 - 1;
    }
    else if (uVar1 == param_2) {
      *puVar2 = *puVar4;
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      puVar4 = puVar2;
    }
    puVar2 = puVar4;
    uVar1 = *puVar4;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
  if (param_2 != *(ushort *)(param_1 + 8)) {
    iVar3 = param_1 + (uint)param_2 * 0x30;
    memmove((void *)(iVar3 + 0x38),(void *)(iVar3 + 0x68),
            ((uint)*(ushort *)(param_1 + 8) - (uint)param_2) * 0x30);
  }
  return;
}

