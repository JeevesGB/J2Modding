// FUN_0053b5a0 at 0053b5a0

void FUN_0053b5a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  piVar2 = param_1;
  piVar1 = param_1 + 0x30;
  piVar6 = (int *)*piVar1;
  *param_1 = (int)CJETSndSourceDesc::vftable;
  if (piVar6 != (int *)param_1[0x31]) {
    do {
      piVar4 = (int *)*piVar6;
      if (piVar4 != (int *)piVar6[1]) {
        do {
          if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)*piVar4)(1);
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != (int *)piVar6[1]);
      }
      piVar6 = piVar6 + 4;
    } while (piVar6 != (int *)piVar2[0x31]);
  }
  if (piVar2[0x25] != 0) {
    FUN_0056e3b0(piVar2[0x25]);
  }
  FUN_0053c430(piVar1);
  FUN_0053c430(piVar2 + 0x2c);
  iVar7 = piVar2[0x26];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar7 = piVar2[0x1f];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar7 = piVar2[0x1b];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar7 = piVar2[0x17];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  if (piVar2[9] != 0) {
    iVar7 = (piVar2[10] - piVar2[9]) / 0x30;
    if (iVar7 != 0) {
      iVar5 = 0;
      do {
        FUN_005357f0((LPCRITICAL_SECTION)(piVar2[9] + iVar5));
        iVar5 = iVar5 + 0x30;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    bVar8 = DAT_007a0b9c != 0;
    iVar7 = piVar2[9];
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar7 = piVar2[5];
  if (iVar7 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  if (piVar2[1] != 0) {
    for (iVar7 = (piVar2[2] - piVar2[1]) / 0x90; iVar7 != 0; iVar7 = iVar7 + -1) {
      FUN_00535af0();
    }
    bVar8 = DAT_007a0b9c != 0;
    iVar7 = piVar2[1];
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 == 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        *piVar2 = (int)IJETSndSourceDesc::vftable;
        return;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar3,(int *)&param_1,iVar7);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar7);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  *piVar2 = (int)IJETSndSourceDesc::vftable;
  return;
}

