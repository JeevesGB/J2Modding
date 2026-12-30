// FUN_006764e0 at 006764e0

/* WARNING: Removing unreachable block (ram,0x006765b7) */
/* WARNING: Removing unreachable block (ram,0x006765d3) */
/* WARNING: Removing unreachable block (ram,0x006765e3) */

void __fastcall FUN_006764e0(undefined4 *param_1)

{
  int *piVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  void *unaff_EBX;
  char *unaff_EBP;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  int iStack_770;
  int *piStack_768;
  int *piStack_760;
  int *piStack_75c;
  int *piStack_758;
  int local_754;
  char acStack_750 [64];
  undefined1 auStack_710 [64];
  char acStack_6d0 [68];
  uint uStack_68c;
  uint uStack_688;
  int iStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  int aiStack_674 [9];
  char acStack_650 [64];
  char acStack_610 [76];
  char local_5c4 [436];
  char acStack_410 [1040];
  
  cVar8 = *in_EAX;
  pcVar2 = local_5c4;
  if (cVar8 != '\0') {
    do {
      *pcVar2 = cVar8;
      cVar8 = pcVar2[(int)(in_EAX + (1 - (int)local_5c4))];
      pcVar2 = pcVar2 + 1;
    } while (cVar8 != '\0');
  }
  *pcVar2 = '\0';
  iVar4 = 0;
  while (local_5c4[0] != '\0') {
    local_5c4[0] = local_5c4[iVar4 + 1];
    iVar4 = iVar4 + 1;
  }
  cVar8 = 'C';
  pcVar2 = local_5c4 + iVar4;
  do {
    *pcVar2 = cVar8;
    cVar8 = pcVar2[(int)("ComponentDef.txt" + (1 - (int)(local_5c4 + iVar4)))];
    pcVar2 = pcVar2 + 1;
  } while (cVar8 != '\0');
  *pcVar2 = '\0';
  uVar3 = FUN_00673500(in_EAX);
  piVar9 = &local_754;
  (**(code **)(*(int *)*param_1 + 8))(piVar9,uVar3,0);
  if (piStack_760 == (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0x24))(acStack_750,0x100);
    FUN_004320d2();
  }
  else {
    piStack_760[3] = piStack_760[3] + 1;
    FUN_006197b0((char *)piStack_760[1],piStack_760[2],(int)&stack0xfffff880);
    local_754 = FUN_00675dc0();
    while ((unaff_EBX != (void *)0x0 && (unaff_EBP < (char *)(iStack_770 + (int)unaff_EBX)))) {
      FUN_00619910();
      iVar4 = _strncmp(unaff_EBP,"[BeginComponent]",0x10);
      if (iVar4 != 0) break;
      FUN_00619820();
      FUN_00619910();
      uStack_680 = 0;
      iStack_684 = 0;
      uStack_67c = 0;
      aiStack_674[1] = 0;
      aiStack_674[0] = 0;
      aiStack_674[2] = 0;
      FUN_00676470();
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          while( true ) {
                            FUN_00619910();
                            iVar4 = _strncmp(unaff_EBP,"name",4);
                            if (iVar4 != 0) break;
                            FUN_00619820();
                            FUN_0061a380(acStack_750,0x40);
                          }
                          FUN_00619910();
                          iVar4 = _strncmp(unaff_EBP,"subname",7);
                          if (iVar4 != 0) break;
                          FUN_00619820();
                          FUN_0061a380(auStack_710,0x40);
                        }
                        FUN_00619910();
                        iVar4 = _strncmp(unaff_EBP,"hidden",6);
                        if (iVar4 != 0) break;
                        FUN_00619820();
                        uStack_688 = uStack_688 | 4;
                      }
                      FUN_00619910();
                      iVar4 = _strncmp(unaff_EBP,"unlock",6);
                      if (iVar4 != 0) break;
                      FUN_00619820();
                      iVar4 = FUN_0061a0a0((int)&stack0xfffff880);
                      uStack_68c = uStack_68c | 1 << ((byte)iVar4 & 0x1f);
                    }
                    FUN_00619910();
                    iVar4 = _strncmp(unaff_EBP,"cost",4);
                    if (iVar4 != 0) break;
                    FUN_00619820();
                    FUN_00619db0();
                  }
                  FUN_00619910();
                  iVar4 = _strncmp(unaff_EBP,"male",4);
                  if (iVar4 != 0) break;
                  FUN_00619820();
                  uStack_688 = uStack_688 | 1;
                }
                FUN_00619910();
                iVar4 = _strncmp(unaff_EBP,"female",6);
                if (iVar4 != 0) break;
                FUN_00619820();
                uStack_688 = uStack_688 | 2;
              }
              FUN_00619910();
              iVar4 = _strncmp(unaff_EBP,"skin",4);
              if (iVar4 != 0) break;
              FUN_00619820();
              FUN_0061a380(acStack_6d0,0x40);
              __strlwr(acStack_6d0);
            }
            FUN_00619910();
            iVar4 = _strncmp(unaff_EBP,"texture",7);
            if (iVar4 != 0) break;
            FUN_00619820();
            FUN_0061a380(acStack_610,0x40);
            FUN_0061a380(acStack_650,0x40);
            __strlwr(acStack_610);
            __strlwr(acStack_650);
            puVar5 = (undefined4 *)FUN_00673440(acStack_610,acStack_750);
            FUN_006922d0(puVar5);
          }
          iVar4 = FUN_00619c80("modify",1);
          if (iVar4 == 0) break;
          FUN_00675f70((int *)&piStack_75c,(int)&stack0xfffff880);
          piVar1 = piStack_75c;
          pcVar2 = acStack_750;
          iVar4 = 200 - (int)pcVar2;
          do {
            cVar8 = *pcVar2;
            pcVar2[(int)piStack_75c + iVar4] = cVar8;
            pcVar2 = pcVar2 + 1;
          } while (cVar8 != '\0');
          FUN_00691c10((int *)&piStack_75c);
          if (piVar1 != (int *)0x0) {
            uVar6 = InterlockedDecrement(piVar1 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar1 + 0xc))();
              }
              FUN_0056f130();
            }
            piStack_75c = (int *)0x0;
          }
        }
        iVar7 = FUN_00619c80("[EndComponent]",1);
        iVar4 = local_754;
        if (iVar7 != 0) break;
        iVar4 = FUN_0061a490(acStack_410,0x400,(int)piVar9);
        if (iVar4 == 0) {
          FUN_00619650("unknown in %s (line :%d)\n*** off end of file ***");
        }
        else {
          FUN_00619650("unknown in %s (line :%d)\n*** %s ***");
        }
        piVar9 = piStack_768;
        FUN_00579e90("unknown in %s (line :%d)");
      }
      iVar7 = *(int *)(local_754 + 0x48);
      if (*(int *)(local_754 + 0x44) == iVar7 * 0xec + *(int *)(local_754 + 0x40)) {
        uVar6 = ((uint)(iVar7 * 3) >> 1) + 1;
        if (iVar7 == 0) {
          uVar6 = 1;
        }
        FUN_00693c80(uVar6);
      }
      puVar5 = *(undefined4 **)(iVar4 + 0x44);
      *(undefined4 **)(iVar4 + 0x44) = puVar5 + 0x3b;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00692b60(puVar5,(undefined4 *)acStack_750);
      }
      FUN_0066d080(aiStack_674);
      iVar4 = iStack_684;
      if (iStack_684 != 0) {
        bVar10 = DAT_007a0b9c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar4 == 0) {
          if (bVar10) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        else {
          bVar11 = DAT_007a0b9c != 0;
          if (bVar11) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&piStack_758,iVar4);
          if (bVar11) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*piStack_758 + 0x30))(iVar4);
          piStack_758 = (int *)0x0;
          FUN_00574ba0();
          if (bVar10) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
      }
    }
    piStack_760[3] = piStack_760[3] + -1;
    piVar9 = (int *)(*(int *)(*piStack_760 + 4) + (int)piStack_760);
    uVar6 = InterlockedDecrement(piVar9 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((unaff_EBX != (void *)0x0) && (piStack_768 == (int *)0x0)) {
    _free(unaff_EBX);
  }
  return;
}

