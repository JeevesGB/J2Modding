// FUN_00428a3f at 00428a3f

int FUN_00428a3f(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int extraout_EDX;
  
  if (DAT_007a0924 == 0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_007a0924 = 0;
    }
    else {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      FUN_00428a80();
      DAT_007a0924 = extraout_EDX;
    }
  }
  return DAT_007a0924;
}

