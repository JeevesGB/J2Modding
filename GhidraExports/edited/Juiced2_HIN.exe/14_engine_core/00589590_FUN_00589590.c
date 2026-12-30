// FUN_00589590 at 00589590

void FUN_00589590(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  piVar4 = param_1;
  iVar8 = *param_1;
  if ((param_2 == *(int *)(iVar8 + 8)) && (param_3 == iVar8)) {
    if (param_1[1] != 0) {
      FUN_0056ff50(param_1,*(int *)(iVar8 + 4));
      *(int *)(*piVar4 + 8) = *piVar4;
      *(undefined4 *)(*piVar4 + 4) = 0;
      *(int *)(*piVar4 + 0xc) = *piVar4;
      piVar4[1] = 0;
      return;
    }
  }
  else {
    iVar8 = param_2;
    if (param_2 != param_3) {
      do {
        iVar7 = *(int *)(iVar8 + 0xc);
        if (iVar7 == 0) {
          iVar7 = *(int *)(iVar8 + 4);
          if (iVar8 == *(int *)(iVar7 + 0xc)) {
            do {
              iVar8 = iVar7;
              iVar7 = *(int *)(iVar8 + 4);
            } while (iVar8 == *(int *)(iVar7 + 0xc));
          }
          if (*(int *)(iVar8 + 0xc) != iVar7) {
            iVar8 = iVar7;
          }
        }
        else {
          for (iVar3 = *(int *)(iVar7 + 8); iVar8 = iVar7, iVar3 != 0; iVar3 = *(int *)(iVar3 + 8))
          {
            iVar7 = iVar3;
          }
        }
        iVar7 = *piVar4;
        pcVar5 = FUN_0042b375((undefined4 *)(iVar7 + 4),(undefined4 *)(iVar7 + 8),
                              (undefined4 *)(iVar7 + 0xc));
        if (pcVar5 != (char *)0x0) {
          if (DAT_007a0b9c == 0) {
            bVar2 = false;
LAB_00589687:
            bVar1 = false;
          }
          else {
            EnterCriticalSection(DAT_007abfa0);
            bVar2 = true;
            if (DAT_007a0b9c == 0) goto LAB_00589687;
            EnterCriticalSection(DAT_007abfa0);
            bVar1 = true;
          }
          puVar6 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar6,(int *)&param_1,(int)pcVar5);
          if (bVar1) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*param_1 + 0x30))(pcVar5);
          param_1 = (int *)0x0;
          FUN_00574ba0();
          if (bVar2) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        piVar4[1] = piVar4[1] + -1;
      } while (iVar8 != param_3);
    }
  }
  return;
}

