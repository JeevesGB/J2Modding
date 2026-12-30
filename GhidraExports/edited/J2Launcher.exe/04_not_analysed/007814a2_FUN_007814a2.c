// FUN_007814a2 at 007814a2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007814a2(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char local_58 [80];
  int local_8;
  
  local_8 = 0;
  iVar3 = FUN_00765e7c(param_2);
  if (0 < iVar3) {
    do {
      puVar4 = (undefined4 *)FUN_00765e8b(param_2,local_8);
      param_3 = FUN_00782067(param_1,puVar4[1],param_3);
      if (param_3 == 0) goto LAB_0078158d;
      iVar3 = FUN_00765e8b(param_3,local_8);
      FUN_0076bc1c(local_58,0x50,*puVar4);
      pcVar5 = local_58;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar1 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      pcVar5 = pcVar5 + (int)(pcVar6 + ((5 - (int)pcVar1) - (int)(local_58 + 1)));
      iVar7 = FUN_007635ad(pcVar5,s___crypto_x509v3_v3_info_c_00c86884,0x76);
      if (iVar7 == 0) {
        FUN_00762a94(0x22,0x8a,0x41,s___crypto_x509v3_v3_info_c_00c86884,0x79);
        return 0;
      }
      FUN_00769e52(iVar7,local_58,pcVar5);
      FUN_00769e91(iVar7,&DAT_00c867b8,pcVar5);
      FUN_00769e91(iVar7,*(undefined4 *)(iVar3 + 4),pcVar5);
      FUN_0076374b(*(undefined4 *)(iVar3 + 4));
      local_8 = local_8 + 1;
      *(int *)(iVar3 + 4) = iVar7;
      iVar3 = FUN_00765e7c(param_2);
    } while (local_8 < iVar3);
  }
  if (param_3 == 0) {
LAB_0078158d:
    param_3 = FUN_00765f7b();
  }
  return param_3;
}

