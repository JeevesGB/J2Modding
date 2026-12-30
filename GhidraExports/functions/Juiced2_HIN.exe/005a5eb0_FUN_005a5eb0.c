// FUN_005a5eb0 at 005a5eb0

void __fastcall FUN_005a5eb0(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_c;
  uint local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar4 = *(int *)(**(int **)(iVar1 + 8) + 8);
  if (DAT_0079e744 != iVar4) {
    piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    DAT_0079e744 = iVar4;
    (**(code **)(*piVar2 + 0x1a0))(piVar2,iVar4);
  }
  local_8 = 0;
  DAT_007a0e10 = iVar1;
  if (*(int *)(param_1 + 100) != 0) {
    local_4 = 0;
    do {
      if (DAT_007a0e88 == 0) {
        FUN_0061cfc0();
      }
      else {
        FUN_0061ce60();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0x58 + local_4);
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 400))
                (piVar2,0,*(undefined4 *)(*(int *)(iVar1 + 8) + 8),0,*(undefined4 *)(iVar1 + 0x4c));
      iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0x5c + local_4);
      iVar5 = *(int *)(*(int *)(*(int *)(iVar4 + 0xc) + 4) + 8);
      DAT_0079e748 = iVar1;
      if (DAT_007a0e14 != iVar5) {
        piVar2 = *(int **)(*(int *)(*(int *)(*(int *)(iVar4 + 8) + 8) + 0x7a0) + 8);
        (**(code **)(*piVar2 + 0x15c))(piVar2,iVar5);
        DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar4 + 0xc) + 4) + 8);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + local_4);
      iVar4 = *(int *)(DAT_007d472c + 0xe8);
      bVar3 = true;
      iVar5 = iVar1;
      if (((iVar4 != 0) && (iVar5 = iVar4, *(int *)(DAT_007d472c + 0xec) != 0)) &&
         (*(int *)(DAT_007d472c + 0xec) != iVar1)) {
        bVar3 = false;
      }
      if (DAT_007d4940 == 0) {
        DAT_007d4940 = 1;
      }
      if (DAT_007810d8 < 0) {
LAB_005a600d:
        if (bVar3) {
          if (DAT_007810dc != 0) {
            FUN_004320d2();
          }
          if (*(int *)(iVar5 + 0x10) == 0) {
            uStack_c = 0;
          }
          else {
            iVar1 = *(int *)(*(int *)(iVar5 + 0x10) + 0x1c);
            iVar4 = FUN_005dcac0();
            uStack_c = *(uint *)(iVar4 * 0x2c + 0x1c + *(int *)(iVar1 + 0x34));
          }
          if (uStack_c != 0) {
            uVar6 = 0;
            do {
              FUN_005da770(iVar5,uVar6);
              iVar1 = *(int *)(param_1 + 0x60) + local_4;
              if (*(int *)(iVar1 + 0xc) == 0) {
                piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
                (**(code **)(*piVar2 + 0x148))
                          (piVar2,5,*(undefined4 *)(iVar1 + 0x4c),0,*(undefined4 *)(iVar1 + 0x54),
                           *(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 8) + -2);
              }
              else if (*(int *)(iVar1 + 0xc) == 1) {
                piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
                (**(code **)(*piVar2 + 0x148))
                          (piVar2,4,*(undefined4 *)(iVar1 + 0x4c),0,*(undefined4 *)(iVar1 + 0x54),
                           *(undefined4 *)(iVar1 + 4),*(uint *)(iVar1 + 8) / 3);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uStack_c);
          }
        }
      }
      else {
        if (DAT_007d4940 == 0) {
          DAT_007d4940 = 1;
        }
        if (**(int **)(*(int *)(iVar5 + 0x10) + 0x14) == DAT_007810d8) goto LAB_005a600d;
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 100;
    } while (local_8 < *(uint *)(param_1 + 100));
  }
  return;
}

