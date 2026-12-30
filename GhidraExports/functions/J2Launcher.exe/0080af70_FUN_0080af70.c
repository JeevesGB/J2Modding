// FUN_0080af70 at 0080af70

/* WARNING: Instruction at (ram,0x0080afc6) overlaps instruction at (ram,0x0080afc2)
    */

void __thiscall FUN_0080af70(undefined4 param_1,int param_2)

{
  int iVar1;
  bool in_CF;
  
  if (in_CF) {
    iVar1 = FUN_00616b60(param_1);
    FUN_006167c0(param_1,iVar1 + param_2);
    FUN_00616b60(param_1);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return;
  }
  iVar1 = FUN_00616b60(param_1);
  FUN_006167c0(param_1,iVar1 + param_2);
  FUN_00616b60(param_1);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

