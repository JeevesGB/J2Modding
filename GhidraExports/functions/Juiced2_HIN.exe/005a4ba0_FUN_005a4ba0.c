// FUN_005a4ba0 at 005a4ba0

int * FUN_005a4ba0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = &DAT_007ae3a8;
  do {
    if (*piVar1 == param_1) {
      return (int *)(&DAT_007ae390 + iVar3 * 0x1c);
    }
    piVar1 = piVar1 + 7;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x7ae488);
  iVar3 = 0;
  piVar1 = (int *)&DAT_007ae3a4;
  do {
    if (*piVar1 == 0) {
      (&DAT_007ae3a8)[iVar3 * 7] = param_1;
      return (int *)(&DAT_007ae390 + iVar3 * 0x1c);
    }
    piVar1 = piVar1 + 7;
    iVar3 = iVar3 + 1;
  } while ((int)piVar1 < 0x7ae484);
  uVar2 = (uint)(DAT_007ae3a4 < DAT_007ae3c0);
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae3dc) {
    uVar2 = 2;
  }
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae3f8) {
    uVar2 = 3;
  }
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae414) {
    uVar2 = 4;
  }
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae430) {
    uVar2 = 5;
  }
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae44c) {
    uVar2 = 6;
  }
  if ((&DAT_007ae3a4)[uVar2 * 7] < DAT_007ae468) {
    uVar2 = 7;
  }
  FUN_005a4d10((int *)(&DAT_007ae390 + uVar2 * 0x1c));
  (&DAT_007ae3a8)[uVar2 * 7] = param_1;
  return (int *)(&DAT_007ae390 + uVar2 * 0x1c);
}

