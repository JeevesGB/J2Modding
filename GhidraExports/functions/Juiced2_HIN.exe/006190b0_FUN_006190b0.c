// FUN_006190b0 at 006190b0

undefined4 __fastcall FUN_006190b0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  uVar3 = 0;
  bVar5 = true;
  do {
    if (bVar5) {
      if ((&DAT_0079d7f0)[uVar3] != 0) {
        (&DAT_0079d7f0)[uVar3] = 0;
        goto LAB_006190d0;
      }
    }
    else {
LAB_006190d0:
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
      (**(code **)(*piVar1 + 0x104))(piVar1,uVar3,0);
    }
    uVar3 = uVar3 + 1;
    bVar5 = uVar3 < 0x10;
    if (0xf < (int)uVar3) {
      if (*(int *)(*(int *)(param_1 + 0x18) + 8) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x28);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x14) + 8);
        }
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
        (**(code **)(*piVar1 + 0x94))(piVar1,0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 8));
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
        (**(code **)(*piVar1 + 0x9c))(piVar1,uVar4);
        return 1;
      }
      return 0;
    }
  } while( true );
}

