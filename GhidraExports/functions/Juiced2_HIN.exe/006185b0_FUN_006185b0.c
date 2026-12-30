// FUN_006185b0 at 006185b0

undefined4 __fastcall FUN_006185b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 0;
  bVar3 = true;
  do {
    if (bVar3) {
      if ((&DAT_0079d7f0)[uVar2] != 0) {
        (&DAT_0079d7f0)[uVar2] = 0;
        goto LAB_006185d0;
      }
    }
    else {
LAB_006185d0:
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x104))(piVar1,uVar2,0);
    }
    uVar2 = uVar2 + 1;
    bVar3 = uVar2 < 0x10;
    if (0xf < (int)uVar2) {
      if ((DAT_0076bac8 != 0) && (DAT_00781088 == 0)) {
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
        (**(code **)(*piVar1 + 0x94))(piVar1,0,*(undefined4 *)(param_1 + 0x2c));
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
        (**(code **)(*piVar1 + 0x9c))(piVar1,*(undefined4 *)(param_1 + 0x18));
        return 1;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x94))(piVar1,0,*(undefined4 *)(param_1 + 0x24));
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x9c))(piVar1,*(undefined4 *)(param_1 + 0x1c));
      return 1;
    }
  } while( true );
}

