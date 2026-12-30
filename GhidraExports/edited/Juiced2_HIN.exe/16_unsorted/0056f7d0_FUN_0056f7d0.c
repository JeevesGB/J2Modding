// FUN_0056f7d0 at 0056f7d0

void FUN_0056f7d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = DAT_007adba8 - DAT_007adba4 >> 0x1f;
  uVar5 = 0;
  if ((DAT_007adba8 - DAT_007adba4) / 0x50 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      iVar2 = Ordinal_5262(*(undefined4 *)(iVar4 + DAT_007adba4));
      *(uint *)(iVar4 + 0x40 + DAT_007adba4) = (uint)(iVar2 == 2);
      if (((iVar2 == 2) != 0) &&
         (iVar2 = *(int *)(iVar4 + 0x44 + DAT_007adba4), iVar3 = *(int *)(iVar2 + 8), iVar3 != iVar2
         )) {
        do {
          FUN_0056f650((undefined4 *)(iVar4 + DAT_007adba4));
          iVar2 = *(int *)(iVar3 + 0xc);
          if (iVar2 == 0) {
            iVar2 = *(int *)(iVar3 + 4);
            if (iVar3 == *(int *)(iVar2 + 0xc)) {
              do {
                iVar3 = iVar2;
                iVar2 = *(int *)(iVar3 + 4);
              } while (iVar3 == *(int *)(iVar2 + 0xc));
            }
            if (*(int *)(iVar3 + 0xc) != iVar2) {
              iVar3 = iVar2;
            }
          }
          else {
            for (iVar1 = *(int *)(iVar2 + 8); iVar3 = iVar2, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)
                ) {
              iVar2 = iVar1;
            }
          }
        } while (iVar3 != *(int *)(iVar4 + 0x44 + DAT_007adba4));
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x50;
    } while (uVar5 < (uint)((DAT_007adba8 - DAT_007adba4) / 0x50));
  }
  return;
}

