// FUN_00780b3c at 00780b3c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00780b3c(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EBX;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_818 [512];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x780b49;
  local_14 = 0;
  pcVar3 = (char *)param_1[1];
  iVar4 = 9;
  bVar10 = true;
  pcVar7 = pcVar3;
  pcVar8 = s_language_00c86768;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar10 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar10);
  if (bVar10) {
    if (*param_2 == 0) {
      iVar4 = FUN_0076c5a6(param_1[2],0);
      *param_2 = iVar4;
      if (iVar4 != 0) {
        return 1;
      }
      FUN_00762a94(0x22,0x96,0x6e,s___crypto_x509v3_v3_pci_c_00c8674c,0x5b);
      uVar12 = param_1[2];
      goto LAB_00780b8a;
    }
    uVar13 = 0x55;
    uVar12 = 0x9b;
  }
  else {
    iVar4 = 8;
    bVar10 = true;
    pcVar7 = pcVar3;
    pcVar8 = s_pathlen_00c8564c;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar10 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar4 = 7;
      bVar10 = true;
      pcVar7 = s_policy_00c855dc;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar10 = *pcVar3 == *pcVar7;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar10);
      if (!bVar10) {
        return 1;
      }
      local_c = 0;
      if (*unaff_EBX == 0) {
        iVar4 = FUN_00766421();
        *unaff_EBX = iVar4;
        if (iVar4 == 0) {
          uVar13 = 0x78;
          uVar12 = 0x41;
          goto LAB_00780b78;
        }
        local_14 = 1;
      }
      iVar4 = _strncmp((char *)param_1[2],&DAT_00c86744,4);
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)FUN_00777e8a(param_1[2] + 4,&local_8);
        if (puVar2 == (undefined4 *)0x0) goto LAB_00780ec8;
        local_c = FUN_00763627(((int *)*unaff_EBX)[2],local_8 + 1 + *(int *)*unaff_EBX,
                               s___crypto_x509v3_v3_pci_c_00c8674c,0x86);
        if (local_c != 0) {
          *(int *)(*unaff_EBX + 8) = local_c;
LAB_00780e29:
          puVar9 = (undefined4 *)(((int *)*unaff_EBX)[2] + *(int *)*unaff_EBX);
          for (uVar6 = local_8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = local_8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar2;
            puVar2 = (undefined4 *)((int)puVar2 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          *(int *)*unaff_EBX = *(int *)*unaff_EBX + local_8;
          *(undefined1 *)(((int *)*unaff_EBX)[2] + *(int *)*unaff_EBX) = 0;
LAB_00780e53:
          if (local_c != 0) {
            return 1;
          }
        }
LAB_00780e60:
        FUN_00762a94(0x22,0x96,0x41,s___crypto_x509v3_v3_pci_c_00c8674c,0xca);
        uVar12 = param_1[2];
        uVar13 = param_1[1];
        uVar11 = *param_1;
      }
      else {
        iVar4 = _strncmp((char *)param_1[2],s_file__00c8673c,5);
        if (iVar4 == 0) {
          local_10 = FUN_0076b820(param_1[2] + 5,&DAT_00c8031c);
          if (local_10 != 0) {
            do {
              while( true ) {
                uVar6 = FUN_00761d53(local_10,local_818,0x800);
                local_18 = uVar6;
                if ((int)uVar6 < 1) break;
                local_c = FUN_00763627(((int *)*unaff_EBX)[2],uVar6 + 1 + *(int *)*unaff_EBX,
                                       s___crypto_x509v3_v3_pci_c_00c8674c,0xa1);
                if (local_c == 0) {
LAB_00780db1:
                  if ((int)uVar6 < 0) {
                    uVar13 = 0xaf;
                    goto LAB_00780dbe;
                  }
                  goto LAB_00780e53;
                }
                *(int *)(*unaff_EBX + 8) = local_c;
                puVar2 = local_818;
                puVar9 = (undefined4 *)(((int *)*unaff_EBX)[2] + *(int *)*unaff_EBX);
                for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *puVar9 = *puVar2;
                  puVar2 = puVar2 + 1;
                  puVar9 = puVar9 + 1;
                }
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(undefined1 *)puVar9 = *(undefined1 *)puVar2;
                  puVar2 = (undefined4 *)((int)puVar2 + 1);
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                }
                *(int *)*unaff_EBX = *(int *)*unaff_EBX + local_18;
                *(undefined1 *)(((int *)*unaff_EBX)[2] + *(int *)*unaff_EBX) = 0;
              }
              if (uVar6 != 0) goto LAB_00780db1;
            } while ((*(byte *)(local_10 + 0x14) & 8) != 0);
            goto LAB_00780e53;
          }
          uVar13 = 0x97;
LAB_00780dbe:
          uVar12 = 0x20;
        }
        else {
          iVar4 = _strncmp((char *)param_1[2],s_text__00c86734,5);
          if (iVar4 == 0) {
            pcVar3 = (char *)(param_1[2] + 5);
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            local_8 = (int)pcVar3 - (param_1[2] + 6);
            local_c = FUN_00763627(((int *)*unaff_EBX)[2],local_8 + 1 + *(int *)*unaff_EBX,
                                   s___crypto_x509v3_v3_pci_c_00c8674c,0xb8);
            if (local_c != 0) {
              *(int *)(*unaff_EBX + 8) = local_c;
              puVar2 = (undefined4 *)(param_1[2] + 5);
              goto LAB_00780e29;
            }
            goto LAB_00780e60;
          }
          uVar13 = 0xc4;
          uVar12 = 0x98;
        }
        FUN_00762a94(0x22,0x96,uVar12,s___crypto_x509v3_v3_pci_c_00c8674c,uVar13);
        uVar12 = param_1[2];
        uVar13 = param_1[1];
        uVar11 = *param_1;
      }
      FUN_007627f2(6,s_section__00c84e6c,uVar11,s__name__00c84e78,uVar13,s__value__00c84e80,uVar12);
LAB_00780ec8:
      if (local_14 != 0) {
        FUN_0076642d(*unaff_EBX);
        *unaff_EBX = 0;
      }
      return 0;
    }
    if (*param_3 == 0) {
      iVar4 = FUN_00777d67(param_1,param_3);
      if (iVar4 != 0) {
        return 1;
      }
      uVar13 = 0x6a;
      uVar12 = 0x9c;
    }
    else {
      uVar13 = 100;
      uVar12 = 0x9d;
    }
  }
LAB_00780b78:
  FUN_00762a94(0x22,0x96,uVar12,s___crypto_x509v3_v3_pci_c_00c8674c,uVar13);
  uVar12 = param_1[2];
LAB_00780b8a:
  FUN_007627f2(6,s_section__00c84e6c,*param_1,s__name__00c84e78,param_1[1],s__value__00c84e80,uVar12
              );
  return 0;
}

