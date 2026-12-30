// FUN_005f2e70 at 005f2e70

void FUN_005f2e70(int *param_1,int param_2,int param_3)

{
  uint *Addend;
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  LONG LVar7;
  undefined4 *puVar8;
  int iVar9;
  int *apiStack_c [2];
  int iStack_4;
  
  iVar9 = *param_1;
  if ((param_2 == *(int *)(iVar9 + 8)) && (param_3 == iVar9)) {
    if (param_1[1] != 0) {
      FUN_005f3080(param_1,*(int *)(iVar9 + 4));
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
        for (iVar5 = *(int *)(iVar9 + 8); param_2 = iVar9, iVar5 != 0; iVar5 = *(int *)(iVar5 + 8))
        {
          iVar9 = iVar5;
        }
      }
      iVar9 = *param_1;
      pcVar6 = FUN_0042b375((undefined4 *)(iVar9 + 4),(undefined4 *)(iVar9 + 8),
                            (undefined4 *)(iVar9 + 0xc));
      iVar9 = *(int *)(pcVar6 + 0x18);
      if (iVar9 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar9 + 0xe4) + 4) + 0xe4 + iVar9);
        Addend = (uint *)(piVar1 + 1);
        LVar7 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
        if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
          uVar2 = *Addend;
          pcVar3 = *(code **)(*piVar1 + 8);
          *Addend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar2 >> 0x1f) & 1);
        }
        pcVar6[0x18] = '\0';
        pcVar6[0x19] = '\0';
        pcVar6[0x1a] = '\0';
        pcVar6[0x1b] = '\0';
      }
      if (pcVar6 != (char *)0x0) {
        if (DAT_007a0b9c == 0) {
          iStack_4 = 0;
LAB_005f2fc6:
          bVar4 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          iStack_4 = 1;
          if (DAT_007a0b9c == 0) goto LAB_005f2fc6;
          EnterCriticalSection(DAT_007abfa0);
          bVar4 = true;
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,(int)pcVar6);
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(pcVar6);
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

