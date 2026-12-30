// FUN_00575990 at 00575990

undefined4 FUN_00575990(void)

{
  LANGID LVar1;
  uint uVar2;
  
  uVar2 = DAT_0076bad8;
  if ((int)DAT_0076bad8 < 0) {
    LVar1 = GetUserDefaultLangID();
    uVar2 = (uint)LVar1;
  }
  switch(uVar2 & 0x3ff) {
  case 7:
    return 2;
  default:
    return 0;
  case 10:
    return 4;
  case 0xc:
    return 1;
  case 0x10:
    return 3;
  }
}

