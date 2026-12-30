// FUN_00833235 at 00833235

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00833235(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  
  pcVar1 = *(code **)(unaff_ESI + 0x20);
  iVar2 = FUN_00765e7c(*(undefined4 *)(unaff_ESI + 0x4c));
  uVar3 = FUN_00765e8b(*(undefined4 *)(unaff_ESI + 0x4c),iVar2 + -1);
  iVar4 = FUN_00770d25(uVar3,*(undefined4 *)(*(int *)(unaff_ESI + 0x14) + 0x14),0);
  if (iVar4 != 1) {
    *(int *)(unaff_ESI + 0x58) = iVar2 + -1;
    *(undefined4 *)(unaff_ESI + 0x60) = uVar3;
    *(uint *)(unaff_ESI + 0x5c) = (iVar4 == 2) + 0x1b;
    (*pcVar1)(0);
  }
  return;
}

