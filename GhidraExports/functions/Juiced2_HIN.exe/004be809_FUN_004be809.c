// FUN_004be809 at 004be809

undefined4 * FUN_004be809(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = DAT_007a09d4;
  if (DAT_007a09d4 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x46c,0x10,0,0,piVar1);
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[7] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      iVar4 = 0xc;
      do {
        FUN_004bd7b5();
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      puVar2[4] = 0;
      puVar3 = puVar2;
    }
  }
  DAT_007a09d4 = puVar3;
  return puVar3;
}

