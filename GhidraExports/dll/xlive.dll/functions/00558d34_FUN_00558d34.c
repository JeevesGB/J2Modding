// FUN_00558d34 at 00558d34

void FUN_00558d34(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00a71380;
  do {
    if (iVar2 == 0) {
      return;
    }
    if ((*(int *)(iVar2 + 0x14) == 2) && (piVar1 = (int *)(iVar2 + 0x18), *piVar1 != 0x3e5)) {
      if (DAT_00a713a8 != 0) {
        DAT_00a713a8 = DAT_00a713a8 + -1;
      }
      iVar3 = Ordinal_1083(piVar1,0,0);
      if (iVar3 == 0) {
        iVar3 = Ordinal_1082(piVar1);
        if (iVar3 == 0) {
          iVar3 = FUN_00558b5d(*(int *)(iVar2 + 0x34) * DAT_00a71374 + DAT_00a713a0,
                               *(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x40),0);
          *(uint *)(iVar2 + 0x14) = (uint)(iVar3 < 0) * 2 + 1;
          FUN_00558cad(iVar2);
        }
        else {
LAB_00558dcf:
          *(undefined4 *)(iVar2 + 0x14) = 0;
        }
      }
      else {
        iVar3 = Ordinal_1082(piVar1);
        if ((iVar3 != -0x7ff8fffd) && (iVar3 = Ordinal_1082(piVar1), iVar3 != -0x7ff8fffe))
        goto LAB_00558dcf;
        *(undefined4 *)(iVar2 + 0x14) = 3;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x48);
  } while( true );
}

