// FUN_006d1f79 at 006d1f79

undefined4 * __thiscall FUN_006d1f79(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_006d1a04();
  *(undefined4 **)this = puVar1;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)this + iVar2 + 4) = *(undefined1 *)(iVar2 + param_1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x48);
  return this;
}

