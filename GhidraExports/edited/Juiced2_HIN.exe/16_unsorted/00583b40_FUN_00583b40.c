// FUN_00583b40 at 00583b40

void FUN_00583b40(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  uint uVar5;
  
  uVar5 = *(uint *)(unaff_ESI + 0x18);
  if (*(uint *)(param_1 + 0x6a4) < *(uint *)(unaff_ESI + 0x18)) {
    uVar5 = *(uint *)(param_1 + 0x6a4);
  }
  iVar1 = FUN_00581de0(param_2);
  if (iVar1 == *(int *)(param_1 + 0x61c)) {
    if (*(int *)(param_1 + 0x470) != 4) {
      return;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      return;
    }
    if (*(short *)(param_1 + 0x38) != *(short *)(param_1 + 0xa4)) {
      return;
    }
    uVar2 = FUN_00581d40(param_2);
    if (uVar2 == *(uint *)(param_1 + 0x5dc)) {
      return;
    }
    *(undefined4 *)(uVar2 + 0x110) = *(undefined4 *)(unaff_ESI + 0x10);
    *(undefined4 *)(uVar2 + 0x114) = *(undefined4 *)(unaff_ESI + 0x14);
    if (uVar5 != 0) {
      puVar4 = (undefined4 *)(uVar2 + 0x11c);
      puVar3 = (undefined4 *)(unaff_ESI + 0x1c);
      do {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(unaff_ESI + 0x10);
    *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(unaff_ESI + 0x14);
    if (uVar5 != 0) {
      puVar4 = (undefined4 *)(iVar1 + 0xe8);
      puVar3 = (undefined4 *)(unaff_ESI + 0x1c);
      do {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      *(undefined4 *)(param_1 + 0x668) = 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x668) = 1;
  return;
}

