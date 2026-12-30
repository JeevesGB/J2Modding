// FUN_00b878f8 at 00b878f8

undefined4 __thiscall FUN_00b878f8(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x101) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}

