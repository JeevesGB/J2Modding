// FUN_004f864b at 004f864b

void FUN_004f864b(void)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  char *unaff_EDI;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004f859c();
  FUN_00570730(extraout_ECX,local_8c,"Scenes\\%s.txt");
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x6c,0x10,0,0,piVar2);
  puVar5 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = CFadeParse::vftable;
    puVar5 = puVar3;
  }
  iVar4 = (int)&DAT_007aa460 - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[iVar4] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  FUN_004f9dc2(puVar5,local_8c);
  FUN_004ff480((undefined4 *)&DAT_007aa460);
  FUN_004f859c();
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

