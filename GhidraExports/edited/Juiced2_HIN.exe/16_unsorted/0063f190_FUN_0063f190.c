// FUN_0063f190 at 0063f190

bool __thiscall FUN_0063f190(void *this,long param_1)

{
  int iVar1;
  
  iVar1 = _fseek(*(FILE **)(*(int *)((int)this + 0x40) + 0x50),param_1,0);
  return (bool)('\x01' - (iVar1 != 0));
}

