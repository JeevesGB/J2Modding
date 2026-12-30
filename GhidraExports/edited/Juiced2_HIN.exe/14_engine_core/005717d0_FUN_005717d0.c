// FUN_005717d0 at 005717d0

void FUN_005717d0(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  LONG LVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piStack_4;
  
  piVar9 = *(int **)*param_1;
  if (piVar9 != (int *)*param_1) {
    do {
      piVar1 = (int *)piVar9[2];
      piVar2 = (int *)*piVar9;
      if (piVar1 != (int *)0x0) {
        lpAddend = (uint *)(piVar1 + 1);
        uVar6 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar6 = *lpAddend;
            pcVar3 = *(code **)(*piVar1 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar3)(~(uVar6 >> 0x1f) & 1);
          }
        }
        piVar9[2] = 0;
      }
      if (DAT_007a0b9c == 0) {
        bVar5 = false;
LAB_00571887:
        bVar4 = false;
      }
      else {
        EnterCriticalSection(DAT_007abfa0);
        bVar5 = true;
        if (DAT_007a0b9c == 0) goto LAB_00571887;
        EnterCriticalSection(DAT_007abfa0);
        bVar4 = true;
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)&piStack_4,(int)piVar9);
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(piVar9);
      piStack_4 = (int *)0x0;
      FUN_00574ba0();
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar9 = piVar2;
    } while (piVar2 != (int *)*param_1);
  }
  *(int *)*param_1 = *param_1;
  *(int *)(*param_1 + 4) = *param_1;
  return;
}

