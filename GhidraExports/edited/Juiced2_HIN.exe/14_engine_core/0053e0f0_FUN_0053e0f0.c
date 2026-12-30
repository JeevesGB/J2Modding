// FUN_0053e0f0 at 0053e0f0

void __fastcall FUN_0053e0f0(int param_1)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x20) != 4) {
    if (*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 3 != 0) {
      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa0);
    }
    FUN_005a6ee0(*(uint *)(param_1 + 0x18));
    uVar6 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        pcVar3 = (char *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + uVar6 * 4) + 0x18))();
        uVar4 = FUN_0053d800(pcVar3);
        iVar1 = *(int *)(param_1 + 0xa8);
        if (*(int *)(param_1 + 0xa4) == *(int *)(param_1 + 0xa0) + iVar1 * 8) {
          uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
          if (iVar1 == 0) {
            uVar5 = 1;
          }
          FUN_005a6ee0(uVar5);
        }
        puVar2 = *(uint **)(param_1 + 0xa4);
        *(uint **)(param_1 + 0xa4) = puVar2 + 2;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uVar4;
          puVar2[1] = uVar6;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x18));
    }
    FUN_0053ec20(*(uint **)(param_1 + 0xa4));
  }
  return;
}

