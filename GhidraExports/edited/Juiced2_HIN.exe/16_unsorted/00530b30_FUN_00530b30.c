// FUN_00530b30 at 00530b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00530b30(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 unaff_EBP;
  uint unaff_retaddr;
  void *local_4;
  
  if (DAT_007a0b00 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    return (undefined4 *)0x0;
  }
  iVar1 = *(int *)(DAT_007a0afc + DAT_007a0b00 * 4);
  DAT_007a0b00 = DAT_007a0b00 + -1;
  local_4 = this;
  (**(code **)(**(int **)((int)this + 0x18c) + 0x118))(iVar1,&local_4);
  if ((unaff_retaddr & 0x10000000) != 0) {
    _DAT_0076c278 = iVar1;
  }
  this_00 = (void *)(iVar1 * 0x204 + DAT_007a0af8);
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00536820(this_00,this,unaff_EBP);
  }
  FUN_00536bf0();
  puVar2[0x7b] = puVar2[0x7b] ^ (unaff_retaddr * 8 ^ puVar2[0x7b]) & 0x38;
  if ((*(byte *)(puVar2 + 0x7b) & 8) != 0) {
    puVar2[0x56] = local_4;
  }
  _DAT_007a0b08 = _DAT_007a0b08 + 1;
  InterlockedIncrement((LONG *)((int)this + 4));
  return puVar2;
}

