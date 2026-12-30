// FUN_006a96ae at 006a96ae

undefined4 __fastcall FUN_006a96ae(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  if ((DAT_00796bd4 != 0) && (iVar1 = FUN_006a8c5f(param_1), iVar1 != 0)) {
    uVar2 = FUN_006a8728(param_1,iVar1);
    return uVar2;
  }
  pcVar6 = (char *)0x1;
  piVar3 = (int *)FUN_006aba5c();
  if (*piVar3 != 0) {
    FUN_006aba5c();
    pcVar6 = (char *)0x2;
  }
  puVar4 = _malloc(0x50);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_006ad0f1(puVar4);
  }
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(DAT_00796ba0 + 0x10) = 0;
    uVar2 = FUN_006a9f13(DAT_00796ba0,-99);
  }
  else {
    puVar5 = (undefined4 *)FUN_006aba5c();
    iVar1 = FUN_006ad3ca(puVar4,param_1,*(char **)((int)param_1 + 0xec),
                         *(char **)((int)param_1 + 0xf0),pcVar6,(char *)*puVar5,1);
    if ((iVar1 == 0) && (iVar1 = FUN_006aa807(puVar4), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_006a9f13((int)param_1,iVar1);
    }
  }
  return uVar2;
}

