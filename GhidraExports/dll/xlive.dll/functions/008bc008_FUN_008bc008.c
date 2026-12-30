// FUN_008bc008 at 008bc008

uint __fastcall FUN_008bc008(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint local_10;
  int local_c;
  uint local_8;
  
  uVar6 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x3fd4) != 0) {
    piVar4 = (int *)(param_1 + 0x3bec);
    iVar3 = param_1 + 0xd0c;
    piVar5 = piVar4;
    do {
      if (*(char *)(iVar3 + 0x28) == '\n') {
        *piVar5 = iVar3;
        uVar2 = uVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x60;
    } while (uVar6 < *(uint *)(param_1 + 0x3fd4));
    if (uVar2 != 0) {
      local_8 = 1;
      piVar5 = piVar4;
      local_10 = uVar2;
      do {
        if ((*piVar5 != 0) && (local_8 < uVar2)) {
          iVar3 = uVar2 - local_8;
          piVar7 = piVar5;
          do {
            piVar7 = piVar7 + 1;
            piVar1 = (int *)*piVar7;
            if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)*piVar5)) &&
               (piVar1[1] == ((int *)*piVar5)[1])) {
              *piVar7 = 0;
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        piVar5 = piVar5 + 1;
        local_8 = local_8 + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
      uVar6 = 0;
      local_c = 0;
      if (uVar2 != 0) {
        do {
          if (*piVar4 == 0) {
            local_c = local_c + 1;
            if (uVar6 < uVar2 - 1) {
              piVar7 = piVar4;
              piVar5 = piVar4;
              for (iVar3 = (uVar2 - 1) - uVar6; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1)
              {
                *piVar7 = *piVar5;
                piVar7 = piVar7 + 1;
              }
            }
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar6 < uVar2);
      }
      uVar2 = uVar2 - local_c;
    }
  }
  return uVar2;
}

