// FUN_0093cdae at 0093cdae

int FUN_0093cdae(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0093cacb(0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  if (DAT_00ab6300 != 0) {
    iVar3 = FUN_00937168(DAT_00ab62f8);
    if (iVar3 == 0) {
LAB_0093ce18:
      iVar3 = -0x7ff8fff2;
      goto LAB_0093cdfe;
    }
    iVar3 = FUN_0093cbc3(0,0);
    if (iVar3 < 0) goto LAB_0093cdfe;
  }
  iVar5 = 0;
  iVar3 = 0;
  if (0 < DAT_00ab62e0) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined4 **)(DAT_00ab62dc + iVar5 * 4);
      if (puVar1[2] != 0) {
        uVar2 = *(undefined4 *)(iVar4 + DAT_00ab62d8);
        iVar3 = FUN_00937168(*puVar1);
        if (iVar3 == 0) goto LAB_0093ce18;
        iVar3 = FUN_0093cbc3(0,uVar2);
        if (iVar3 < 0) break;
      }
      iVar3 = 0;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < DAT_00ab62e0);
  }
LAB_0093cdfe:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab628c);
  FUN_00937150();
  return iVar3;
}

