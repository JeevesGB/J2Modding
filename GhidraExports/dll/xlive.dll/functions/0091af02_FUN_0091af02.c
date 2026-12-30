// FUN_0091af02 at 0091af02

void __thiscall FUN_0091af02(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  puVar2 = param_2;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 10) = 1;
  piVar6 = *(int **)(param_1 + 0xd4);
  if (piVar6 == (int *)0x0) {
    *(undefined4 **)(param_1 + 0xd4) = param_2;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  else {
    iVar3 = FUN_0091a572(*piVar6);
    iVar4 = FUN_0091a572(*param_2);
    param_2 = (undefined4 *)iVar3;
    if (iVar3 < iVar4) {
      do {
        if ((piVar6 == (int *)0x0) || (piVar1 = (int *)piVar6[6], piVar1 == (int *)0x0)) break;
        if (*piVar1 != *piVar6) {
          param_2 = (undefined4 *)FUN_0091a572(*piVar1);
        }
        piVar6 = piVar1;
      } while ((int)param_2 < iVar4);
      if ((int)param_2 < iVar4) {
        puVar2[7] = piVar6;
        puVar2[6] = piVar6[6];
        piVar6[6] = (int)puVar2;
        if (puVar2[6] != 0) {
          *(undefined4 **)(puVar2[6] + 0x1c) = puVar2;
        }
        goto LAB_0091afd2;
      }
    }
    puVar2[7] = piVar6[7];
    puVar2[6] = piVar6;
    piVar6[7] = (int)puVar2;
    if (puVar2[7] != 0) {
      *(undefined4 **)(puVar2[7] + 0x18) = puVar2;
    }
    if (*(int **)(param_1 + 0xd4) == piVar6) {
      *(undefined4 **)(param_1 + 0xd4) = puVar2;
    }
  }
LAB_0091afd2:
  do {
    puVar5 = puVar2;
    if (puVar5[2] == 0) break;
    puVar2 = (undefined4 *)puVar5[2];
  } while (*(char *)((undefined4 *)puVar5[2] + 10) != '\0');
  iVar3 = puVar5[3];
  while ((iVar3 != 0 && (iVar3 = puVar5[3], *(char *)(iVar3 + 0x28) != '\0'))) {
    *(short *)(puVar5 + 9) = *(short *)(puVar5 + 9) + *(short *)(iVar3 + 0x24);
    iVar4 = *(int *)(iVar3 + 0xc);
    puVar5[3] = iVar4;
    if (iVar4 != 0) {
      *(undefined4 **)(iVar4 + 8) = puVar5;
    }
    FUN_0091a5a2(iVar3);
    FUN_0091a60b(iVar3);
    FUN_00919cbc(iVar3);
    iVar3 = puVar5[3];
  }
  return;
}

