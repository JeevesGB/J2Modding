// FUN_005df520 at 005df520

undefined4 __thiscall FUN_005df520(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_005df0e0(param_1);
  *(undefined4 **)((int)this + 8) = puVar1;
  puVar1 = FUN_005df0e0(param_1);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  return 1;
}

