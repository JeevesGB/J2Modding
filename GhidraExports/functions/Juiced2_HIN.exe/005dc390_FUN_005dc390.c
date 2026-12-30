// FUN_005dc390 at 005dc390

void FUN_005dc390(int *param_1,int param_2,int param_3)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  LONG LVar7;
  undefined4 *puVar8;
  int iVar9;
  int *apiStack_c [2];
  int iStack_4;
  
  iVar9 = *param_1;
  if ((param_2 == *(int *)(iVar9 + 8)) && (param_3 == iVar9)) {
    if (param_1[1] != 0) {
      FUN_005d8c50(param_1,*(int *)(iVar9 + 4));
      *(int *)(*param_1 + 8) = *param_1;
      *(undefined4 *)(*param_1 + 4) = 0;
      *(int *)(*param_1 + 0xc) = *param_1;
      param_1[1] = 0;
      return;
    }
  }
  else {
    while (param_2 != param_3) {
      iVar9 = *(int *)(param_2 + 0xc);
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_2 + 4);
        if (param_2 == *(int *)(iVar9 + 0xc)) {
          do {
            param_2 = iVar9;
            iVar9 = *(int *)(param_2 + 4);
          } while (param_2 == *(int *)(iVar9 + 0xc));
        }
        if (*(int *)(param_2 + 0xc) != iVar9) {
          param_2 = iVar9;
        }
      }
      else {
        for (iVar4 = *(int *)(iVar9 + 8); param_2 = iVar9, iVar4 != 0; iVar4 = *(int *)(iVar4 + 8))
        {
          iVar9 = iVar4;
        }
      }
      iVar9 = *param_1;
      pcVar5 = FUN_0042b375((undefined4 *)(iVar9 + 4),(undefined4 *)(iVar9 + 8),
                            (undefined4 *)(iVar9 + 0xc));
      iVar9 = *(int *)(pcVar5 + 0x14);
      if (iVar9 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
        lpAddend = (uint *)(piVar1 + 1);
        uVar6 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar6 = *lpAddend;
            pcVar2 = *(code **)(*piVar1 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar2)(~(uVar6 >> 0x1f) & 1);
          }
        }
        pcVar5[0x14] = '\0';
        pcVar5[0x15] = '\0';
        pcVar5[0x16] = '\0';
        pcVar5[0x17] = '\0';
      }
      if (pcVar5 != (char *)0x0) {
        if (DAT_007a0b9c == 0) {
          iStack_4 = 0;
LAB_005dc503:
          bVar3 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          iStack_4 = 1;
          if (DAT_007a0b9c == 0) goto LAB_005dc503;
          EnterCriticalSection(DAT_007abfa0);
          bVar3 = true;
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,(int)pcVar5);
        if (bVar3) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(pcVar5);
        apiStack_c[0] = (int *)0x0;
        FUN_00574ba0();
        if (iStack_4 != 0) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      param_1[1] = param_1[1] + -1;
    }
  }
  return;
}

