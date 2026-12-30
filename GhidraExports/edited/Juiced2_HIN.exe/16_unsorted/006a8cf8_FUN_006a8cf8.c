// FUN_006a8cf8 at 006a8cf8

undefined4 __fastcall FUN_006a8cf8(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = _malloc(0x80);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_006ac942(puVar1);
  }
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(DAT_00796ba0 + 0x10) = 0;
    uVar2 = FUN_006a9f13(DAT_00796ba0,-99);
  }
  else {
    iVar3 = FUN_006acd5a(puVar1,param_1,*(char **)((int)param_1 + 0xec),
                         *(char **)((int)param_1 + 0xf0));
    if ((iVar3 == 0) && (iVar3 = FUN_006aa807(puVar1), iVar3 == 0)) {
      *(undefined4 *)((int)param_1 + 0x10) = 8;
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_006a9f13((int)param_1,iVar3);
    }
  }
  return uVar2;
}

