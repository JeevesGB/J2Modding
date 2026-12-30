// FUN_008980a1 at 008980a1

uint __fastcall FUN_008980a1(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar2 = 0;
  iVar3 = 0;
  local_c = param_1;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x458) == '\0') {
    uVar1 = FUN_0053bdeb(*(undefined4 *)(DAT_00a799b4 + 0x58),1,&local_c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    *(undefined1 *)(param_1 + 0x458) = 1;
    iVar2 = local_8;
    iVar3 = local_c;
  }
  else {
    *(undefined1 *)(param_1 + 0x458) = 0;
  }
  FUN_00898029();
  uVar1 = FUN_0053c392(iVar3,iVar2);
  return uVar1 | 0x10000000;
}

