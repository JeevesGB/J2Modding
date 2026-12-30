// FUN_00852250 at 00852250

/* WARNING: Instruction at (ram,0x008522a9) overlaps instruction at (ram,0x008522a5)
    */

char * FUN_00852250(undefined4 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  int extraout_ECX;
  undefined2 extraout_DX;
  byte *unaff_EBX;
  byte in_CF;
  
  if ((bool)in_CF) {
    FUN_0085227b(param_1);
    pcVar4 = (char *)-(uint)in_CF;
    *pcVar4 = *pcVar4 + -0x3e;
    uVar2 = in(extraout_DX);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (char *)CONCAT31((int3)((uint)pcVar4 >> 8),uVar2);
  }
                    /* WARNING: Call to offcut address within same function */
  iVar3 = func_0x008523d1();
  pcVar4 = (char *)(iVar3 + -0x7fb6afdc);
  bVar1 = *unaff_EBX;
  bVar5 = (byte)((uint)extraout_ECX >> 8);
  *unaff_EBX = *unaff_EBX + bVar5;
  *(int *)(extraout_ECX + 0x3b2404) =
       (int)(pcVar4 + (uint)CARRY1(bVar1,bVar5) + *(int *)(extraout_ECX + 0x3b2404));
  *pcVar4 = *pcVar4 + (char)pcVar4;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar4;
}

