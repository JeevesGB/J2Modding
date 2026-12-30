// FUN_0077327d at 0077327d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

char * FUN_0077327d(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int local_c;
  
  bVar2 = false;
  local_c = 0;
  iVar3 = FUN_0076adf8(param_1);
  iVar3 = (iVar3 * 3) / 1000 + 2 + (iVar3 * 3) / 10;
  puVar4 = (undefined4 *)FUN_007635ad((iVar3 / 9) * 4 + 4,s___crypto_bn_bn_print_c_00c85464,0x76);
  pcVar5 = (char *)FUN_007635ad(iVar3 + 3,s___crypto_bn_bn_print_c_00c85464,0x77);
  if ((pcVar5 == (char *)0x0) || (puVar4 == (undefined4 *)0x0)) {
    FUN_00762a94(3,0x68,0x41,s___crypto_bn_bn_print_c_00c85464,0x7a);
  }
  else {
    local_c = FUN_0076b467(param_1);
    if (local_c != 0) {
      if (*(int *)(local_c + 4) == 0) {
        *pcVar5 = '0';
        pcVar5[1] = '\0';
      }
      else {
        pcVar7 = pcVar5;
        if (*(int *)(local_c + 0xc) != 0) {
          *pcVar5 = '-';
          pcVar7 = pcVar5 + 1;
        }
        iVar1 = *(int *)(local_c + 4);
        puVar8 = puVar4;
        while (iVar1 != 0) {
          uVar6 = FUN_0077303f(local_c,1000000000);
          *puVar8 = uVar6;
          puVar8 = puVar8 + 1;
          iVar1 = *(int *)(local_c + 4);
        }
        puVar8 = puVar8 + -1;
        FUN_0076ad8f(pcVar7,pcVar5 + (iVar3 - (int)pcVar7) + 3,&PTR_DAT_00c848e4,*puVar8);
        for (; *pcVar7 != '\0'; pcVar7 = pcVar7 + 1) {
        }
        while (puVar8 != puVar4) {
          puVar8 = puVar8 + -1;
          FUN_0076ad8f(pcVar7,pcVar5 + (iVar3 - (int)pcVar7) + 3,s__09lu_00c8547c,*puVar8);
          for (; *pcVar7 != '\0'; pcVar7 = pcVar7 + 1) {
          }
        }
      }
      bVar2 = true;
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0076374b(puVar4);
  }
  if (local_c != 0) {
    FUN_0076ae65(local_c);
  }
  if ((!bVar2) && (pcVar5 != (char *)0x0)) {
    FUN_0076374b(pcVar5);
    pcVar5 = (char *)0x0;
  }
  return pcVar5;
}

