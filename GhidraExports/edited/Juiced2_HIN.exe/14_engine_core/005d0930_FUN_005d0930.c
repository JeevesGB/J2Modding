// FUN_005d0930 at 005d0930

void FUN_005d0930(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar4 = DAT_007aea88;
  if (DAT_007aea8c - DAT_007aea88 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar4 + uVar5 * 4);
      if ((piVar1[7] != 0) && (*(int *)(*piVar1 + 0xc) != 0)) {
        piVar2 = *(int **)(*piVar1 + 8);
        (**(code **)(*piVar2 + 0x30))(piVar2);
        piVar1[7] = 0;
        iVar4 = DAT_007aea88;
      }
      if (*(int *)(iVar4 + uVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar4 + uVar5 * 4);
        if (iVar3 != 0) {
          FUN_006108e0();
          FUN_0056e3b0(iVar3);
          iVar4 = DAT_007aea88;
        }
        *(undefined4 *)(iVar4 + uVar5 * 4) = 0;
        iVar4 = DAT_007aea88;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(DAT_007aea8c - iVar4 >> 2));
  }
  DAT_007aea8c = iVar4;
  return;
}

