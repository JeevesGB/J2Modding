// FUN_00836b92 at 00836b92

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00836b92(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 local_3c [20];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  code *local_18;
  char *local_14;
  int local_10;
  char *local_c;
  int local_8;
  
  local_14 = (char *)0x0;
  local_c = (char *)0x0;
  local_8 = 0;
  local_24 = 0;
  if (param_2 == 0) {
    local_10 = FUN_00765f7b();
    if (local_10 != 0) goto LAB_00836bde;
    FUN_00762a94(9,0x74,0x41,s___crypto_pem_pem_info_c_00c9dc64,0x6c);
  }
  else {
    local_10 = param_2;
LAB_00836bde:
    piVar2 = (int *)FUN_00836ae3();
    if (piVar2 != (int *)0x0) {
      local_20 = 0;
      iVar3 = FUN_0076909c(param_1,&local_14,&local_c,&local_8,&local_1c);
      if (iVar3 != 0) {
LAB_00836c13:
        iVar3 = 0xc;
        bVar11 = true;
        pcVar4 = local_14;
        pcVar10 = s_CERTIFICATE_00c7dce4;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar11 = *pcVar4 == *pcVar10;
          pcVar4 = pcVar4 + 1;
          pcVar10 = pcVar10 + 1;
        } while (bVar11);
        if (bVar11) {
LAB_00836cfe:
          local_18 = FUN_00761bb8;
LAB_00836d05:
          piVar8 = piVar2;
          if (*piVar2 != 0) {
LAB_00836d0e:
            iVar3 = FUN_00765e2c(local_10,piVar2);
            if (iVar3 == 0) goto LAB_00836e11;
            piVar2 = (int *)FUN_00836ae3();
            if (piVar2 == (int *)0x0) goto LAB_00836d32;
            goto LAB_00836c13;
          }
LAB_00836da0:
          if (local_18 == (code *)0x0) goto LAB_00836e4c;
          if (local_20 == 0) {
            iVar3 = FUN_007695a0(local_c,local_3c);
            if ((iVar3 == 0) ||
               (iVar3 = FUN_00768ec4(local_3c,local_8,&local_1c,param_3,param_4), iVar3 == 0))
            goto LAB_00836e11;
            local_28 = local_8;
            iVar3 = (*local_18)(piVar8,&local_28,local_1c);
            if (iVar3 == 0) {
              FUN_00762a94(9,0x74,0xd,s___crypto_pem_pem_info_c_00c9dc64,0x100);
              goto LAB_00836e11;
            }
          }
          else {
            iVar3 = FUN_007695a0(local_c,piVar2 + 3);
            if (iVar3 == 0) goto LAB_00836e11;
            piVar2[9] = local_8;
            piVar2[8] = local_1c;
            local_8 = 0;
          }
        }
        else {
          iVar3 = 0x11;
          bVar11 = true;
          pcVar4 = local_14;
          pcVar10 = s_X509_CERTIFICATE_00c7ffd8;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pcVar4 == *pcVar10;
            pcVar4 = pcVar4 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar11);
          if (bVar11) goto LAB_00836cfe;
          iVar3 = 0x14;
          bVar11 = true;
          pcVar4 = local_14;
          pcVar10 = s_TRUSTED_CERTIFICATE_00c7ff98;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pcVar4 == *pcVar10;
            pcVar4 = pcVar4 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar11);
          if (bVar11) {
            local_18 = FUN_00761c05;
            goto LAB_00836d05;
          }
          iVar3 = 9;
          bVar11 = true;
          pcVar4 = local_14;
          pcVar10 = &DAT_00c972dc;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pcVar4 == *pcVar10;
            pcVar4 = pcVar4 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar11);
          if (bVar11) {
            local_18 = (code *)&LAB_00763fd8;
            if (piVar2[1] != 0) goto LAB_00836d0e;
            piVar8 = piVar2 + 1;
            goto LAB_00836da0;
          }
          iVar3 = 0x10;
          bVar11 = true;
          pcVar4 = local_14;
          pcVar10 = s_RSA_PRIVATE_KEY_00c7e274;
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar11 = *pcVar4 == *pcVar10;
            pcVar4 = pcVar4 + 1;
            pcVar10 = pcVar10 + 1;
          } while (bVar11);
          if (bVar11) {
            local_18 = FUN_007642f9;
            if (piVar2[2] != 0) goto LAB_00836d0e;
            piVar2[9] = 0;
            piVar2[8] = 0;
            iVar3 = FUN_008370d2();
            piVar2[2] = iVar3;
            uVar6 = FUN_00762eb9();
            *(undefined4 *)(piVar2[2] + 0xc) = uVar6;
            if (*(undefined4 **)(piVar2[2] + 0xc) != (undefined4 *)0x0) {
              **(undefined4 **)(piVar2[2] + 0xc) = 6;
              piVar8 = (int *)(*(int *)(piVar2[2] + 0xc) + 0xc);
              pcVar4 = local_c;
              do {
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              if (10 < (int)pcVar4 - (int)(local_c + 1)) {
                local_20 = 1;
              }
              goto LAB_00836da0;
            }
            goto LAB_00836e11;
          }
        }
LAB_00836e4c:
        if (local_14 != (char *)0x0) {
          FUN_0076374b(local_14);
        }
        if (local_c != (char *)0x0) {
          FUN_0076374b(local_c);
        }
        if (local_8 != 0) {
          FUN_0076374b(local_8);
        }
        local_14 = (char *)0x0;
        local_c = (char *)0x0;
        local_8 = 0;
        local_20 = 0;
        iVar3 = FUN_0076909c(param_1,&local_14,&local_c,&local_8,&local_1c);
        if (iVar3 == 0) goto LAB_00836ea9;
        goto LAB_00836c13;
      }
LAB_00836ea9:
      uVar7 = FUN_00762e2f();
      if ((uVar7 & 0xfff) == 0x6c) {
        FUN_00762b5e();
        if ((((*piVar2 != 0) || (piVar2[1] != 0)) || (piVar2[2] != 0)) || (piVar2[9] != 0)) {
          iVar3 = FUN_00765e2c(local_10,piVar2);
          if (iVar3 == 0) goto LAB_00836e11;
          piVar2 = (int *)0x0;
        }
        local_24 = 1;
      }
LAB_00836e11:
      if (piVar2 != (int *)0x0) {
        FUN_00836b2e(piVar2);
      }
      if (local_24 != 0) goto LAB_00836d6c;
    }
  }
LAB_00836d32:
  iVar3 = local_10;
  iVar9 = 0;
  iVar5 = FUN_00765e7c(local_10);
  if (0 < iVar5) {
    do {
      uVar6 = FUN_00765e8b(iVar3,iVar9);
      FUN_00836b2e(uVar6);
      iVar9 = iVar9 + 1;
      iVar5 = FUN_00765e7c(iVar3);
    } while (iVar9 < iVar5);
  }
  if (iVar3 != param_2) {
    FUN_00765e5c(iVar3);
  }
  local_10 = 0;
LAB_00836d6c:
  if (local_14 != (char *)0x0) {
    FUN_0076374b(local_14);
  }
  if (local_c != (char *)0x0) {
    FUN_0076374b(local_c);
  }
  if (local_8 != 0) {
    FUN_0076374b(local_8);
  }
  return local_10;
}

