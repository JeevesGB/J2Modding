// FUN_004f5b1f at 004f5b1f

void FUN_004f5b1f(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = DAT_007992a8;
  iVar4 = 0;
  if (0 < *(int *)(DAT_007992a8 + 0x1370)) {
    puVar3 = (undefined4 *)(DAT_007992a8 + 0x18c);
    do {
      puVar3[0x48] = 0;
      iVar5 = 8;
      puVar2 = puVar3;
      do {
        puVar2[-0x48] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 9;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x99;
    } while (iVar4 < *(int *)(iVar1 + 0x1370));
  }
  if (*(int *)(iVar1 + 0x14) != 2) {
    *(undefined4 *)(iVar1 + 0x136c) = 0;
  }
  DAT_007992b4 = *(int *)(iVar1 + 0x136c) * 0x264 + 0x4c + iVar1;
  FUN_00517ff3();
  return;
}

