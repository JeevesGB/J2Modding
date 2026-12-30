// FUN_00580a40 at 00580a40

void FUN_00580a40(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 auStack_64 [15];
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar4 = *(int *)(param_1 + 0x5dc) - *(int *)(param_1 + 0x5d8);
    iVar2 = iVar4 >> 0x1f;
    if (iVar4 / 0x220 + iVar2 == iVar2) {
      if (*(int *)(param_1 + 0x988) != 0) goto LAB_00580c36;
      iVar2 = FUN_0057bb80((uint *)(param_1 + 0x990));
      if (iVar2 != 0) goto LAB_00580a98;
    }
  }
  else {
LAB_00580a98:
    puVar5 = *(ushort **)(param_1 + 0x5d8);
    if (puVar5 != *(ushort **)(param_1 + 0x5dc)) {
      do {
        local_70 = 0;
        local_74 = 0;
        local_6c = 0;
        FUN_00581fe0(param_1,*puVar5,(undefined4 *)(puVar5 + 0x80),&local_74,0);
        if (*(code **)(param_1 + 0x5a8) != (code *)0x0) {
          (**(code **)(param_1 + 0x5a8))(*puVar5,*(undefined4 *)(param_1 + 0x5ac));
        }
        puVar5 = puVar5 + 0x110;
      } while (puVar5 != *(ushort **)(param_1 + 0x5dc));
    }
    FUN_00586f20((int *)(param_1 + 0x5d8));
    *(undefined4 *)(param_1 + 0x61c) = *(undefined4 *)(param_1 + 0x618);
    iVar4 = *(int *)(param_1 + 0x5ec) - *(int *)(param_1 + 0x5e8);
    piVar1 = (int *)(param_1 + 0x5e8);
    iVar2 = iVar4 >> 0x1f;
    if (iVar4 / 0x58 + iVar2 != iVar2) {
      do {
        piVar3 = FUN_00581f20(param_1,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
        if (piVar3 != *(int **)(param_1 + 0x5ec)) {
          FUN_00589210((int)piVar1,piVar3,piVar3 + 0x16);
        }
        iVar4 = *(int *)(param_1 + 0x5ec) - *piVar1;
        iVar2 = iVar4 >> 0x1f;
      } while (iVar4 / 0x58 + iVar2 != iVar2);
    }
    iVar2 = *(int *)(param_1 + 0x178);
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 0x20) != 0) && (*(int *)(iVar2 + 0x20) != 4)) {
        FUN_0058ece0(iVar2);
        *(undefined4 *)(*(int *)(iVar2 + 0x16c) + 0xc4) = 1;
      }
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_1c = 0;
      puVar6 = auStack_64;
      puVar7 = (undefined4 *)(param_1 + 0x180);
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    FUN_0057e980(*(short *)(param_1 + 0x10));
    if (*(code **)(param_1 + 0x598) != (code *)0x0) {
      (**(code **)(param_1 + 0x598))(*(undefined4 *)(param_1 + 0x59c));
    }
    *(undefined2 *)(param_1 + 0x38) = 0xffff;
    *(undefined2 *)(param_1 + 0xa4) = 0xffff;
    *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x8f8) = 0;
    *(undefined4 *)(param_1 + 0x8fc) = 0;
    *(undefined4 *)(param_1 + 0x900) = 0;
    uStack_20 = 0;
    uStack_28 = 0;
    uStack_1c = 0;
    puVar6 = auStack_64;
    puVar7 = (undefined4 *)(param_1 + 0x904);
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(param_1 + 0x988) = 1;
  }
  if (*(int *)(param_1 + 0x988) == 0) {
    return;
  }
LAB_00580c36:
  if ((*(int *)(param_1 + 0x178) == 0) || (*(int *)(*(int *)(param_1 + 0x178) + 0x20) == 0)) {
    FUN_00580200(param_1);
  }
  return;
}

