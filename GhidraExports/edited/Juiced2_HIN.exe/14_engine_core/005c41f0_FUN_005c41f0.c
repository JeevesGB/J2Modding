// FUN_005c41f0 at 005c41f0

void FUN_005c41f0(int *param_1,int param_2,int param_3)

{
  uint *lpAddend;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  
  iVar4 = param_3;
  iVar9 = param_2;
  piVar11 = param_1;
  for (iVar10 = param_2; iVar10 != iVar4; iVar10 = iVar10 + 8) {
    FUN_005c4120((int)piVar11);
  }
  if (iVar9 == 0) {
    return;
  }
  piVar11 = (int *)(iVar4 - iVar9 >> 3);
  if (piVar11 != (int *)0x0) {
    piVar8 = (int *)(iVar9 + 4);
    param_1 = piVar11;
    do {
      iVar10 = *piVar8;
      if (iVar10 != 0) {
        piVar11 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
        lpAddend = (uint *)(piVar11 + 1);
        uVar5 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *lpAddend;
            pcVar1 = *(code **)(*piVar11 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar1)(~(uVar5 >> 0x1f) & 1);
          }
        }
        *piVar8 = 0;
      }
      piVar8 = piVar8 + 2;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
    param_1 = (int *)0x0;
    iVar9 = param_2;
  }
  if (DAT_007a0b9c == 0) {
    bVar3 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar3 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar2 = true;
      goto LAB_005c42e4;
    }
  }
  bVar2 = false;
LAB_005c42e4:
  puVar7 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar7,(int *)&param_1,iVar9);
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*param_1 + 0x30))(iVar9);
  FUN_00574ba0();
  if (bVar3) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

