// FUN_00454c20 at 00454c20

/* WARNING: Instruction at (ram,0x00454cf9) overlaps instruction at (ram,0x00454cf5)
    */

undefined4 FUN_00454c20(void)

{
  short sVar1;
  char *pcVar2;
  int extraout_EDX;
  bool bVar3;
  
  DAT_009dbd20 = 1;
  (*DAT_00cc753a)(0);
                    /* WARNING: Call to offcut address within same function */
  sVar1 = func_0x00454c80();
  pcVar2 = (char *)(int)sVar1;
  *(undefined1 *)(extraout_EDX + 0x4e) = *(undefined1 *)(extraout_EDX + 0x4e);
  *pcVar2 = *pcVar2 + (char)sVar1;
  bVar3 = SCARRY1(cRamffffff8c,(char)extraout_EDX);
  cRamffffff8c = cRamffffff8c + (char)extraout_EDX;
  if (bVar3 != cRamffffff8c < '\0') {
    pcVar2 = (char *)CONCAT31((int3)(char)((ushort)sVar1 >> 8),(char)sVar1 + *pcVar2);
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT31((int3)((uint)pcVar2 >> 8),(char)pcVar2 + -0x79);
}

