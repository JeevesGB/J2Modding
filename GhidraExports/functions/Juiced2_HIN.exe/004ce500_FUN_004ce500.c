// FUN_004ce500 at 004ce500

void FUN_004ce500(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1;
  piVar3 = (int *)(param_1 + -0xa4);
  *(undefined ***)(param_1 + -0xa8) = CGarageWorld::vftable;
  *(undefined ***)(*(int *)(*piVar3 + 4) + -0xa4 + param_1) = CGarageWorld::vftable;
  *(undefined ***)(*(int *)(*piVar3 + 8) + -0xa4 + param_1) = CGarageWorld::vftable;
  *(int *)(*(int *)(*piVar3 + 4) + -0xa8 + param_1) = *(int *)(*piVar3 + 4) + -0xa4;
  FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
  puVar4 = (undefined4 *)(param_1 + -0x9c);
  param_1 = 5;
  do {
    puVar1 = (undefined4 *)*puVar4;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0040eb1a(puVar1);
      FUN_0056e3b0((int)puVar1);
      *puVar4 = 0;
    }
    iVar5 = DAT_007a09e0;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (DAT_007a09e0 != 0) {
    FUN_0040c332((int *)(DAT_007a09e0 + 0xc));
    FUN_0040c332((int *)(iVar5 + 8));
    FUN_0056e3b0(iVar5);
    DAT_007a09e0 = 0;
  }
  if (DAT_007a09e4 != 0) {
    FUN_0056f0d0();
    DAT_007a09e4 = 0;
  }
  FUN_004cea6a();
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = DAT_007992b8;
  if (0 < *DAT_007992b8) {
    do {
      if (*(int *)((int)piVar3 + iVar6 + 0x18) != 0) {
        FUN_004f22d4((int *)((int)piVar3 + iVar6 + 4));
        piVar3 = DAT_007992b8;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x78;
    } while (iVar5 < *piVar3);
  }
  if ((*(int *)(iVar2 + -0xa0) != 0) &&
     (*(int *)(*(int *)(*(int *)(iVar2 + -0xa0) + 8) + 0x10) != 0)) {
    FUN_00688550();
  }
  FUN_00627550();
  if (*(int *)(iVar2 + -0xa0) != 0) {
    FUN_00626be0(*(int *)(*(int *)(*(int *)(iVar2 + -0xa0) + 8) + 0x14));
  }
  if (*(int *)(iVar2 + -0xa0) != 0) {
    iVar5 = 1;
    puVar4 = FUN_0040afe3();
    FUN_0040b2ba((int)puVar4,iVar5);
  }
  if (*(int *)(iVar2 + -0x6c) != 0) {
    FUN_0056f0d0();
  }
  FUN_0054c170(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 8) + 0xa0));
  iVar5 = 0;
  if (0 < (int)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) & 0xfffffffcU)) {
    do {
      if (iVar5 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_00466e86(iVar5);
      }
      if (*(int *)(iVar6 + 0x2a8) != *(int *)(iVar2 + -0x68)) {
        if (iVar5 < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_00466e86(iVar5);
        }
        FUN_00466ab8(*(void **)(iVar6 + 0x2a8));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0xc) -
                     *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 8) >> 2);
  }
  *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
  FUN_004d00c7();
  if (*(int *)(iVar2 + -0x10) != 0) {
    FUN_0056e3b0(*(int *)(iVar2 + -0x10));
  }
  FUN_0040c332((int *)(iVar2 + -0x14));
  FUN_0040c66e(iVar2 + -0x78);
  FUN_00499328();
  FUN_00499328();
  FUN_0040a139();
  return;
}

