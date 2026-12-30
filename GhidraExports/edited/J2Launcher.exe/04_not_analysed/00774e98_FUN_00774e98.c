// FUN_00774e98 at 00774e98

undefined4 FUN_00774e98(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *unaff_ESI;
  uint unaff_EDI;
  
  piVar3 = unaff_ESI;
  if (unaff_ESI[2] < (int)unaff_EDI) {
    piVar3 = (int *)FUN_0076afcd();
  }
  if (piVar3 != (int *)0x0) {
    uVar5 = 0;
    if ((unaff_EDI & 0x3fffffff) != 0) {
      puVar4 = (undefined1 *)(param_2 + param_1);
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + param_3;
        *(undefined1 *)(uVar5 + *unaff_ESI) = uVar1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < unaff_EDI << 2);
    }
    unaff_ESI[1] = unaff_EDI;
    if (0 < (int)unaff_EDI) {
      piVar3 = (int *)(*unaff_ESI + -4 + unaff_EDI * 4);
      do {
        iVar2 = *piVar3;
        piVar3 = piVar3 + -1;
        if (iVar2 != 0) {
          return 1;
        }
        unaff_ESI[1] = unaff_ESI[1] + -1;
      } while (0 < unaff_ESI[1]);
    }
    return 1;
  }
  return 0;
}

