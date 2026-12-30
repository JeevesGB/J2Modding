// FUN_004c974e at 004c974e

int FUN_004c974e(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  int *piVar5;
  
  iVar2 = DAT_007a954c;
  piVar1 = DAT_007a8ac0;
  piVar5 = DAT_007a8abc;
  do {
    if (piVar5 == piVar1) {
      return -1;
    }
    piVar3 = FUN_004c8fa1(*piVar5);
    if (piVar3 != piVar1) {
      if (iVar2 == 0) {
        sVar4 = -1;
      }
      else {
        sVar4 = *(short *)(iVar2 + 0x38);
      }
      if ((short)piVar3[1] == sVar4) {
        return *piVar5;
      }
    }
    piVar5 = piVar5 + 0x23;
  } while( true );
}

