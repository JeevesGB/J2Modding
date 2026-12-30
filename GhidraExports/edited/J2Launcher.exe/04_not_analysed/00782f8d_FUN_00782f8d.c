// FUN_00782f8d at 00782f8d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00782f8d(code *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char local_1114 [4096];
  undefined1 local_114 [256];
  byte local_14 [4];
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x782f9a;
  uVar2 = FUN_0076618e();
  iVar3 = FUN_00762dec(&local_c,&local_8,&local_10,local_14);
  while (iVar3 != 0) {
    FUN_00762cd9(iVar3,local_114,0x100);
    puVar4 = local_10;
    if ((local_14[0] & 2) == 0) {
      puVar4 = &DAT_00c600fd;
    }
    FUN_0076ad8f(local_1114,0x1000,s__lu__s__s__d__s_00c87088,uVar2,local_114,local_c,local_8,puVar4
                );
    pcVar5 = local_1114;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    (*param_1)(local_1114,(int)pcVar5 - (int)(local_1114 + 1),param_2);
    iVar3 = FUN_00762dec(&local_c,&local_8,&local_10,local_14);
  }
  return;
}

