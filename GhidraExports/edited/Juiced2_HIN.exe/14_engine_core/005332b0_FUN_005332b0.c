// FUN_005332b0 at 005332b0

void FUN_005332b0(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007abec0);
  }
  piVar2 = (int *)*DAT_007abebc;
  if (piVar2 != DAT_007abebc) {
    do {
      piVar1 = (int *)piVar2[2];
      if (DAT_007a0b90 == 0) {
        if (piVar1[0x4a] == 3) {
          piVar1[0x4c] = 1;
          uVar4 = 1;
LAB_0053332b:
          (**(code **)(*piVar1 + 0x10))(uVar4);
        }
      }
      else if ((piVar1[0x4a] == 2) && (piVar1[0x4c] == 1)) {
        piVar1[0x4c] = 0;
        uVar4 = 0;
        goto LAB_0053332b;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_007abebc);
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_007abec0);
  }
  return;
}

