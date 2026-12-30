// FUN_006d1fec at 006d1fec

undefined1 * __thiscall FUN_006d1fec(void *this,int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_006d1fd6(this);
  iVar2 = 0x48;
  puVar1 = this;
  do {
    *puVar1 = puVar1[param_1 - (int)this];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return this;
}

