// FUN_004f254a at 004f254a

void FUN_004f254a(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = *(int *)(param_1 + 4) - 8U >> 1;
  if (uVar1 != 0) {
    puVar2 = (ushort *)(param_1 + 6 + uVar1 * 2);
    do {
      if ((*puVar2 & 0xf000) != 0) break;
      uVar1 = uVar1 - 1;
      puVar2 = puVar2 + -1;
    } while (uVar1 != 0);
  }
  *param_3 = param_1 + 8;
  *param_2 = uVar1;
  return;
}

