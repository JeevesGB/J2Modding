// FUN_004ec713 at 004ec713

void FUN_004ec713(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_84 [4];
  uint local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  char local_70 [31];
  char cStack_51;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_84;
  iVar7 = *(int *)(DAT_007a08e8 + 0x84);
  local_74 = iVar7;
  FUN_00554130(*(int *)(param_1 + 0x84));
  FUN_00564870(*(int *)(param_1 + 0x94),-1);
  switch(*(undefined4 *)(param_1 + 0x88)) {
  case 1:
    pcVar9 = "GADGETICONS_MOD_EXHAUST";
    break;
  case 2:
    pcVar9 = "GADGETICONS_MOD_TRANS";
    break;
  case 3:
  case 6:
    pcVar9 = "GADGETICONS_MOD_TURBO";
    break;
  case 4:
    pcVar9 = "GADGETICONS_MOD_NOS";
    break;
  default:
    pcVar9 = "GADGETICONS_MOD_INDUC";
    break;
  case 7:
  case 8:
    pcVar9 = "GADGETICONS_MOD_ENGINE";
    break;
  case 9:
    pcVar9 = "GADGETICONS_MOD_SUS";
    break;
  case 10:
    pcVar9 = "GADGETICONS_MOD_BRAKE";
    break;
  case 0xb:
    pcVar9 = "GADGETICONS_MOD_TYRES";
  }
  FUN_00548270(pcVar9);
  piVar1 = (int *)(*(int *)(param_1 + 0x88) * 0x18 + 0x214 + iVar7);
  local_78 = *(undefined4 *)(DAT_007a08e8 + 0x80);
  local_80 = *(uint *)**(undefined4 **)(param_1 + 0xc) >> 8 & 0x7f;
  iVar7 = piVar1[1] - *piVar1 >> 2;
  local_7c = iVar7;
  uVar3 = FUN_00463b8d("BMW");
  this = extraout_ECX;
  if (local_80 == uVar3) {
LAB_004ec82f:
    local_7c = 1;
    iVar7 = 1;
  }
  else {
    local_80 = *(uint *)**(undefined4 **)(param_1 + 0xc) >> 8 & 0x7f;
    uVar3 = FUN_00463b8d("MINI");
    this = extraout_ECX_00;
    if (local_80 == uVar3) goto LAB_004ec82f;
  }
  local_80 = 0;
  if (0 < iVar7) {
    do {
      builtin_strncpy(local_50,"carmenulogos_",0xe);
      uVar3 = *(uint *)**(undefined4 **)(param_1 + 0xc);
      uVar4 = FUN_00463b8d("BMW");
      if ((uVar3 >> 8 & 0x7f) == uVar4) {
        pcVar9 = &cStack_51;
        do {
          pcVar5 = pcVar9;
          pcVar9 = pcVar5 + 1;
        } while (pcVar5[1] != '\0');
        builtin_strncpy(pcVar5 + 1,"BMW",4);
      }
      else {
        uVar3 = *(uint *)**(undefined4 **)(param_1 + 0xc);
        uVar4 = FUN_00463b8d("MINI");
        if ((uVar3 >> 8 & 0x7f) == uVar4) {
          pcVar9 = &cStack_51;
          do {
            pcVar5 = pcVar9;
            pcVar9 = pcVar5 + 1;
          } while (pcVar5[1] != '\0');
          builtin_strncpy(pcVar5 + 1,"MINI",5);
        }
        else {
          pcVar5 = FUN_004683ce(local_74);
          pcVar9 = pcVar5;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          pcVar8 = &cStack_51;
          do {
            pcVar6 = pcVar8 + 1;
            pcVar8 = pcVar8 + 1;
          } while (*pcVar6 != '\0');
          pcVar6 = pcVar5;
          for (uVar3 = (uint)((int)pcVar9 - (int)pcVar5) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
            pcVar6 = pcVar6 + 4;
            pcVar8 = pcVar8 + 4;
          }
          for (uVar3 = (int)pcVar9 - (int)pcVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
        }
      }
      FUN_00554d50(*(int *)(param_1 + 0x84),local_50,local_50,0,(float)(int)local_80,local_50,0,-1);
      local_80 = local_80 + 1;
      this = extraout_ECX_01;
    } while ((int)local_80 < local_7c);
  }
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54) != 0) {
    FUN_00460b9b(this,*(undefined4 *)(param_1 + 0x88));
    goto LAB_004eca19;
  }
  FUN_00570060(local_70,(char *)(param_1 + 0xb8));
  iVar7 = *(int *)(param_1 + 0x88);
  if (iVar7 < 5) {
    if (iVar7 == 4) {
      pcVar9 = "_NITRO";
    }
    else if (iVar7 == 0) {
      pcVar9 = "_FILTER";
    }
    else if (iVar7 == 1) {
      pcVar9 = "_DOWNPIPE";
    }
    else if (iVar7 == 2) {
      pcVar9 = "_GEARBOX";
    }
    else {
      if (iVar7 != 3) goto LAB_004ec9cf;
      pcVar9 = "_TURBO";
    }
LAB_004ec9c6:
    FUN_005700f0(local_70,pcVar9);
  }
  else {
    if (iVar7 == 9) {
      pcVar9 = "_STRUTS";
      goto LAB_004ec9c6;
    }
    if (iVar7 == 10) {
      pcVar9 = "_BRAKES";
      goto LAB_004ec9c6;
    }
    if (iVar7 == 0xb) {
      pcVar9 = "_TYRES";
      goto LAB_004ec9c6;
    }
  }
LAB_004ec9cf:
  iVar7 = 0;
  pcVar9 = "MODHIGHLIGHT";
  FUN_00408cd6();
  FUN_0040119c();
  iVar7 = FUN_0056a1a0(pcVar9,iVar7);
  FUN_00548270(local_70);
  iVar7 = *(int *)(iVar7 + 0x40);
  if (iVar7 != 0) {
    *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) & 0xfffffff9;
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0x28) = 0;
  }
LAB_004eca19:
  __security_check_cookie(local_c ^ (uint)auStack_84);
  return;
}

