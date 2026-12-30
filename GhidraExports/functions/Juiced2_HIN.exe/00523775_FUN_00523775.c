// FUN_00523775 at 00523775

void __fastcall FUN_00523775(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *local_8;
  
  uVar5 = 0;
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    if (*(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x164) >> 2 != 0) {
      do {
        FUN_0052302b();
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x164) >> 2));
    }
    piVar3 = (int *)(param_1 + 0x28);
    puVar1 = *(undefined4 **)(param_1 + 0x15c);
    *(undefined4 **)(param_1 + 0x158) = puVar1;
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 5;
    piVar2 = (int *)(param_1 + 0x154);
    if (*(int **)(param_1 + 0x15c) == piVar2) {
      *(int **)(param_1 + 0x15c) = piVar3;
      *(undefined4 *)(param_1 + 0x160) = 1;
    }
    if ((*(int *)(param_1 + 0x15c) == *piVar2) &&
       (piVar4 = (int *)(*piVar2 + 5), *piVar2 = (int)piVar4, piVar4 == piVar2)) {
      *piVar2 = (int)piVar3;
    }
    piVar2 = *(int **)(param_1 + 0x164);
    while (piVar4 = piVar2, piVar4 < *(int **)(param_1 + 0x168)) {
      piVar2 = (int *)*piVar4;
      if (*(int *)(piVar2[1] + 0x130) == piVar2[3]) {
        FUN_005230bb(piVar3,piVar2);
        FUN_0056e3b0(*piVar4);
        piVar3 = piVar4 + 1;
        piVar2 = (int *)(*(int *)(param_1 + 0x168) + ((int)piVar3 - (int)piVar4 >> 2) * -4);
        local_8 = piVar4;
        for (; piVar3 != *(int **)(param_1 + 0x168); piVar3 = piVar3 + 1) {
          if (local_8 != (int *)0x0) {
            *local_8 = *piVar3;
          }
          local_8 = local_8 + 1;
        }
        *(int **)(param_1 + 0x168) = piVar2;
        if (piVar4 < piVar2) {
          piVar2 = piVar4;
        }
      }
      else {
        piVar2 = piVar4 + 1;
      }
    }
  }
  return;
}

