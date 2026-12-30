// FUN_004f9a50 at 004f9a50

void FUN_004f9a50(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)acStack_90;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = &DAT_007aa460;
  uVar5 = extraout_ECX;
  do {
    cVar1 = *pcVar2;
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar1);
    pcVar2 = pcVar2 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00570730(uVar5,acStack_90,"Scenes\\%s.txt");
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x6c,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = CFadeParse::vftable;
  }
  FUN_004f9dc2(puVar4,acStack_90);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  FUN_004ff480((undefined4 *)&DAT_007aa460);
  FUN_004f859c();
  __security_check_cookie(local_c ^ (uint)acStack_90);
  return;
}

