// FUN_00586030 at 00586030

undefined4 FUN_00586030(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148);
  piVar1 = (int *)(param_1 + 0x148);
  iVar5 = iVar4 >> 0x1f;
  uVar7 = 0;
  if (iVar4 / 0x1a0 + iVar5 != iVar5) {
    iVar5 = *piVar1;
    iVar4 = iVar5 + 4;
    do {
      uVar3 = FUN_00589f00(iVar4,(int)(param_2 + 1));
      if ((char)uVar3 != '\0') {
        FUN_00586210((undefined4 *)(uVar7 * 0x1a0 + iVar5),param_2);
        return 1;
      }
      uVar7 = uVar7 + 1;
      iVar4 = iVar4 + 0x1a0;
    } while (uVar7 < (uint)((*(int *)(param_1 + 0x14c) - *piVar1) / 0x1a0));
  }
  iVar5 = *(int *)(param_1 + 0x14c) - *piVar1;
  if (*(uint *)(param_1 + 0x144) <= (uint)((*(int *)(param_1 + 0x14c) - *piVar1) / 0x1a0)) {
    uVar7 = 0;
    if (iVar5 / 0x1a0 + (iVar5 >> 0x1f) != iVar5 >> 0x1f) {
      piVar1 = (int *)*piVar1;
      piVar6 = piVar1;
      do {
        if (((*piVar6 != 0) && (*param_2 != 0)) &&
           ((float)piVar6[0x4d] <= (float)param_2[0x4d] &&
            (float)param_2[0x4d] != (float)piVar6[0x4d])) {
          FUN_00586210(piVar1 + uVar7 * 0x68,param_2);
          return 1;
        }
        uVar7 = uVar7 + 1;
        piVar6 = piVar6 + 0x68;
      } while (uVar7 < (uint)((*(int *)(param_1 + 0x14c) - (int)piVar1) / 0x1a0));
    }
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x160);
  if (*(int *)(param_1 + 0x15c) == *(int *)(param_1 + 0x158) + iVar4 * 4) {
    uVar7 = ((uint)(iVar4 * 3) >> 1) + 1;
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    FUN_005ceab0(uVar7);
  }
  piVar6 = *(int **)(param_1 + 0x15c);
  *(int **)(param_1 + 0x15c) = piVar6 + 1;
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar5 / 0x1a0;
  }
  iVar5 = *(int *)(param_1 + 0x150);
  if (*(int *)(param_1 + 0x14c) == iVar5 * 0x1a0 + *piVar1) {
    uVar7 = ((uint)(iVar5 * 3) >> 1) + 1;
    if (iVar5 == 0) {
      uVar7 = 1;
    }
    FUN_00588390(uVar7);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14c);
  *(undefined4 **)(param_1 + 0x14c) = puVar2 + 0x68;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00587560(puVar2,param_2);
  }
  return 1;
}

