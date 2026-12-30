// FUN_0053a8e0 at 0053a8e0

undefined4 __thiscall FUN_0053a8e0(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)((int)this + 0xc) + 8))();
  puVar2 = *(undefined4 **)((int)this + 0x10);
  if (puVar2 != *(undefined4 **)((int)this + 0x14)) {
    do {
      iVar1 = (**(code **)(*(int *)*puVar2 + 0x5c))(param_1);
      if (iVar1 != -1) {
        param_2[1] = iVar1;
        *param_2 = (int)puVar2 - *(int *)((int)this + 0x10) >> 2;
        (*(code *)**(undefined4 **)((int)this + 0xc))();
        return 0;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)((int)this + 0x14));
  }
  *param_2 = -1;
  param_2[1] = -1;
  (*(code *)**(undefined4 **)((int)this + 0xc))();
  return 9;
}

