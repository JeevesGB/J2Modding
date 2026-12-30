// FUN_00798329 at 00798329

undefined4 FUN_00798329(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_88 [78];
  byte local_3a;
  
  cVar1 = FUN_0079828c(local_88);
  if (cVar1 == '\0') {
    uVar2 = 6;
  }
  else {
    if ((local_3a & 0x20) == 0) {
      FUN_007b1751();
      uVar2 = FUN_007b1a20(1);
      FUN_007b194a(uVar2);
    }
    uVar2 = 5;
  }
  return uVar2;
}

