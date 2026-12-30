// FUN_005008d5 at 005008d5

/* WARNING: Instruction at (ram,0x00500934) overlaps instruction at (ram,0x00500930)
    */

ulonglong __fastcall
FUN_005008d5(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  char *pcVar4;
  int extraout_ECX;
  undefined8 uVar5;
  int iVar3;
  
  in(param_2);
  LOCK();
  UNLOCK();
                    /* WARNING: Call to offcut address within same function */
  uVar5 = func_0x00500902();
  bVar2 = (char)uVar5 + (char)((ulonglong)uVar5 >> 8) * '\x14';
  iVar3 = CONCAT22((short)((ulonglong)uVar5 >> 0x10),(ushort)bVar2);
  pcVar4 = (char *)(extraout_ECX + 4 + iVar3 * 4);
  *pcVar4 = *pcVar4 + (char)((uint)param_4 >> 8);
  uVar1 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
  pcVar4 = (char *)(uVar1 & 0xffffff41);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar5 >> 0x20),uVar1) & 0xffffffffffffff41 ^ 0x24;
}

