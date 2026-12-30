// FUN_00596690 at 00596690

void __thiscall FUN_00596690(void *this,char *param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  int iVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  char *pcVar14;
  int iStack_24;
  int local_20;
  int local_1c;
  uint uStack_18;
  
  iVar10 = 0;
  uVar11 = 0;
  if (*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2 != 0) {
    do {
      if (iVar10 != 0) goto LAB_00596766;
      iVar7 = uVar11 * 4;
      iVar6 = __stricmp((char *)**(undefined4 **)(*(int *)((int)this + 8) + iVar7),param_1);
      if ((iVar6 == 0) &&
         ((((char *)param_2[2] == (char *)0x0 ||
           (iVar6 = *(int *)(*(int *)((int)this + 8) + iVar7), *(int *)(iVar6 + 4) == 0)) ||
          (iVar6 = __stricmp((char *)param_2[2],*(char **)(iVar6 + 4)), iVar6 == 0)))) {
        iVar10 = *(int *)(iVar7 + *(int *)((int)this + 8));
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2));
    if (iVar10 != 0) {
LAB_00596766:
      (**(code **)(*param_2 + 0x24))(param_1,*(undefined4 *)(iVar10 + 0x18));
      uStack_18 = 0;
      if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2 != 0) {
        do {
          puVar5 = *(undefined4 **)(*(int *)(iVar10 + 8) + uStack_18 * 4);
          iVar7 = (**(code **)(*param_2 + 0x14))(puVar5[3]);
          if (iVar7 == 0) {
            uVar8 = (**(code **)(*param_2 + 0x18))(puVar5[3]);
            if (puVar5[4] == 0) {
              local_1c = 0;
            }
            else {
              local_1c = (**(code **)(*param_2 + 0x18))(puVar5[4]);
            }
            if (puVar5[1] == 0) {
              bVar12 = DAT_007a0b9c != 0;
              if (bVar12) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar9 = FUN_0057c460();
              if (bVar12) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              puVar9 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,puVar9);
              if (puVar9 == (undefined4 *)0x0) {
                puVar9 = (undefined4 *)0x0;
              }
              else {
                uVar11 = puVar5[2];
                puVar9[1] = puVar9[1] ^ (puVar9[1] ^ uVar11) & 1;
                *puVar9 = CJETDigitalAction::vftable;
                if (uVar11 == 0) {
                  uVar11 = puVar9[1] & 0xfffffffb;
                }
                else {
                  uVar11 = puVar9[1] | 4;
                }
                puVar9[1] = uVar11;
                puVar9[1] = puVar9[1] & 0xfffffff5;
                *puVar9 = CJETDigitalAction_DigitalControl::vftable;
                puVar9[2] = uVar8;
                FUN_005947f0((int)puVar9);
              }
              pcVar14 = (char *)*puVar5;
LAB_00596c8e:
              FUN_00594eb0((int)param_2,pcVar14,(int)puVar9);
              iVar10 = unaff_EBX;
            }
            else if (puVar5[1] == 1) {
              if (local_1c == 0) {
                bVar12 = DAT_007a0b9c != 0;
                if (bVar12) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                puVar9 = FUN_0057c460();
                if (bVar12) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                puVar9 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,puVar9);
                if (puVar9 == (undefined4 *)0x0) goto LAB_00596bdd;
                uVar2 = puVar5[8];
                uVar3 = puVar5[9];
                *puVar9 = CJETAnalogueAction_DigitalControl::vftable;
                puVar9[2] = uVar8;
                puVar9[3] = uVar2;
                puVar9[4] = uVar3;
                puVar9[1] = 0;
                FUN_00595040((int)param_2,(char *)*puVar5,(int)puVar9);
                iVar10 = unaff_EBX;
              }
              else {
                bVar12 = DAT_007a0b9c != 0;
                if (bVar12) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                puVar9 = FUN_0057c460();
                if (bVar12) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                puVar9 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,puVar9);
                if (puVar9 == (undefined4 *)0x0) {
LAB_00596bdd:
                  FUN_00595040((int)param_2,(char *)*puVar5,0);
                  iVar10 = unaff_EBX;
                }
                else {
                  uVar2 = puVar5[8];
                  uVar3 = puVar5[9];
                  puVar9[2] = uVar8;
                  *puVar9 = CJETAnalogueAction_DualDigitalControl::vftable;
                  puVar9[3] = local_1c;
                  puVar9[4] = uVar2;
                  puVar9[5] = uVar3;
                  puVar9[1] = 0;
                  FUN_00595040((int)param_2,(char *)*puVar5,(int)puVar9);
                  iVar10 = unaff_EBX;
                }
              }
            }
          }
          else if (iVar7 == 1) {
            if ((*(int *)(iStack_24 + 0x38) == 0) ||
               (iVar7 = __stricmp("STEERING",(char *)*puVar5), iVar7 != 0)) {
              uVar8 = (**(code **)(*param_2 + 0x1c))(puVar5[3]);
              if (puVar5[4] == 0) {
                local_20 = 0;
              }
              else {
                local_20 = (**(code **)(*param_2 + 0x1c))(puVar5[4]);
              }
              if (puVar5[1] == 0) {
                bVar12 = DAT_007a0b9c != 0;
                if (bVar12) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                puVar9 = FUN_0057c460();
                if (bVar12) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                puVar9 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,puVar9);
                if (puVar9 == (undefined4 *)0x0) {
                  puVar9 = (undefined4 *)0x0;
                  pcVar14 = (char *)*puVar5;
                }
                else {
                  uVar11 = puVar5[2];
                  uVar2 = puVar5[5];
                  uVar3 = puVar5[7];
                  puVar9[1] = puVar9[1] ^ (puVar9[1] ^ uVar11) & 1;
                  *puVar9 = CJETDigitalAction::vftable;
                  if (uVar11 == 0) {
                    uVar11 = puVar9[1] & 0xfffffffb;
                  }
                  else {
                    uVar11 = puVar9[1] | 4;
                  }
                  puVar9[1] = uVar11;
                  puVar9[1] = puVar9[1] & 0xfffffff5;
                  *puVar9 = CJETDigitalAction_AnalogueControl::vftable;
                  puVar9[2] = uVar8;
                  puVar9[3] = uVar2;
                  puVar9[4] = uVar3;
                  pcVar14 = (char *)*puVar5;
                }
                goto LAB_00596c8e;
              }
              if (puVar5[1] == 1) {
                if (local_20 == 0) {
                  bVar12 = DAT_007a0b9c != 0;
                  if (bVar12) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  puVar9 = FUN_0057c460();
                  if (bVar12) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                  puVar9 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,puVar9);
                  if (puVar9 == (undefined4 *)0x0) goto LAB_005969a1;
                  fVar13 = (float)puVar5[5];
                  fVar1 = (float)puVar5[6];
                  uVar2 = puVar5[8];
                  uVar3 = puVar5[9];
                  uVar4 = puVar5[7];
                  puVar9[1] = 0;
                  *puVar9 = CJETAnalogueAction_AnalogueControl::vftable;
                  puVar9[2] = uVar8;
                  puVar9[3] = fVar13;
                  if (fVar1 <= fVar13) {
                    fVar13 = 0.0;
                  }
                  else {
                    fVar13 = 1.0 / (fVar1 - fVar13);
                  }
                  puVar9[4] = fVar13;
                  puVar9[5] = uVar2;
                  puVar9[6] = uVar3;
                  puVar9[7] = uVar4;
                  puVar9[8] = 0;
                  FUN_00595040((int)param_2,(char *)*puVar5,(int)puVar9);
                  iVar10 = unaff_EBX;
                }
                else {
                  bVar12 = DAT_007a0b9c != 0;
                  if (bVar12) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  puVar9 = FUN_0057c460();
                  if (bVar12) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                  puVar9 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,puVar9);
                  if (puVar9 == (undefined4 *)0x0) {
LAB_005969a1:
                    FUN_00595040((int)param_2,(char *)*puVar5,0);
                    iVar10 = unaff_EBX;
                  }
                  else {
                    puVar9[1] = 0;
                    *puVar9 = CJETAnalogueAction_DualAnalogueControl::vftable;
                    puVar9[2] = uVar8;
                    puVar9[3] = local_20;
                    FUN_00595040((int)param_2,(char *)*puVar5,(int)puVar9);
                    iVar10 = unaff_EBX;
                  }
                }
              }
            }
            else {
              (**(code **)(*param_2 + 0x20))(puVar5[3]);
              if (puVar5[4] != 0) {
                (**(code **)(*param_2 + 0x20))(puVar5[4]);
              }
            }
          }
          uStack_18 = uStack_18 + 1;
        } while (uStack_18 < (uint)(*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) >> 2));
      }
      (**(code **)(*param_2 + 0x28))(param_1,*(undefined4 *)(iVar10 + 0x18),param_3);
      return;
    }
  }
  FUN_004320d2();
  return;
}

