// FUN_00431d63 at 00431d63

void FUN_00431d63(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_EDI;
  uint uVar5;
  uint local_8;
  
  puVar1 = DAT_007a4c80;
  if (unaff_EDI != 0) {
    if (DAT_007a4c88 < unaff_EDI) {
      puVar1 = (undefined4 *)FUN_00401086(unaff_EDI << 2);
      uVar4 = (int)DAT_007a4c84 - (int)DAT_007a4c80 >> 2;
      if (DAT_007a4c80 != (undefined4 *)0x0) {
        uVar5 = uVar4;
        if (unaff_EDI <= uVar4) {
          uVar5 = unaff_EDI;
        }
        local_8 = 0;
        puVar2 = puVar1;
        puVar3 = DAT_007a4c80;
        if (uVar5 != 0) {
          do {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = puVar3[local_8];
              puVar3 = DAT_007a4c80;
            }
            local_8 = local_8 + 1;
            puVar2 = puVar2 + 1;
          } while (local_8 < uVar5);
        }
        FUN_0056e3b0((int)puVar3);
      }
      DAT_007a4c80 = puVar1;
      puVar1 = puVar1 + uVar4;
      DAT_007a4c88 = unaff_EDI;
    }
    else {
      puVar1 = DAT_007a4c84;
      if (unaff_EDI < (uint)((int)DAT_007a4c84 - (int)DAT_007a4c80 >> 2)) {
        puVar1 = DAT_007a4c80 + unaff_EDI;
      }
    }
  }
  DAT_007a4c84 = puVar1;
  return;
}

