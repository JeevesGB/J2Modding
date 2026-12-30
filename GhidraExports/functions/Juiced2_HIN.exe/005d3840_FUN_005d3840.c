// FUN_005d3840 at 005d3840

void FUN_005d3840(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  puVar1 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,puVar1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *unaff_ESI = puVar1;
    DAT_0076b0bc = 0xffffffff;
    DAT_0076b0b8 = 0xffffffff;
    return;
  }
  *unaff_ESI = 0;
  return;
}

