// FUN_004f9f2a at 004f9f2a

void FUN_004f9f2a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  
  FUN_004ff400();
  local_c = *(int *)(param_1 + 0x40);
  if (local_c != *(int *)(param_1 + 0x44)) {
    piVar6 = (int *)(local_c + 0x60);
    do {
      uVar3 = (*piVar6 - piVar6[-1]) / 0x28;
      if (uVar3 != piVar6[1]) {
        local_1c = 0;
        local_14 = 0;
        local_18 = 0;
        FUN_004ff638(&local_1c,uVar3);
        for (puVar5 = (undefined4 *)piVar6[-1]; puVar5 != (undefined4 *)*piVar6;
            puVar5 = puVar5 + 10) {
          FUN_004ff384(puVar5);
        }
        iVar4 = piVar6[-1];
        iVar1 = *piVar6;
        iVar2 = piVar6[1];
        piVar6[-1] = local_1c;
        *piVar6 = local_18;
        piVar6[1] = local_14;
        local_1c = iVar4;
        local_18 = iVar1;
        local_14 = iVar2;
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
      }
      if (*(int *)(piVar6[-4] + 8) != piVar6[-4]) {
        do {
          FUN_004ff4bf();
          iVar4 = FUN_0040ce35();
        } while (iVar4 != piVar6[-4]);
      }
      local_c = local_c + 0x6c;
      piVar6 = piVar6 + 0x1b;
    } while (local_c != *(int *)(param_1 + 0x44));
  }
  FUN_004f85ea();
  return;
}

