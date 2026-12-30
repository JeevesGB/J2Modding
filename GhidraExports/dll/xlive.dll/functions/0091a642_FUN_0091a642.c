// FUN_0091a642 at 0091a642

void __thiscall FUN_0091a642(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x4c + (*param_2 & 0x1f) * 4);
  puVar2 = (ushort *)*puVar1;
  puVar4 = (ushort *)0x0;
  while( true ) {
    puVar3 = puVar2;
    if (puVar3 == param_2) {
      if (puVar3 != (ushort *)0x0) {
        if (puVar4 == (ushort *)0x0) {
          *puVar1 = *(undefined4 *)(param_2 + 0x24);
        }
        else {
          *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_2 + 0x24);
        }
      }
      return;
    }
    if (puVar3 == (ushort *)0x0) break;
    puVar2 = *(ushort **)(puVar3 + 0x24);
    puVar4 = puVar3;
  }
  return;
}

