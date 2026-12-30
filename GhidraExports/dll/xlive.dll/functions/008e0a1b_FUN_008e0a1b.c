// FUN_008e0a1b at 008e0a1b

void __thiscall FUN_008e0a1b(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  if (iVar1 != 0) {
    FUN_008db9c9();
    uVar3 = 0;
    if (*(short *)(iVar1 + 0xc) != 0) {
      puVar2 = (uint *)(iVar1 + 0x48);
      do {
        *puVar2 = *puVar2 & 0xcbffffff;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 0x36;
      } while (uVar3 < *(ushort *)(iVar1 + 0xc));
    }
    FUN_008e0580(iVar1);
    FUN_008db9d3();
  }
  return;
}

