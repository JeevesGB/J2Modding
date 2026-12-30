// FUN_007632c9 at 007632c9

void FUN_007632c9(int param_1,undefined4 *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  puVar1 = *(uint **)(param_1 + 0x20);
  uVar2 = *puVar1;
  if ((int)param_3 <= (int)*puVar1) {
    uVar2 = param_3;
  }
  if ((param_2 == (undefined4 *)0x0) || ((int)uVar2 < 1)) {
    if ((*puVar1 == 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
    }
  }
  else {
    puVar5 = (undefined4 *)puVar1[1];
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + 1;
      param_2 = param_2 + 1;
    }
    for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_2 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
    *puVar1 = *puVar1 - uVar2;
    if ((*(byte *)(param_1 + 0x15) & 2) == 0) {
      puVar6 = (undefined1 *)puVar1[1];
      iVar4 = 0;
      if (0 < (int)*puVar1) {
        do {
          *puVar6 = puVar6[uVar2];
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar4 < (int)*puVar1);
      }
    }
    else {
      puVar1[1] = puVar1[1] + uVar2;
    }
  }
  return;
}

