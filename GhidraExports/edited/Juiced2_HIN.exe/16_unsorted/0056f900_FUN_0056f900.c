// FUN_0056f900 at 0056f900

undefined4 FUN_0056f900(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000008;
  
  uVar3 = 0;
  do {
    if ((*(int *)((int)&DAT_007abfc8 + uVar3) == unaff_EDI) &&
       (*(int *)((int)&DAT_007abfcc + uVar3) != 0)) {
      return 1;
    }
    uVar3 = uVar3 + 8;
  } while (uVar3 < 0x1e0);
  uVar3 = 0;
  uVar5 = (int)DAT_007abfbc - DAT_007abfb8 >> 2;
  if (uVar5 != 0) {
    do {
      piVar2 = *(int **)(DAT_007abfb8 + uVar3 * 4);
      if ((unaff_EDI == *piVar2) && (param_1 == piVar2[1])) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  puVar1 = (undefined4 *)
           (DAT_007abfa8 + (uint)*(ushort *)(DAT_007abfb0 + (uint)DAT_007abfb4 * 2) * 0x24);
  DAT_007abfb4 = DAT_007abfb4 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(unaff_EDI * 0x50 + DAT_007adba4);
    puVar1[1] = param_1;
    iVar4 = Ordinal_5278(1,puVar1,puVar1 + 2,unaff_ESI,unaff_EBX);
    if ((iVar4 == 0) || (iVar4 == 0x3e5)) {
      if (DAT_007abfbc == (int *)(DAT_007abfb8 + DAT_007abfc0 * 4)) {
        uVar3 = ((uint)(DAT_007abfc0 * 3) >> 1) + 1;
        if (DAT_007abfc0 == 0) {
          uVar3 = 1;
        }
        uStack00000008 = 0x56fa1c;
        FUN_0056fe80(uVar3);
      }
      piVar2 = DAT_007abfbc + 1;
      if (DAT_007abfbc != (int *)0x0) {
        *DAT_007abfbc = (int)puVar1;
        DAT_007abfbc = piVar2;
        piVar2 = DAT_007abfbc;
      }
      DAT_007abfbc = piVar2;
      return 1;
    }
    iVar4 = (int)puVar1 - DAT_007abfa8;
    DAT_007abfb4 = DAT_007abfb4 - 1;
    *(short *)(DAT_007abfb0 + (uint)DAT_007abfb4 * 2) =
         ((short)(iVar4 / 0x24) + (short)(iVar4 >> 0x1f)) -
         (short)((longlong)iVar4 * 0x38e38e39 >> 0x3f);
  }
  return 0;
}

