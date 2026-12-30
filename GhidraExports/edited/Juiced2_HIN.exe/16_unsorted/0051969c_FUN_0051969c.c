// FUN_0051969c at 0051969c

void __thiscall FUN_0051969c(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  FUN_0051ba47(this,*(int **)(DAT_007992bc + 0x30));
  iVar5 = 0;
  do {
    piVar1 = (int *)(param_1 + iVar5 * 4);
    if (*piVar1 != 0) {
      FUN_004f1cb2();
      uVar4 = FUN_004f1d55();
      if (uVar4 != 0) {
        iVar2 = *piVar1;
        iVar3 = *(int *)(iVar2 + 0x18);
        if ((iVar3 == 0x1b) || (iVar3 == 0x1a)) {
          puVar6 = (undefined1 *)0x14;
        }
        else {
          if (iVar3 != 0x14) goto LAB_00519704;
          puVar6 = (undefined1 *)0x19;
        }
        FUN_004f1a45(iVar2,puVar6,0,DAT_0078f290);
      }
    }
LAB_00519704:
    iVar5 = iVar5 + 1;
    if (1 < iVar5) {
      return;
    }
  } while( true );
}

