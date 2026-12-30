// FUN_005df010 at 005df010

undefined4 __thiscall FUN_005df010(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_005df0e0(param_1);
  *(undefined4 **)((int)this + 8) = puVar1;
  puVar1 = FUN_005df0e0(param_1);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  puVar1 = FUN_005df0e0(param_1);
  *(undefined4 **)((int)this + 0x10) = puVar1;
  return 1;
}

