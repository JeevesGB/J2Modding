// FUN_00612b80 at 00612b80

int * FUN_00612b80(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  int *piVar5;
  int *piVar6;
  int aiStack_30 [3];
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  
  piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10) + 8);
  uStack_1c = 0x612ba7;
  piStack_18 = piVar1;
  puStack_14 = (undefined4 *)(unaff_ESI + 0x20);
  (**(code **)(*piVar1 + 0x30))();
  piVar6 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uStack_1c = 0;
  puStack_20 = &stack0xfffffff0;
  aiStack_30[2] = *(undefined4 *)(unaff_ESI + 0x20);
  uStack_24 = 2;
  piVar5 = *(int **)(unaff_ESI + 0x3c);
  aiStack_30[1] = 0;
  aiStack_30[0] = 1;
  iVar3 = (**(code **)(*piVar6 + 0x5c))(piVar6,*(undefined4 *)(unaff_ESI + 0x38));
  piVar4 = piVar5;
  if (iVar3 == 0) {
    piVar4 = aiStack_30;
    iVar3 = (**(code **)(*piVar5 + 0x48))(piVar5,0);
    if (iVar3 == 0) {
      piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
      (**(code **)(*piVar2 + 0x80))(piVar2,piVar1,piVar6);
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
  return piVar4;
}

