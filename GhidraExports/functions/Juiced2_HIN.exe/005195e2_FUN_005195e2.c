// FUN_005195e2 at 005195e2

void FUN_005195e2(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  int *piVar4;
  
  if ((*(int *)(DAT_007992a8 + 0x24) == 2) &&
     (iVar3 = FUN_00516b31(-1), iVar1 = DAT_007a08e8, iVar2 = DAT_007992a4,
     *(int *)(iVar3 + 0x960) == 0)) {
    iVar3 = extraout_EDX * 0x80 + DAT_007992a4;
    FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),*(undefined4 *)(iVar3 + 0x34));
    FUN_0041511b(*(void **)(iVar1 + 0x3a4),
                 *(int *)(*(int *)(iVar3 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8);
    iVar3 = 0;
    if (*(int *)(iVar1 + 0x434) == 0) {
LAB_00519682:
      FUN_005191e1(param_1);
    }
    else {
      iVar1 = *(int *)(iVar2 + 4);
      if (0 < iVar1) {
        piVar4 = (int *)(iVar2 + 0x18);
        do {
          if (*(int *)(*piVar4 + 4) != 1) goto LAB_00519682;
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 0x20;
        } while (iVar3 < iVar1);
      }
    }
  }
  return;
}

