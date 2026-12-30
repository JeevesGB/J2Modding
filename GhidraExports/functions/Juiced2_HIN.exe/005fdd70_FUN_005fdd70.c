// FUN_005fdd70 at 005fdd70

undefined4 __fastcall FUN_005fdd70(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  bVar4 = true;
  do {
    if (bVar4) {
      if ((&DAT_0079d7f0)[uVar3] != 0) {
        (&DAT_0079d7f0)[uVar3] = 0;
        goto LAB_005fdd90;
      }
    }
    else {
LAB_005fdd90:
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x104))(piVar1,uVar3,0);
    }
    uVar3 = uVar3 + 1;
    bVar4 = uVar3 < 0x10;
    if (0xf < (int)uVar3) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x94))(piVar1,0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
      if (*(int *)(param_1 + 0x2c) != 0) {
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
        (**(code **)(*piVar1 + 0x9c))(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x30) + 8));
        return 1;
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x14) + 8);
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x9c))(piVar1,uVar2);
      return 1;
    }
  } while( true );
}

