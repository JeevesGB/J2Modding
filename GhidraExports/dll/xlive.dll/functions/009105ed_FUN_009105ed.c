// FUN_009105ed at 009105ed

uint __fastcall FUN_009105ed(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_8 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = FUN_009800d4(*(undefined4 *)(param_1 + 0x10),1,&local_c);
  if (uVar2 == 0) {
    *(undefined1 *)(param_1 + 0x1cc) = 1;
    cVar1 = FUN_0090fb81(2);
    if ((cVar1 == '\0') && (uVar2 = FUN_0090ff61(), (int)uVar2 < 0)) {
      return uVar2;
    }
    uVar2 = FUN_0090ffe3();
    if ((-1 < (int)uVar2) && (uVar2 = FUN_009103a1(), -1 < (int)uVar2)) {
      uVar2 = 0;
    }
  }
  else if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar2;
}

