// FUN_004ace01 at 004ace01

undefined4 * FUN_004ace01(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_007a09d0;
  if (DAT_007a09d0 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x50,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_004aea06();
      *puVar2 = 0;
    }
  }
  DAT_007a09d0 = puVar2;
  return puVar2;
}

