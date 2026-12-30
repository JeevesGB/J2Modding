// FUN_00771941 at 00771941

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_00771941(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_c;
  
  piVar2 = (int *)FUN_00771468();
  if (piVar2 == (int *)0x0) {
LAB_00771b1e:
    uVar11 = 0x103;
    uVar10 = 0x41;
  }
  else {
    local_c = 0;
    iVar3 = FUN_00765e7c(param_2);
    if (0 < iVar3) {
LAB_00771974:
      puVar4 = (undefined4 *)FUN_00765e8b(param_2,local_c);
      iVar3 = 0x11;
      bVar9 = true;
      pcVar8 = (char *)puVar4[1];
      pcVar7 = s_policyIdentifier_00c84efc;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar8 == *pcVar7;
        pcVar8 = pcVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar9);
      if (bVar9) {
        iVar3 = FUN_0076c5a6(puVar4[2],0);
        if (iVar3 == 0) {
          uVar11 = 0xcf;
          uVar10 = 0x6e;
LAB_00771b3b:
          FUN_00762a94(0x22,0x83,uVar10,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar11);
          FUN_007627f2(6,s_section__00c84e6c,*puVar4,s__name__00c84e78,puVar4[1],s__value__00c84e80,
                       puVar4[2]);
          goto LAB_00771ade;
        }
        *piVar2 = iVar3;
      }
      else {
        iVar3 = FUN_0077800a((char *)puVar4[1],&PTR_DAT_00c84ef8);
        if (iVar3 != 0) {
          iVar3 = FUN_0077800a(puVar4[1],s_userNotice_00c84eec);
          if (iVar3 == 0) {
            if (*(char *)puVar4[2] != '@') {
              uVar11 = 0xe2;
              uVar10 = 0x89;
              goto LAB_00771b3b;
            }
            iVar3 = FUN_0077859c(param_1,(char *)puVar4[2] + 1);
            if (iVar3 != 0) {
              iVar6 = FUN_00771655(iVar3,param_3);
              FUN_007785e0(param_1,iVar3);
              if (iVar6 != 0) {
                if (piVar2[1] == 0) {
                  iVar3 = FUN_00765f7b();
                  piVar2[1] = iVar3;
                }
                iVar3 = FUN_00765e2c(piVar2[1],iVar6);
                goto LAB_00771a9f;
              }
              goto LAB_00771ade;
            }
            uVar11 = 0xe8;
            uVar10 = 0x87;
          }
          else {
            uVar11 = 0xf5;
            uVar10 = 0x8a;
          }
          goto LAB_00771b3b;
        }
        if (piVar2[1] == 0) {
          iVar3 = FUN_00765f7b();
          piVar2[1] = iVar3;
        }
        puVar5 = (undefined4 *)FUN_00771491();
        if ((puVar5 == (undefined4 *)0x0) || (iVar3 = FUN_00765e2c(piVar2[1],puVar5), iVar3 == 0))
        goto LAB_00771b1e;
        uVar10 = FUN_0076bf50(0xa4);
        *puVar5 = uVar10;
        uVar10 = FUN_0076d0c4(0x16);
        puVar5[1] = uVar10;
        pcVar8 = (char *)puVar4[2];
        pcVar7 = pcVar8;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar3 = FUN_0076cff8(uVar10,pcVar8,(int)pcVar7 - (int)(pcVar8 + 1));
LAB_00771a9f:
        if (iVar3 == 0) goto LAB_00771b1e;
      }
      local_c = local_c + 1;
      iVar3 = FUN_00765e7c(param_2);
      if (iVar3 <= local_c) goto LAB_00771ab8;
      goto LAB_00771974;
    }
LAB_00771ab8:
    if (*piVar2 != 0) {
      return piVar2;
    }
    uVar11 = 0xfc;
    uVar10 = 0x8b;
  }
  FUN_00762a94(0x22,0x83,uVar10,s___crypto_x509v3_v3_cpols_c_00c84e08,uVar11);
LAB_00771ade:
  FUN_00771474(piVar2);
  return (int *)0x0;
}

