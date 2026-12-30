// FUN_00774e28 at 00774e28

undefined4 __thiscall FUN_00774e28(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *unaff_ESI;
  
  piVar2 = unaff_ESI;
  if (unaff_ESI[2] < param_1) {
    piVar2 = (int *)FUN_0076afcd();
  }
  if (piVar2 != (int *)0x0) {
    while (unaff_ESI[1] < param_1) {
      *(undefined4 *)(*unaff_ESI + unaff_ESI[1] * 4) = 0;
      unaff_ESI[1] = unaff_ESI[1] + 1;
    }
    uVar4 = 0;
    if (param_1 << 2 != 0) {
      puVar3 = (undefined1 *)(param_3 + param_2);
      do {
        *puVar3 = *(undefined1 *)(uVar4 + *unaff_ESI);
        puVar3 = puVar3 + param_4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(param_1 << 2));
    }
    if (0 < unaff_ESI[1]) {
      piVar2 = (int *)(*unaff_ESI + -4 + unaff_ESI[1] * 4);
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + -1;
        if (iVar1 != 0) {
          return 1;
        }
        unaff_ESI[1] = unaff_ESI[1] + -1;
      } while (0 < unaff_ESI[1]);
    }
    return 1;
  }
  return 0;
}

