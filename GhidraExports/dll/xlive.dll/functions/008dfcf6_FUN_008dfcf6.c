// FUN_008dfcf6 at 008dfcf6

void FUN_008dfcf6(int param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)(param_1 + 0xe);
  while( true ) {
    if (*puVar3 == 0xffff) {
      return;
    }
    if (*puVar3 == param_2) break;
    puVar3 = (ushort *)((uint)*puVar3 * 0x10 + 0x42 + param_1);
  }
  iVar2 = (uint)param_2 * 0x10 + param_1;
  *(undefined1 *)(iVar2 + 0x41) = 0;
  uVar1 = *(ushort *)(iVar2 + 0x42);
  *(undefined1 *)((param_2 + 4) * 0x10 + param_1) = 0;
  *puVar3 = uVar1;
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
  return;
}

