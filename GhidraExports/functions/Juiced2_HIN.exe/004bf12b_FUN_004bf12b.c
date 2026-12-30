// FUN_004bf12b at 004bf12b

undefined4 * FUN_004bf12b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = DAT_007a09dc;
  if (DAT_007a09dc == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x554,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      iVar3 = 0xf;
      do {
        FUN_004bd7b5();
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      puVar2[4] = 0;
    }
  }
  DAT_007a09dc = puVar2;
  return puVar2;
}

