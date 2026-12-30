// FUN_0098e100 at 0098e100

int __fastcall FUN_0098e100(uint param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 uStack_8;
  
  iVar2 = 0;
  local_c = 0;
  uStack_8 = param_1 & 0xffffff;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = FUN_0098df8d(0xfffe07d1,&local_c,(int)&uStack_8 + 3);
    iVar1 = local_c;
    if ((-1 < iVar2) && (iVar2 = FUN_0099b02a(local_c), -1 < iVar2)) {
      FUN_0098d2ed(iVar1);
      iVar2 = FUN_0099925d(iVar1);
    }
    if (iVar1 != 0) {
      FUN_0099d22f();
      if ((iVar2 < 0) && (uStack_8._3_1_ != '\0')) {
        FUN_0099e612();
      }
      FUN_0099e5f6();
    }
  }
  return iVar2;
}

