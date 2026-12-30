// FUN_00607090 at 00607090

void FUN_00607090(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a0ddc == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(0x25fc,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      DAT_007a0ddc = FUN_00607880();
      return;
    }
    DAT_007a0ddc = 0;
  }
  return;
}

