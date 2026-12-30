// FUN_005a0ef0 at 005a0ef0

void FUN_005a0ef0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_007ae000;
  if (DAT_007ae000 != DAT_007ae004) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined4 *)(iVar1 + 0x24) = 0;
    } while (piVar2 != DAT_007ae004);
  }
  DAT_007ae004 = DAT_007ae000;
  piVar2 = DAT_007ae010;
  if (DAT_007ae010 != DAT_007ae014) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
    } while (piVar2 != DAT_007ae014);
  }
  DAT_007ae014 = DAT_007ae010;
  return;
}

