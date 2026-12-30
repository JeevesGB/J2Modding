// FUN_0094cd97 at 0094cd97

undefined4 __thiscall FUN_0094cd97(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  if (param_2 != (uint *)0x0) {
    *param_2 = *(uint *)(param_1 + 0x14) & 4;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *(uint *)(param_1 + 0x14) & 2;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x10);
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  return *(undefined4 *)(param_1 + 8);
}

