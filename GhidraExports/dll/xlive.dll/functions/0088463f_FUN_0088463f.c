// FUN_0088463f at 0088463f

void __fastcall FUN_0088463f(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0xdbc);
  if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)(param_1 + 0xe68))) &&
     (local_c = 0, *(int *)(param_1 + 0xe68) != 0)) {
    local_8 = 0;
    piVar7 = (int *)(param_1 + 0xde8);
    do {
      uVar8 = 0;
      if (*(int *)(param_1 + 0x24) != 0) {
        piVar2 = (int *)(param_1 + 0x28);
        do {
          if ((*piVar7 == *piVar2) && (piVar7[1] == piVar2[1])) {
            if (*(int *)(piVar1[1] + local_8) == 0) {
              iVar4 = param_1 + uVar8 * 0x40;
              *(undefined4 *)(iVar4 + 0x50) = 0;
            }
            else {
              uVar3 = FUN_0055efc2();
              uVar6 = 100;
              uVar5 = uVar3;
              if (99 < uVar3) {
                uVar5 = uVar6;
              }
              if (uVar5 == 0) {
                uVar6 = 0;
              }
              else if (uVar3 < 100) {
                uVar6 = uVar3;
              }
              iVar4 = param_1 + uVar8 * 0x40;
              *(uint *)(iVar4 + 0x50) = uVar6;
            }
            FUN_009a4d44(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(iVar4 + 0x28),
                         *(undefined4 *)(iVar4 + 0x2c),0,*(int *)(iVar4 + 0x50) + 1,0);
            break;
          }
          uVar8 = uVar8 + 1;
          piVar2 = piVar2 + 0x10;
        } while (uVar8 < *(uint *)(param_1 + 0x24));
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x28;
      piVar7 = piVar7 + 2;
    } while (local_c < *(uint *)(param_1 + 0xe68));
  }
  FUN_0088034b();
  *(undefined4 *)(param_1 + 0xe68) = 0;
  return;
}

