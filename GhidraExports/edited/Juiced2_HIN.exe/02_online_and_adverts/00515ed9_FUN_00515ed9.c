// FUN_00515ed9 at 00515ed9

void FUN_00515ed9(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x6c))();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x70))();
      FUN_005914b0(extraout_ECX,puVar2);
      iVar1 = FUN_004c2108();
      uVar3 = FUN_005916a0(iVar1);
      if ((char)uVar3 != '\0') {
        piVar4 = FUN_0056f6d0();
        if ((piVar4 != (int *)0x0) && (*param_1 == 0)) {
          FUN_0056f720();
          FUN_0056f900(param_2);
        }
      }
    }
  }
  return;
}

