// FUN_0067a070 at 0067a070

int FUN_0067a070(void)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int in_EAX;
  undefined4 *puVar6;
  uint uVar7;
  LONG LVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  int *piStack_c;
  int local_8;
  int local_4;
  
  local_8 = *(int *)(in_EAX + -4);
  iVar2 = in_EAX + -4;
  piVar5 = (int *)(in_EAX + local_8 * 0x14);
  while (local_8 = local_8 + -1, local_4 = iVar2, -1 < local_8) {
    iVar2 = piVar5[-4];
    piVar9 = piVar5 + -5;
    if (iVar2 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 != 0) {
        bVar11 = DAT_007a0b9c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar6,(int *)&piStack_c,iVar2);
        if (bVar11) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_c + 0x30))(iVar2);
        piStack_c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar5[-4] = 0;
    }
    iVar2 = *piVar9;
    if (iVar2 != 0) {
      *piVar9 = 0;
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar7 = InterlockedDecrement(piVar1 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar3 = *piVar9;
    piVar5[-3] = 0;
    iVar2 = local_4;
    piVar5 = piVar9;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      lpAddend = (uint *)(piVar1 + 1);
      uVar7 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          uVar7 = *lpAddend;
          pcVar4 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar4)(~(uVar7 >> 0x1f) & 1);
        }
      }
      *piVar9 = 0;
      iVar2 = local_4;
    }
  }
  FUN_0056e3b0(iVar2);
  return iVar2;
}

