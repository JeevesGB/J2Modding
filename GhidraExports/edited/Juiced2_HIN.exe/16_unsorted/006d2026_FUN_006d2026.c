// FUN_006d2026 at 006d2026

undefined1 * __thiscall FUN_006d2026(void *this,int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_006d2010(this);
  iVar2 = 0x10;
  puVar1 = this;
  do {
    *puVar1 = puVar1[param_1 - (int)this];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return this;
}

