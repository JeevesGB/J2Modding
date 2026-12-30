// FUN_00584e60 at 00584e60

undefined4 * __thiscall FUN_00584e60(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x34) != 0) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
    puVar2 = (undefined4 *)((int)this + 0x904);
    puVar3 = param_1;
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return param_1;
  }
  FUN_00584db0(this,param_1);
  return param_1;
}

