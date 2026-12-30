// FUN_00853f50 at 00853f50

/* WARNING: Instruction at (ram,0x00853fdf) overlaps instruction at (ram,0x00853fdb)
    */

void FUN_00853f50(void)

{
  char *pcVar1;
  
                    /* WARNING: Call to offcut address within same function */
  pcVar1 = (char *)func_0x00853f60();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

