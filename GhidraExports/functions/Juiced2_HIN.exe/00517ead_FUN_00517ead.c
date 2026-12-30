// FUN_00517ead at 00517ead

void FUN_00517ead(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = DAT_007992b4;
  if ((((*(int *)(DAT_007a08e8 + 0x418) == 1) && (iVar4 = 0, *(int *)(param_1 + 0x14) != 0)) &&
      (iVar3 = FUN_004f7790(DAT_007992b4), iVar1 = DAT_007992a4, *(char *)(iVar2 + 0x18) == iVar3))
     && ((*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) == 0 && (0 < *(int *)(DAT_007992a4 + 4)))))
  {
    piVar5 = (int *)(iVar2 + 0x2c);
    do {
      if (piVar5[-3] != 0) {
        FUN_00517f2c(*(int *)(*(int *)(*piVar5 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 9;
    } while (iVar4 < *(int *)(iVar1 + 4));
  }
  return;
}

