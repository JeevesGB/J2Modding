// FUN_0083d440 at 0083d440

/* WARNING: Instruction at (ram,0x0083d52e) overlaps instruction at (ram,0x0083d52a)
    */
/* WARNING: Removing unreachable block (ram,0x0083d4e9) */
/* WARNING: Removing unreachable block (ram,0x0083d4f4) */

char * __thiscall FUN_0083d440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int extraout_ECX;
  int unaff_EBX;
  bool in_CF;
  bool in_ZF;
  char *pcStack_2b;
  
  if (in_CF || in_ZF) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
                    /* WARNING: Call to offcut address within same function */
    func_0x0083d491();
    *(undefined1 *)(extraout_ECX + 0xaf2404) = 0;
    *(char *)(unaff_EBX + 0x242c87c9) = *(char *)(unaff_EBX + 0x242c87c9) + (char)extraout_ECX;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return pcStack_2b;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_4;
                    /* WARNING: Call to offcut address within same function */
  pcVar2 = (char *)func_0x0083d688();
  *pcVar2 = *pcVar2 + (char)pcVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar2;
}

