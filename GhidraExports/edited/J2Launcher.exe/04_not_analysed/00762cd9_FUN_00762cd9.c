// FUN_00762cd9 at 00762cd9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00762cd9(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined1 local_4c [64];
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x762ce8;
  local_8 = (undefined1 *)FUN_007625e5(param_1);
  puVar2 = (undefined1 *)FUN_00762619(param_1);
  local_c = (undefined1 *)FUN_0076265d(param_1);
  if (local_8 == (undefined1 *)0x0) {
    FUN_0076ad8f(local_cc,0x40,s_lib__lu__00c7e1f4,param_1 >> 0x18);
  }
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0076ad8f(local_8c,0x40,s_func__lu__00c7e1e8,param_1 >> 0xc & 0xfff);
  }
  puVar5 = local_c;
  if (local_c == (undefined1 *)0x0) {
    FUN_0076ad8f(local_4c,0x40,s_reason__lu__00c7e1dc,param_1 & 0xfff);
    puVar5 = local_4c;
  }
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = local_8c;
  }
  puVar3 = local_8;
  if (local_8 == (undefined1 *)0x0) {
    puVar3 = local_cc;
  }
  FUN_0076ad8f(param_2,param_3,s_error__08lX__s__s__s_00c7e1c4,param_1,puVar3,puVar2,puVar5);
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (((int)pcVar4 - (int)(param_2 + 1) == param_3 - 1) && (4 < param_3)) {
    iVar6 = 0;
    pcVar4 = param_2;
    do {
      pcVar4 = (char *)FUN_005da430(pcVar4,0x3a);
      if ((pcVar4 == (char *)0x0) || (param_2 + iVar6 + (param_3 - 5) < pcVar4)) {
        pcVar4 = param_2 + iVar6 + (param_3 - 5);
        *pcVar4 = ':';
      }
      pcVar4 = pcVar4 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
  }
  return;
}

