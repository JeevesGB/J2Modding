// FUN_008fb684 at 008fb684

undefined2 * FUN_008fb684(undefined4 param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  bVar1 = *param_3 & 0xe0;
  if ((*param_3 & 0xe0) == 0) {
LAB_008fb6a4:
    puVar2 = (undefined2 *)0x0;
  }
  else {
    if (bVar1 == 0x40) {
      if (DAT_00ab5564 == 0) goto LAB_008fb6a4;
    }
    else if (bVar1 != 0x80) goto LAB_008fb6a4;
    puVar2 = (undefined2 *)FUN_008fb59e(param_1);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 1;
      puVar4 = param_2;
      puVar5 = (undefined4 *)(puVar2 + 0x66);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar2[0x5c] = 8;
      puVar2[0x5d] = 8;
      *(byte **)(puVar2 + 100) = param_3;
      *(undefined4 *)(puVar2 + 0x5e) = 0x1000000;
      puVar2[0x60] = DAT_00ab5564;
      if ((*param_3 & 0xe0) == 0x40) {
        *puVar2 = 0x80;
        *(undefined4 *)(puVar2 + 0x5e) = *param_2;
      }
      if ((*param_3 & 0xe0) == 0x80) {
        *(undefined4 *)(puVar2 + 0x5e) = 0;
        *puVar2 = 2;
        puVar2[0x60] = 0;
      }
      iVar3 = FUN_008f609d(param_3);
      if (iVar3 != 0) {
        puVar2[0x5c] = 0x10;
        puVar2[0x5d] = 0x10;
      }
    }
  }
  return puVar2;
}

