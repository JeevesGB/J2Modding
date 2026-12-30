// FUN_005c0c90 at 005c0c90

void FUN_005c0c90(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int unaff_ESI;
  int *local_4;
  
  piVar6 = *(int **)(unaff_ESI + 0x74);
  if (piVar6 != *(int **)(unaff_ESI + 0x78)) {
    local_4 = piVar6 + 1;
    piVar3 = local_4;
    do {
      if (*(int *)*piVar6 == param_1) {
        FUN_005c0970(unaff_ESI,(byte *)((int *)*piVar6)[1]);
        piVar1 = *(int **)(unaff_ESI + 0x78);
        iVar2 = (int)piVar3 - (int)piVar6;
        piVar4 = piVar6;
        piVar5 = piVar3;
        if (piVar3 != piVar1) {
          do {
            if (piVar4 != (int *)0x0) {
              *piVar4 = *piVar3;
              piVar5 = local_4;
            }
            piVar3 = piVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar3 != *(int **)(unaff_ESI + 0x78));
        }
        *(int **)(unaff_ESI + 0x78) = piVar1 + -(iVar2 >> 2);
      }
      else {
        piVar6 = piVar6 + 1;
        piVar5 = piVar3 + 1;
        local_4 = piVar5;
      }
      piVar3 = piVar5;
    } while (piVar6 != *(int **)(unaff_ESI + 0x78));
  }
  piVar6 = *(int **)(unaff_ESI + 0x84);
  if (piVar6 != *(int **)(unaff_ESI + 0x88)) {
    local_4 = piVar6 + 1;
    piVar3 = local_4;
    do {
      if (*(int *)*piVar6 == param_1) {
        piVar5 = (int *)((int *)*piVar6)[1];
        if (piVar5 != (int *)0x0) {
          InterlockedExchangeAdd(piVar5 + 1,0x4000);
        }
        FUN_005c4970(*(int *)(unaff_ESI + 0x6c),piVar5);
        piVar1 = *(int **)(unaff_ESI + 0x88);
        iVar2 = (int)piVar3 - (int)piVar6;
        piVar4 = piVar6;
        piVar5 = piVar3;
        if (piVar3 != piVar1) {
          do {
            if (piVar4 != (int *)0x0) {
              *piVar4 = *piVar3;
              piVar5 = local_4;
            }
            piVar3 = piVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (piVar3 != *(int **)(unaff_ESI + 0x88));
        }
        *(int **)(unaff_ESI + 0x88) = piVar1 + -(iVar2 >> 2);
      }
      else {
        piVar6 = piVar6 + 1;
        piVar5 = piVar3 + 1;
        local_4 = piVar5;
      }
      piVar3 = piVar5;
    } while (piVar6 != *(int **)(unaff_ESI + 0x88));
  }
  return;
}

