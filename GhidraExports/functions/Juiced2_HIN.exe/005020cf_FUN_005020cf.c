// FUN_005020cf at 005020cf

undefined4 FUN_005020cf(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  iVar3 = 0;
  while( true ) {
    piVar1 = (int *)FUN_00516b55();
    iVar2 = FUN_00517dd4(piVar1);
    if (iVar2 <= iVar3) break;
    piVar1 = (int *)FUN_00516b55();
    iVar2 = 0;
    puVar4 = &DAT_00000005;
    uVar5 = DAT_0078f290;
    piVar1 = FUN_00517e3c(piVar1,iVar3);
    FUN_004f1a45(piVar1[2],puVar4,iVar2,uVar5);
    iVar3 = iVar3 + 1;
  }
  return 1;
}

