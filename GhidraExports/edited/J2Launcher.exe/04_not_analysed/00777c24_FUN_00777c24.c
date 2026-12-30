// FUN_00777c24 at 00777c24

undefined4 FUN_00777c24(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  pcVar4 = (char *)param_1[2];
  if (pcVar4 == (char *)0x0) {
LAB_00777d12:
    FUN_00762a94(0x22,0x6e,0x68,s___crypto_x509v3_v3_utl_c_00c85a40,0xe6);
    FUN_007627f2(6,s_section__00c84e6c,*param_1,s__name__00c84e78,param_1[1],s__value__00c84e80,
                 param_1[2]);
    return 0;
  }
  iVar1 = 5;
  bVar6 = true;
  pcVar3 = pcVar4;
  pcVar5 = &DAT_00c85a64;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar6 = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar1 = 5;
    bVar6 = true;
    pcVar3 = pcVar4;
    pcVar5 = &DAT_00c69934;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      iVar1 = 2;
      bVar6 = true;
      iVar2 = iVar1;
      pcVar3 = pcVar4;
      pcVar5 = &DAT_00c85a84;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (!bVar6) {
        bVar6 = true;
        iVar2 = iVar1;
        pcVar3 = pcVar4;
        pcVar5 = &DAT_00c85a80;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar6 = *pcVar3 == *pcVar5;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) {
          iVar2 = 4;
          bVar6 = true;
          pcVar3 = pcVar4;
          pcVar5 = &DAT_00c85a7c;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar6 = *pcVar3 == *pcVar5;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
          } while (bVar6);
          if (!bVar6) {
            iVar2 = 4;
            bVar6 = true;
            pcVar3 = pcVar4;
            pcVar5 = &DAT_00c85a78;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar6 = *pcVar3 == *pcVar5;
              pcVar3 = pcVar3 + 1;
              pcVar5 = pcVar5 + 1;
            } while (bVar6);
            if (!bVar6) {
              iVar2 = 6;
              bVar6 = true;
              pcVar3 = pcVar4;
              pcVar5 = s_FALSE_00c85a5c;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar6 = *pcVar3 == *pcVar5;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              } while (bVar6);
              if (!bVar6) {
                iVar2 = 6;
                bVar6 = true;
                pcVar3 = pcVar4;
                pcVar5 = s_false_00c6993c;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar6 = *pcVar3 == *pcVar5;
                  pcVar3 = pcVar3 + 1;
                  pcVar5 = pcVar5 + 1;
                } while (bVar6);
                if (!bVar6) {
                  bVar6 = true;
                  iVar2 = iVar1;
                  pcVar3 = pcVar4;
                  pcVar5 = &DAT_00c85a74;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar6 = *pcVar3 == *pcVar5;
                    pcVar3 = pcVar3 + 1;
                    pcVar5 = pcVar5 + 1;
                  } while (bVar6);
                  if (!bVar6) {
                    bVar6 = true;
                    pcVar3 = pcVar4;
                    pcVar5 = &DAT_00c7f060;
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar6 = *pcVar3 == *pcVar5;
                      pcVar3 = pcVar3 + 1;
                      pcVar5 = pcVar5 + 1;
                    } while (bVar6);
                    if (!bVar6) {
                      iVar1 = 3;
                      bVar6 = true;
                      pcVar3 = pcVar4;
                      pcVar5 = &DAT_00c85a70;
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar6 = *pcVar3 == *pcVar5;
                        pcVar3 = pcVar3 + 1;
                        pcVar5 = pcVar5 + 1;
                      } while (bVar6);
                      if (!bVar6) {
                        iVar1 = 3;
                        bVar6 = true;
                        pcVar3 = &DAT_00c85a6c;
                        do {
                          if (iVar1 == 0) break;
                          iVar1 = iVar1 + -1;
                          bVar6 = *pcVar4 == *pcVar3;
                          pcVar4 = pcVar4 + 1;
                          pcVar3 = pcVar3 + 1;
                        } while (bVar6);
                        if (!bVar6) goto LAB_00777d12;
                      }
                    }
                  }
                }
              }
              *param_2 = 0;
              return 1;
            }
          }
        }
      }
    }
  }
  *param_2 = 0xff;
  return 1;
}

