// FUN_00b30764 at 00b30764

undefined4 __thiscall FUN_00b30764(undefined4 *param_1,uint param_2)

{
  if (param_2 < 0x401) {
    *param_1 = param_1 + 1;
  }
  else {
    AllocateHeap(param_2);
  }
  return *param_1;
}

