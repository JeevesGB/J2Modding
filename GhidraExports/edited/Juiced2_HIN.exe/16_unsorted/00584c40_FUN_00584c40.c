// FUN_00584c40 at 00584c40

undefined4 * __thiscall FUN_00584c40(void *this,undefined4 *param_1)

{
  short in_AX;
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  
  psVar1 = FUN_00581cb0((int)this,in_AX);
  if (psVar1 == *(short **)((int)this + 0x5dc)) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
      return param_1;
    }
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      param_1[0x11] = 0;
      param_1[0xf] = 0;
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
    psVar1 = psVar1 + 0x1c;
    puVar3 = param_1;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *(undefined4 *)psVar1;
      psVar1 = psVar1 + 2;
      puVar3 = puVar3 + 1;
    }
  }
  return param_1;
}

