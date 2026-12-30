// FUN_00499391 at 00499391

void FUN_00499391(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = DAT_007a7174 - DAT_007a7170 >> 2;
  uVar3 = 0;
  iVar2 = DAT_007a7170;
  if (uVar4 != 0) {
    do {
      piVar1 = (int *)(iVar2 + uVar3 * 4);
      if (*piVar1 != 0) {
        FUN_0056f0d0();
        *piVar1 = 0;
        iVar2 = DAT_007a7170;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  DAT_007a7174 = iVar2;
  return;
}

