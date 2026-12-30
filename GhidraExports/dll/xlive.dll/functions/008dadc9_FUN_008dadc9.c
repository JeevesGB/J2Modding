// FUN_008dadc9 at 008dadc9

void FUN_008dadc9(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)(param_1 + 10);
  while( true ) {
    if (*puVar2 == 0xffff) {
      return;
    }
    if (*puVar2 == param_2) break;
    puVar2 = (ushort *)((uint)*puVar2 * 0x30 + 0x62 + param_1);
  }
  uVar1 = *(ushort *)((uint)param_2 * 0x30 + 0x62 + param_1);
  *(undefined1 *)(param_1 + (param_2 + 2) * 0x30) = 0;
  *puVar2 = uVar1;
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
  return;
}

