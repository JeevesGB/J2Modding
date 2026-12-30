// FUN_00638070 at 00638070

void FUN_00638070(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  int *local_14;
  int *piStack_10;
  int *local_c;
  
  *(undefined ***)(in_EAX + -0x44) = CTextParser::vftable;
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x40) + 4) + -0x40 + in_EAX) = CTextParser::vftable;
  piVar4 = *(int **)(in_EAX + -0x24);
  if (piVar4 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar4 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + -0x24) = 0;
  }
  local_14 = (int *)**(int **)(in_EAX + -0x14);
  piVar4 = (int *)(in_EAX + -0x14);
  local_c = piVar4;
  if (local_14 != *(int **)(in_EAX + -0x14)) {
    do {
      bVar5 = DAT_007a0b9c != 0;
      iVar1 = local_14[2];
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 == 0) {
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      else {
        bVar6 = DAT_007a0b9c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&piStack_10,iVar1);
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_10 + 0x30))(iVar1);
        piStack_10 = (int *)0x0;
        FUN_00574ba0();
        piVar4 = local_c;
        if (bVar5) {
          LeaveCriticalSection(DAT_007abfa0);
          piVar4 = local_c;
        }
      }
      local_14 = (int *)*local_14;
    } while (local_14 != (int *)*piVar4);
  }
  FUN_0052fff0(piVar4);
  if (*piVar4 != 0) {
    FUN_0056e3b0(*piVar4);
  }
  FUN_006379b0((int)piVar4);
  return;
}

