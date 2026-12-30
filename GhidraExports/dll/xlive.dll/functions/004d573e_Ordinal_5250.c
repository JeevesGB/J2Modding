// Ordinal_5250 at 004d573e

/* WARNING: This function may have set the stack pointer */

void Ordinal_5250(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char extraout_DL;
  byte extraout_DH;
  
                    /* 0xd573e  5250   */
  iVar2 = FUN_005388b3(2);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  uVar3 = FUN_00451e69();
  pcVar1 = (char *)(CONCAT31((int3)((uint)uVar3 >> 8),(byte)uVar3 | extraout_DH) + -0x5fb074de);
  *pcVar1 = *pcVar1 + extraout_DL;
                    /* WARNING: Subroutine does not return */
  puRamfffffffc = &UNK_004d5769;
  FUN_0090bb64();
}

