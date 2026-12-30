// FUN_0088a4c0 at 0088a4c0

undefined4 __thiscall FUN_0088a4c0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + 0x2ee8)) {
    uVar1 = *(undefined4 *)(param_1 + 0x2efc + param_2 * 4);
  }
  return uVar1;
}

