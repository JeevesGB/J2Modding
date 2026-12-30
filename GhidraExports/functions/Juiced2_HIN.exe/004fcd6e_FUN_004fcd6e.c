// FUN_004fcd6e at 004fcd6e

void FUN_004fcd6e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  FUN_004fcd45((int)unaff_ESI);
  unaff_ESI[0x1e] = unaff_ESI[0x1e] + 1;
  if ((int)(unaff_ESI[3] - unaff_ESI[2]) >> 2 <= (int)unaff_ESI[0x1e]) {
    unaff_ESI[0x1e] = 0;
  }
  iVar1 = DAT_007a08e8;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  iVar1 = *(int *)(iVar1 + 0x39c);
  uVar2 = FUN_004241df(*(char **)(unaff_ESI[2] + unaff_ESI[0x1e] * 4));
  *(char *)(unaff_ESI + 0x21) = (char)uVar2;
  unaff_ESI[0x2d] = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + (char)uVar2 * 4) + 0x1c);
  FUN_004f4bd8();
  FUN_004f4c24(0);
  FUN_004fcb7c(unaff_ESI);
  return;
}

