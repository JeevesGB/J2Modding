// FUN_005cf500 at 005cf500

void FUN_005cf500(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piStack_4;
  
  piVar8 = *(int **)*param_1;
  if (piVar8 != (int *)*param_1) {
    do {
      piVar9 = (int *)piVar8[2];
      piVar1 = (int *)*piVar8;
      if (piVar9 != (int *)0x0) {
        piVar9 = (int *)(*(int *)(*piVar9 + 4) + (int)piVar9);
        lpAddend = (uint *)(piVar9 + 1);
        uVar5 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *lpAddend;
            pcVar2 = *(code **)(*piVar9 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar2)(~(uVar5 >> 0x1f) & 1);
          }
        }
        piVar8[2] = 0;
      }
      if (DAT_007a0b9c == 0) {
        bVar4 = false;
LAB_005cf5be:
        bVar3 = false;
      }
      else {
        EnterCriticalSection(DAT_007abfa0);
        bVar4 = true;
        if (DAT_007a0b9c == 0) goto LAB_005cf5be;
        EnterCriticalSection(DAT_007abfa0);
        bVar3 = true;
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)&piStack_4,(int)piVar8);
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(piVar8);
      piStack_4 = (int *)0x0;
      FUN_00574ba0();
      if (bVar4) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar8 = piVar1;
    } while (piVar1 != (int *)*param_1);
  }
  *(int *)*param_1 = *param_1;
  *(int *)(*param_1 + 4) = *param_1;
  return;
}

