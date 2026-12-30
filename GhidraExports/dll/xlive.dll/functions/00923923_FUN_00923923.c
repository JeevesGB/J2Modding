// FUN_00923923 at 00923923

undefined4 __thiscall FUN_00923923(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_2 == (byte *)0x0) {
    if (*(int *)(param_1 + 0x290) != 0) {
      *(int *)(param_1 + 0x290) = 0;
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 0x100;
    }
  }
  else {
    if (*(int *)(param_1 + 0x290) != 0) {
      iVar1 = 0x40;
      bVar6 = false;
      iVar2 = 0;
      bVar7 = true;
      pbVar3 = (byte *)(param_1 + 0x250);
      pbVar4 = param_2;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *pbVar3 < *pbVar4;
        bVar7 = *pbVar3 == *pbVar4;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar7);
      if (!bVar7) {
        iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x290) = 1;
    puVar5 = (undefined4 *)(param_1 + 0x250);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      puVar5 = puVar5 + 1;
    }
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 0x100;
  }
  return 0;
}

