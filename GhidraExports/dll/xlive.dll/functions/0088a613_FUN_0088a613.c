// FUN_0088a613 at 0088a613

void __fastcall FUN_0088a613(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_400 [125];
  int local_20c [125];
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  local_10 = 0;
  *(undefined4 *)(param_1 + 0x32e4) = 0;
  if (*(int *)(param_1 + 0x2ee8) != 0) {
    iVar4 = *(int *)(param_1 + 0x2ee8);
    piVar5 = (int *)(param_1 + 0x2efc);
    do {
      uVar3 = local_10;
      iVar1 = *piVar5;
      if (*(char *)(iVar1 + 0x28) == '\n') {
        local_20c[uVar6] = iVar1;
        uVar6 = uVar6 + 1;
      }
      else if (*(char *)(iVar1 + 0x28) == '\f') {
        local_10 = local_10 + 1;
        local_400[uVar3] = iVar1;
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_18 = uVar6;
    if (uVar6 != 0) {
      local_c = 1;
      piVar5 = local_20c;
      local_14 = uVar6;
      do {
        if ((*piVar5 != 0) && (local_8 = local_c, local_c < uVar6)) {
          do {
            piVar2 = (int *)local_20c[local_8];
            if ((piVar2 != (int *)0x0) &&
               ((*piVar2 == *(int *)*piVar5 && (piVar2[1] == ((int *)*piVar5)[1])))) {
              *(int **)(param_1 + 0x30f0 + *(int *)(param_1 + 0x32e4) * 4) = piVar2;
              *(int *)(param_1 + 0x32e4) = *(int *)(param_1 + 0x32e4) + 1;
              local_20c[local_8] = 0;
            }
            local_8 = local_8 + 1;
            uVar6 = local_18;
          } while (local_8 < local_18);
        }
        local_c = local_c + 1;
        piVar5 = piVar5 + 1;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    if (local_10 != 0) {
      local_c = 1;
      piVar5 = local_400;
      local_14 = local_10;
      uVar6 = local_10;
      do {
        if ((*piVar5 != 0) && (local_8 = local_c, local_c < uVar6)) {
          do {
            piVar2 = (int *)local_400[local_8];
            if ((piVar2 != (int *)0x0) &&
               ((*piVar2 == *(int *)*piVar5 && (piVar2[1] == ((int *)*piVar5)[1])))) {
              *(int **)(param_1 + 0x30f0 + *(int *)(param_1 + 0x32e4) * 4) = piVar2;
              *(int *)(param_1 + 0x32e4) = *(int *)(param_1 + 0x32e4) + 1;
              local_400[local_8] = 0;
            }
            local_8 = local_8 + 1;
            uVar6 = local_10;
          } while (local_8 < local_10);
        }
        local_c = local_c + 1;
        piVar5 = piVar5 + 1;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
  }
  if ((*(int *)(param_1 + 0x32e4) != 0) &&
     (iVar4 = (**(code **)(*(int *)(param_1 + 0x32f0) + 4))(), iVar4 != 0)) {
    *(int *)(param_1 + 0x32e4) = *(int *)(param_1 + 0x32e4) + -1;
    FUN_00880b60(*(undefined4 *)(param_1 + 0x30f0 + *(int *)(param_1 + 0x32e4) * 4),0);
  }
  return;
}

