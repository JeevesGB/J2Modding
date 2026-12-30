// FUN_008dfb61 at 008dfb61

void FUN_008dfb61(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  if (param_2 != *(ushort *)(param_1 + 0xc)) {
    iVar1 = (uint)param_2 * 0x10 + param_1;
    memmove((void *)(iVar1 + 0x48),(void *)(iVar1 + 0x38),
            ((uint)*(ushort *)(param_1 + 0xc) - (uint)param_2) * 0x10);
  }
  for (puVar2 = (ushort *)(param_1 + 0xe); *puVar2 != 0xffff;
      puVar2 = (ushort *)((uint)*puVar2 * 0x10 + 0x42 + param_1)) {
    if (param_2 <= *puVar2) {
      *puVar2 = *puVar2 + 1;
    }
  }
  iVar1 = (uint)param_2 * 0x10 + param_1;
  *(undefined4 *)(iVar1 + 0x38) = param_3;
  *(undefined4 *)(iVar1 + 0x3c) = param_4;
  iVar3 = (param_2 + 4) * 0x10;
  *(undefined1 *)(iVar1 + 0x41) = 0;
  if (param_5 == 0) {
    *(undefined1 *)(iVar3 + param_1) = 0;
    *(undefined2 *)(iVar1 + 0x42) = *(undefined2 *)(param_1 + 0x12);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  }
  else {
    *(undefined1 *)(iVar3 + param_1) = 1;
    *(undefined2 *)(iVar1 + 0x42) = 0xffff;
    *puVar2 = param_2;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  return;
}

