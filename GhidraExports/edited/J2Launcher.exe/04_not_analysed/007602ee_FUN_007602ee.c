// FUN_007602ee at 007602ee

undefined1 FUN_007602ee(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_10c [256];
  int local_c;
  undefined1 local_5;
  
  cVar1 = FUN_007606de();
  local_5 = FUN_00760cef();
  uVar2 = FUN_00760cc4();
  if (cVar1 != '\0') {
    local_c = 0;
    FUN_005d8620(local_10c,uVar2);
    FUN_004e1520(0x21,PTR_DAT_00a2df58,&LAB_004e0821,DAT_00aea500,DAT_00aea504,local_10c,1,&local_c)
    ;
    if (local_c != 5) {
      return 0;
    }
  }
  return local_5;
}

