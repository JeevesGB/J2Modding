// FUN_00415134 at 00415134

void __thiscall FUN_00415134(void *this,undefined4 param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + in_EAX * 4 + 0x748);
  iVar2 = 5;
  do {
    *puVar1 = param_1;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

