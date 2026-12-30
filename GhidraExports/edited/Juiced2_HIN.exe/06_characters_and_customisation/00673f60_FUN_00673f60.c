// FUN_00673f60 at 00673f60

/* WARNING: Removing unreachable block (ram,0x00674071) */
/* WARNING: Removing unreachable block (ram,0x00674089) */
/* WARNING: Removing unreachable block (ram,0x00674095) */
/* WARNING: Removing unreachable block (ram,0x0067409e) */
/* WARNING: Removing unreachable block (ram,0x006740a3) */

undefined4 FUN_00673f60(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  int *unaff_EBP;
  int *piVar8;
  undefined4 in_XMM0_Da;
  void **ppvVar9;
  char *pcStack_12c;
  void *local_128;
  undefined **local_124;
  int iStack_120;
  undefined4 local_11c;
  int iStack_118;
  undefined4 local_114;
  char local_104 [252];
  undefined4 *puStack_8;
  
  cVar6 = *param_2;
  local_124 = ASCIIBUFFER::vftable;
  local_11c = 0;
  local_114 = 0;
  pcVar7 = (char *)(param_1 + 0x8e);
  pcVar1 = pcVar7;
  if (cVar6 != '\0') {
    do {
      *pcVar1 = cVar6;
      cVar6 = pcVar1[(int)(param_2 + (1 - (int)pcVar7))];
      pcVar1 = pcVar1 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar1 = '\0';
  pcVar1 = (char *)FUN_00673500("characterDefs");
  pcVar7 = local_104;
  cVar6 = *pcVar1;
  while (cVar6 != '\0') {
    pcVar1 = pcVar1 + 1;
    *pcVar7 = cVar6;
    pcVar7 = pcVar7 + 1;
    cVar6 = *pcVar1;
  }
  *pcVar7 = '\0';
  iVar2 = 0;
  while (local_104[0] != '\0') {
    local_104[0] = local_104[iVar2 + 1];
    iVar2 = iVar2 + 1;
  }
  cVar6 = '.';
  pcVar7 = local_104 + iVar2;
  do {
    *pcVar7 = cVar6;
    cVar6 = pcVar7[0x73b305 - (int)(local_104 + iVar2)];
    pcVar7 = pcVar7 + 1;
  } while (cVar6 != '\0');
  *pcVar7 = '\0';
  *(undefined1 *)(param_1 + 0x35) = 0;
  cVar6 = 'b';
  pcVar7 = (char *)(param_1 + 0x15);
  do {
    *pcVar7 = cVar6;
    cVar6 = pcVar7[(int)("basemesh" + (1 - (int)(param_1 + 0x15)))];
    pcVar7 = pcVar7 + 1;
  } while (cVar6 != '\0');
  *pcVar7 = '\0';
  param_1[0x8d] = 0;
  ppvVar9 = &local_128;
  (**(code **)(*DAT_007c8c4c + 8))(ppvVar9,local_104,0);
  if (unaff_EBP == (int *)0x0) {
    FUN_004320d2();
    DebugBreak();
    if ((local_128 != (void *)0x0) && (iStack_118 == 0)) {
      _free(local_128);
    }
    return 0;
  }
  unaff_EBP[3] = unaff_EBP[3] + 1;
  FUN_006197b0((char *)unaff_EBP[1],unaff_EBP[2],(int)&stack0xfffffed0);
  while ((local_128 != (void *)0x0 && (pcStack_12c < (char *)(iStack_120 + (int)local_128)))) {
    FUN_00619910();
    iVar2 = _strncmp(pcStack_12c,"FEMALE",6);
    if (iVar2 == 0) {
      FUN_00619820();
      param_1[0x8d] = 1;
    }
    else {
      FUN_00619910();
      iVar2 = _strncmp(pcStack_12c,"MALE",4);
      if (iVar2 == 0) {
        FUN_00619820();
        param_1[0x8d] = 0;
      }
      else {
        FUN_00619910();
        iVar2 = _strncmp(pcStack_12c,"skeleton",8);
        if (iVar2 == 0) {
          FUN_00619820();
          FUN_0061a490((char *)(param_1 + 0x15),0x7f,(int)ppvVar9);
        }
        else {
          FUN_00619910();
          iVar2 = _strncmp(pcStack_12c,"MORPH_ATTRIBUTES",0x10);
          if (iVar2 == 0) {
            FUN_00619820();
            iVar2 = FUN_0061a120();
            if (iVar2 != 0x38) {
              FUN_004320d2();
            }
            if (0 < iVar2) {
              do {
                FUN_0061a270();
                uVar3 = FUN_006737c0();
                if (-1 < (int)uVar3) {
                  FUN_00619db0();
                  param_1[uVar3 + 0x55] = in_XMM0_Da;
                }
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
          }
          else {
            FUN_00619910();
            iVar2 = _strncmp(pcStack_12c,"SOUND_BANK",10);
            if (iVar2 == 0) {
              FUN_00619820();
              FUN_00619910();
              pcVar7 = FUN_0061a270();
              FUN_00570060((char *)(param_1 + 0x35),pcVar7);
            }
            else {
              iVar2 = FUN_00619c80("Components",1);
              if (iVar2 == 0) break;
              iVar2 = FUN_0061a120();
              if (0 < iVar2) {
                do {
                  FUN_0061a270();
                  iVar4 = FUN_00674870();
                  FUN_00675d40((&PTR_DAT_00768748)[iVar4]);
                  pcVar7 = FUN_0061a270();
                  iVar5 = FUN_00675cd0(pcVar7);
                  puStack_8[iVar4 + 1] = iVar5;
                  iVar4 = FUN_00619f50();
                  if (iVar4 != 0) {
                    FUN_00619db0();
                  }
                  iVar2 = iVar2 + -1;
                  param_1 = puStack_8;
                } while (iVar2 != 0);
              }
            }
          }
        }
      }
    }
  }
  unaff_EBP[3] = unaff_EBP[3] + -1;
  *param_1 = 1;
  piVar8 = (int *)(*(int *)(*unaff_EBP + 4) + (int)unaff_EBP);
  uVar3 = InterlockedDecrement(piVar8 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar8 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((local_128 != (void *)0x0) && (iStack_118 == 0)) {
    _free(local_128);
  }
  return 1;
}

