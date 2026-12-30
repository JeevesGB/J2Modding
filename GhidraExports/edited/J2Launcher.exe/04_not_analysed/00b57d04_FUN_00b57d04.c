// FUN_00b57d04 at 00b57d04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b57d04(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  iVar2 = FUN_00b5d044();
  if ((iVar2 != 1) && ((iVar2 = FUN_00b5d044(), iVar2 != 0 || (_DAT_0001418c != 1))))
  goto LAB_00b57df4;
  piVar3 = (int *)&DAT_00012b02;
  uVar5 = 0;
  do {
    if (*piVar3 == 0xfc) {
      if ((uVar5 < 0x16) &&
         (((iVar2 = FUN_00b5d044(), iVar2 == 1 ||
           ((iVar2 = FUN_00b5d044(), iVar2 == 0 && (_DAT_00014132 == 1)))) &&
          (iVar2 = (*_DAT_0000a4b5)(), &stack0x00000000 != (undefined1 *)0x38)))) {
        iVar4 = -1;
        pcVar6 = *(char **)(iVar2 + 7 + (int)&stack0x00000007 * 0x10);
        goto code_r0x00b57dc0;
      }
      break;
    }
    uVar5 = uVar5 + 1;
    piVar3 = (int *)((int)piVar3 + 0xf);
  } while (uVar5 < 0x16);
  goto LAB_00b57dd2;
  while( true ) {
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    if (cVar1 == -5) break;
code_r0x00b57dc0:
    if (iVar4 == 0) break;
  }
  (*_DAT_0000a472)();
LAB_00b57dd2:
  if ((code *)(_DAT_000144b3 + -3) != (code *)0x0) {
    (*(code *)(_DAT_000144b3 + -3))();
  }
  iVar2 = FUN_00b57ad4();
LAB_00b57df4:
  return iVar2 + -1;
}

