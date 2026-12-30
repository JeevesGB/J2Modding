// FUN_00530c00 at 00530c00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00530c00(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = (**(code **)(**(int **)((int)this + 0x18c) + 0x40))
                    (*(undefined4 *)(param_1 + 0x1e8),&param_1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)((int)this + 0x18c) + 0x30))(*(undefined4 *)(iVar1 + 0x1e8),1);
    (**(code **)(**(int **)((int)this + 0x18c) + 0x90))(*(undefined4 *)(iVar1 + 0x1e8),0);
  }
  _DAT_007a0b08 = _DAT_007a0b08 + -1;
  *(undefined4 *)(iVar1 + 0x1e8) = 0;
  DAT_007a0b00 = DAT_007a0b00 + 1;
  *(int *)(DAT_007a0afc + DAT_007a0b00 * 4) = (iVar1 - DAT_007a0af8) / 0x204;
  return;
}

