// FUN_004769ca at 004769ca

undefined4 FUN_004769ca(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if ((((param_1 == 0) || (param_3 == 0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar2 = 0;
  }
  else {
    uVar1 = 0xff >> (8 - (byte)param_5 & 0x1f);
    iVar6 = 0;
    if (0 < param_4) {
      iVar4 = 1;
      do {
        if (iVar4 < param_2) {
          uVar3 = *(undefined1 *)(iVar4 + param_1);
        }
        else {
          uVar3 = 0;
        }
        *(char *)(iVar5 + param_3) =
             (char)((ushort)(CONCAT11(uVar3,*(undefined1 *)(param_1 + -1 + iVar4)) & (ushort)uVar1)
                   >> ((byte)iVar6 & 0x1f));
        iVar6 = iVar6 + param_5;
        iVar5 = iVar5 + 1;
        uVar1 = uVar1 << ((byte)param_5 & 0x1f);
        if (7 < iVar6) {
          iVar4 = iVar4 + 1;
          uVar1 = uVar1 >> 8;
          iVar6 = iVar6 + -8;
        }
      } while (iVar5 < param_4);
    }
    uVar2 = 1;
  }
  return uVar2;
}

