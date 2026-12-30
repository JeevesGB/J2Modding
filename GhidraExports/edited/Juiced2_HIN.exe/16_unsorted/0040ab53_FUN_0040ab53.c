// FUN_0040ab53 at 0040ab53

void __fastcall FUN_0040ab53(short *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  char *extraout_EDX;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_408 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_00570040(param_1);
  pcVar5 = extraout_EDX;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    cVar1 = (char)*param_1;
    if (((('`' < cVar1) && (cVar1 < '{')) || (('@' < cVar1 && (cVar1 < '[')))) ||
       ((byte)(cVar1 - 0x30U) < 10)) {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    }
    param_1 = param_1 + 1;
  }
  *pcVar5 = '\0';
  __strlwr((char *)local_408);
  puVar7 = DAT_007a1404;
  if (DAT_007a1404 != DAT_007a1408) {
    do {
      puVar4 = FUN_006b94b0(local_408,(char *)*puVar7);
      if (puVar4 != (uint *)0x0) {
        bVar2 = true;
        puVar6 = DAT_007a13f4;
        if (DAT_007a13f4 == DAT_007a13f8) break;
        do {
          puVar4 = FUN_006b94b0(local_408,(char *)*puVar6);
          if (puVar4 != (uint *)0x0) {
            bVar2 = false;
          }
          puVar6 = puVar6 + 1;
        } while (puVar6 != DAT_007a13f8);
        if (bVar2) break;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != DAT_007a1408);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

