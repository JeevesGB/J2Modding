// FUN_0058b780 at 0058b780

void FUN_0058b780(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 0x84);
  if (((*(int *)(iVar2 + 0x470) != 4) || (*(int *)(iVar2 + 0x34) != 0)) ||
     (*(short *)(iVar2 + 0x38) != *(short *)(iVar2 + 0xa4))) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    uVar7 = 0;
    if (*(int *)(param_2 + 0x10) != 0) {
      puVar6 = (undefined4 *)(param_2 + 0x18);
      do {
        if (0xf < uVar7) break;
        iVar2 = *(int *)(param_1 + 0x18);
        if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10) + iVar2 * 8) {
          uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
          if (iVar2 == 0) {
            uVar4 = 1;
          }
          FUN_005a6ee0(uVar4);
        }
        puVar3 = *(undefined4 **)(param_1 + 0x14);
        *(undefined4 **)(param_1 + 0x14) = puVar3 + 2;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar6;
          puVar3[1] = puVar6[1];
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 2;
      } while (uVar7 < *(uint *)(param_2 + 0x10));
    }
    *(undefined4 *)(param_1 + 0x8c) = 4;
    DVar5 = GetTickCount();
    *(DWORD *)(param_1 + 0x98) = DVar5;
    puVar1 = (uint *)(param_1 + 0x98);
    uVar7 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(int *)(param_1 + 0x9c) =
         *(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x94) +
         (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x90));
  }
  return;
}

