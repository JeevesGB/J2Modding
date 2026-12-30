// FUN_006a1600 at 006a1600

uint __fastcall FUN_006a1600(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int local_c;
  uint local_4;
  
  iVar5 = *(int *)(param_1 + 0x74);
  iVar2 = *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar2) {
    piVar7 = *(int **)(*(int *)(*(int *)(*(int *)(iVar5 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar7 + 0x15c))(piVar7,iVar2);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 4) + 8);
  }
  iVar5 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100);
  uVar6 = iVar5 * -0x6db6db6d;
  local_4 = 0;
  if (iVar5 / 0x1c + (iVar5 >> 0x1f) != iVar5 >> 0x1f) {
    local_c = 0;
    do {
      piVar7 = (int *)(*(int *)(param_1 + 100) + local_c);
      if (*piVar7 != 0) {
        uVar6 = 0;
        while( true ) {
          iVar5 = *piVar7;
          iVar2 = *(int *)(iVar5 + 0x10);
          if ((iVar2 == 0) ||
             (iVar2 = *(int *)(iVar2 + 0x1c), iVar4 = FUN_005dcac0(),
             *(uint *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar2 + 0x34)) <= uVar6)) break;
          FUN_005da770(iVar5,uVar6);
          piVar3 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
          iVar5 = piVar7[5];
          piVar1 = (int *)(iVar5 + 0xc);
          *piVar1 = *piVar1 + 1;
          (**(code **)(*piVar3 + 0x14c))
                    (piVar3,piVar7[1],piVar7[2],*(undefined4 *)(iVar5 + 4),piVar7[3]);
          *(int *)(piVar7[5] + 0xc) = *(int *)(piVar7[5] + 0xc) + -1;
          uVar6 = uVar6 + 1;
        }
      }
      local_c = local_c + 0x1c;
      uVar6 = (*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100)) / 0x1c;
      local_4 = local_4 + 1;
    } while (local_4 < uVar6);
  }
  return uVar6;
}

