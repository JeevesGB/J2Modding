// FUN_004d728b at 004d728b

void FUN_004d728b(void)

{
  int *piVar1;
  
  if (DAT_007a0a98 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a0a98 = (undefined4 *)FUN_0056e300(8,0x10,0,0,piVar1);
    if (DAT_007a0a98 == (undefined4 *)0x0) {
      DAT_007a0a98 = (undefined4 *)0x0;
    }
    else {
      *DAT_007a0a98 = 0;
      DAT_007a0a98[1] = 0;
    }
  }
  return;
}

