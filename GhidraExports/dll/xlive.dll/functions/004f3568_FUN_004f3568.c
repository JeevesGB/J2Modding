// FUN_004f3568 at 004f3568

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

uint FUN_004f3568(int param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  uint local_28;
  uint local_24;
  char local_1d;
  
  cVar1 = FUN_004f32e9(param_1,param_2,param_3);
  if ((cVar1 != '\0') || (param_4 != 0)) {
    local_28 = 0;
    local_1d = '\0';
    do {
      while( true ) {
        if (param_3 <= local_28) {
          return 0;
        }
        cVar3 = *(char *)(local_28 + param_1);
        if (cVar3 != *(char *)(local_28 + param_2)) break;
        if (cVar3 != 0xcc) {
          local_1d = '\0';
        }
LAB_004f35ec:
        local_28 = local_28 + 1;
      }
      if (cVar1 != '\0') break;
      if ((local_1d != '\0') && (cVar3 == 0xcc)) goto LAB_004f35ec;
      local_1d = '\0';
      for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
        pcVar2 = (char *)((local_28 - local_24) + param_1);
        cVar3 = *pcVar2;
        if ((cVar3 == 0xeb) && (iVar4 = 2, local_24 < 2)) {
          pcVar2 = pcVar2 + pcVar2[1] + 2;
          cVar3 = *pcVar2;
        }
        else {
          iVar4 = 5;
        }
        if ((cVar3 == 0xe9) &&
           (local_1d = FUN_004f3193(pcVar2,pcVar2 + *(int *)(pcVar2 + 1) + 5,param_4),
           local_1d != '\0')) {
          local_28 = local_28 + (iVar4 - local_24);
          break;
        }
      }
    } while (local_1d != '\0');
  }
  return DAT_00a62970 & 0x80049303 | DAT_00a6296c & 8;
}

