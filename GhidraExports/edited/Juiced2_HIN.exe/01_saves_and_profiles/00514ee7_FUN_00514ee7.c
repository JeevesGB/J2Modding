// FUN_00514ee7 at 00514ee7

void __thiscall FUN_00514ee7(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  void *this_00;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  undefined4 extraout_ECX_02;
  undefined1 *puVar9;
  float fVar10;
  char *pcVar11;
  int local_f4;
  undefined1 *puStack_f0;
  int local_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint auStack_d8 [4];
  int aiStack_c8 [4];
  int aiStack_b8 [4];
  int aiStack_a8 [4];
  int aiStack_98 [4];
  int aiStack_88 [4];
  char acStack_78 [64];
  short asStack_38 [22];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_f4;
  local_ec = *(int *)((int)this + 0x10);
  local_f4 = param_1;
  iVar4 = FUN_005944d0();
  if (iVar4 != local_ec) {
    *(uint *)((int)this + 0x10) = (uint)(local_ec == 0);
    FUN_00515746((int)this);
  }
  iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar4 != 0) goto LAB_0051572c;
  piVar1 = (int *)((int)this + 0x48);
  if (*piVar1 != -1) {
    if (*piVar1 != 1) {
      *piVar1 = -1;
      goto LAB_00514fd1;
    }
    FUN_0040cb25((char *)((int)this + 0x18));
    FUN_0040cb25("");
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 100))((char *)((int)this + 0x18));
    pcVar11 = "NewSaveGame";
LAB_00514fbc:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar11);
    goto LAB_0051572c;
  }
LAB_00514fd1:
  if (*(int *)((int)this + 0x44) == 0) {
    if (*(int *)((int)this + 0x40) != 0) {
      iVar4 = FUN_00415416();
      if (iVar4 == 0) goto LAB_0051572c;
      *(undefined4 *)((int)this + 0x40) = 0;
      FUN_004152a3(this_00,"CarRearToMain",0,0,0);
      pcVar11 = "CreateOrLoadSave";
      goto LAB_00514fbc;
    }
    puStack_f0 = *(undefined1 **)(param_1 + 0x148);
    if (*(int *)((int)this + 0x14) != 0) {
      if ((puStack_f0 == (undefined1 *)0x1) || (puStack_f0 == (undefined1 *)0x2)) {
        *(undefined4 *)((int)this + 0x14) = 0;
        pcVar11 = (char *)((int)this + 0x18);
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0x20) = 0;
        *(undefined4 *)((int)this + 0x24) = 0;
        FUN_00570060(pcVar11,"A");
        FUN_005520a0(0,0);
        goto LAB_0051572c;
      }
      if ((*(int *)((int)this + 0x14) != 0) &&
         ((puStack_f0 == (undefined1 *)0x3 || (puStack_f0 == &DAT_00000004)))) {
        *(undefined4 *)((int)this + 0x14) = 0;
      }
    }
    FUN_00515791(puStack_f0,&puStack_f0);
    fVar3 = DAT_0078f290;
    fVar10 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x34);
    *(float *)((int)this + 0x34) = fVar10;
    if ((fVar10 <= fVar3) || (*(int *)((int)this + 0x38) == 0)) {
      if ((0.05 < fVar10) && (*(int *)((int)this + 0x38) == 0)) {
        *(undefined4 *)((int)this + 0x38) = 1;
        goto LAB_0051521e;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x38) = 0;
LAB_0051521e:
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    FUN_0040c3c2(&uStack_e8);
    FUN_0040c480(&uStack_e8);
    FUN_00561300(1,&uStack_e8,-1);
    if ((*(char *)((int)this + 0x18) == '\0') || (*(char *)((int)this + 0x18) == ' ')) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar5 = *pbVar5 | 1;
    }
    else {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar5 = *pbVar5 & 0xfe;
    }
    if (puStack_f0 == &DAT_00000005) {
      if ((*(char *)((int)this + 0x18) != '\0') && (*(char *)((int)this + 0x18) != ' ')) {
        FUN_005520a0(0,0);
        *(undefined4 *)((int)this + 0x44) = 1;
        goto LAB_00515723;
      }
    }
    else {
      if (puStack_f0 == (undefined1 *)0x3) {
        if (*(char *)((int)this + 0x19) == '\0') {
          FUN_005520a0(0,0);
          param_1 = local_f4;
          goto LAB_00515335;
        }
        if (0 < *(int *)((int)this + 0x30)) {
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
      }
      else {
LAB_00515335:
        if (puStack_f0 != (undefined1 *)0xc) {
          if (puStack_f0 == (undefined1 *)0x6) {
            if (0xe < *(int *)((int)this + 0x3c)) goto LAB_00515568;
            if (*(int *)((int)this + 0x30) < 0x10) {
              puVar6 = (undefined1 *)((int)this + 0x28);
              do {
                puVar9 = puVar6 + -1;
                *puVar6 = *puVar9;
                puVar6 = puVar9;
              } while (*(int *)((int)this + 0x30) <= (int)(puVar9 + (-0x19 - (int)this)));
            }
            *(undefined1 *)((int)this + *(int *)((int)this + 0x30) + 0x18) = 0x41;
            FUN_005520a0(0,0);
          }
          if (puStack_f0 == &DAT_00000004) {
            iVar4 = *(int *)((int)this + 0x30);
            if (0xd < iVar4) {
              FUN_005520a0(0,0);
              goto LAB_005154b2;
            }
            if ((*(char *)((int)this + iVar4 + 0x18) != ' ') || (iVar4 != 0)) {
              if (*(char *)((int)this + iVar4 + 0x19) == '\0') {
                *(undefined1 *)((int)this + iVar4 + 0x19) = 0x41;
              }
              *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + 1;
              *(undefined4 *)((int)this + 0x34) = 0;
              *(undefined4 *)((int)this + 0x38) = 1;
            }
          }
          else {
LAB_005154b2:
            if (puStack_f0 == (undefined1 *)0x1) {
              if (*(int *)((int)this + 0x30) < 0) goto LAB_00515568;
              pcVar11 = (char *)((int)this + *(int *)((int)this + 0x30) + 0x18);
              cVar2 = *pcVar11;
              if (cVar2 == 'Z') {
                *pcVar11 = '0';
              }
              else if (cVar2 == '9') {
                *pcVar11 = ' ';
              }
              else if (cVar2 == ' ') {
                *pcVar11 = 'A';
              }
              else {
                *pcVar11 = *pcVar11 + '\x01';
              }
              *(undefined4 *)((int)this + 0x34) = 0;
              *(undefined4 *)((int)this + 0x38) = 1;
              FUN_005520a0(0,0);
            }
            if ((puStack_f0 != (undefined1 *)0x2) || (*(int *)((int)this + 0x30) < 0))
            goto LAB_00515568;
            pcVar11 = (char *)((int)this + *(int *)((int)this + 0x30) + 0x18);
            cVar2 = *pcVar11;
            if (cVar2 == 'A') {
              *pcVar11 = ' ';
            }
            else if (cVar2 == ' ') {
              *pcVar11 = '9';
            }
            else if (cVar2 == '0') {
              *pcVar11 = 'Z';
            }
            else {
              *pcVar11 = *pcVar11 + -1;
            }
            *(undefined4 *)((int)this + 0x34) = 0;
            *(undefined4 *)((int)this + 0x38) = 1;
          }
          FUN_005520a0(0,0);
          goto LAB_00515568;
        }
        if (*(char *)((int)this + 0x19) == '\0') {
          *(undefined4 *)((int)this + 0x40) = 1;
          FUN_004d4658();
          *(undefined4 *)(param_1 + 0x140) = 1;
          pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          iVar4 = 6;
          do {
            *pbVar5 = *pbVar5 | 1;
            pbVar5 = pbVar5 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          FUN_004152a3((void *)0x0,"MonitorToCarRear",0,0,0);
          FUN_005520a0(0,0);
          goto LAB_00515723;
        }
        iVar4 = *(int *)((int)this + 0x30);
        if (iVar4 < 0xe) {
          puVar6 = (undefined1 *)((int)this + iVar4 + 0x19);
          puVar9 = (undefined1 *)((int)this + iVar4 + 0x18);
          for (iVar7 = 0xe - iVar4; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar9 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        *(undefined1 *)((int)this + 0x26) = 0;
        while (*(char *)((int)this + *(int *)((int)this + 0x30) + 0x18) == '\0') {
          *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + -1;
        }
      }
      FUN_005520a0(0,0);
      *(undefined4 *)((int)this + 0x34) = 0;
      *(undefined4 *)((int)this + 0x38) = 1;
    }
LAB_00515568:
    puStack_f0 = (undefined1 *)FUN_0056a1a0("NAME",0);
    local_f4 = FUN_0056a1a0("NAME_HIGH",0);
    FUN_00564ad0((int)puStack_f0);
    FUN_00564ad0(local_f4);
    *(undefined4 *)((int)this + 0x3c) = 0;
    pcVar11 = (char *)((int)this + 0x18);
    local_ec = -0x18 - (int)this;
    uVar8 = extraout_ECX;
    do {
      if (*pcVar11 == '\0') {
        FUN_0040c3eb(auStack_d8);
        FUN_00564a60((int)puStack_f0);
        if (auStack_d8[0] != 0) {
          FUN_0056e3b0(auStack_d8[0]);
        }
        FUN_0040c3eb(aiStack_c8);
        FUN_00564a60(local_f4);
        iVar4 = aiStack_c8[0];
LAB_00515702:
        uVar8 = 0;
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
          uVar8 = extraout_ECX_02;
        }
      }
      else {
        if ((pcVar11 + local_ec != *(char **)((int)this + 0x30)) ||
           (*(int *)((int)this + 0x38) == 0)) {
          *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 1;
          FUN_00570730(uVar8,acStack_78,"%c");
          FUN_0040c3eb(aiStack_b8);
          FUN_00564a60((int)puStack_f0);
          if (aiStack_b8[0] != 0) {
            FUN_0056e3b0(aiStack_b8[0]);
          }
          FUN_0040c3eb(aiStack_a8);
          FUN_00564a60(local_f4);
          iVar4 = aiStack_a8[0];
          goto LAB_00515702;
        }
        FUN_0040c3eb(aiStack_88);
        FUN_00564a60((int)puStack_f0);
        uVar8 = 0;
        if (aiStack_88[0] != 0) {
          FUN_0056e3b0(aiStack_88[0]);
          uVar8 = extraout_ECX_00;
        }
        if (*pcVar11 == ' ') {
          FUN_00570730(uVar8,acStack_78,"-");
        }
        else {
          FUN_00570730(uVar8,acStack_78,"%c");
        }
        FUN_0040c3eb(aiStack_98);
        FUN_00564a60(local_f4);
        uVar8 = 0;
        if (aiStack_98[0] != 0) {
          FUN_0056e3b0(aiStack_98[0]);
          uVar8 = extraout_ECX_01;
        }
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 1;
      }
      pcVar11 = pcVar11 + 1;
    } while ((int)(pcVar11 + local_ec) < 0xf);
  }
  else {
    *(undefined4 *)((int)this + 0x44) = 0;
    FUN_00570080(asStack_38,(char *)((int)this + 0x18));
    iVar4 = FUN_0040ab53(asStack_38);
    if (iVar4 == 0) {
      FUN_0040c3c2(&uStack_e8);
      uStack_e4 = uStack_e8;
      FUN_0040c4c2(&uStack_e8);
      FUN_0040c4c2(&uStack_e8);
      FUN_0040c515(&uStack_e8);
      FUN_0040c436(aiStack_c8);
      FUN_0040c436(auStack_d8);
      FUN_005513a0(4,(int *)&uStack_e8,auStack_d8,aiStack_c8,piVar1,0);
      if (auStack_d8[0] != 0) {
        FUN_0056e3b0(auStack_d8[0]);
      }
      if (aiStack_c8[0] != 0) {
        FUN_0056e3b0(aiStack_c8[0]);
      }
    }
    else {
      FUN_0040c3eb(auStack_d8);
      FUN_0040c3eb(aiStack_c8);
      FUN_0040c436(&uStack_e8);
      FUN_005513a0(2,(int *)&uStack_e8,aiStack_c8,auStack_d8,0,0);
      if (uStack_e8 != 0) {
        FUN_0056e3b0(uStack_e8);
      }
      uStack_e8 = auStack_d8[0];
      if (aiStack_c8[0] != 0) {
        FUN_0056e3b0(aiStack_c8[0]);
        uStack_e8 = auStack_d8[0];
      }
    }
  }
LAB_00515723:
  if (uStack_e8 != 0) {
    FUN_0056e3b0(uStack_e8);
  }
LAB_0051572c:
  __security_check_cookie(local_c ^ (uint)&local_f4);
  return;
}

