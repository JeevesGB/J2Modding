// FUN_0085c8af at 0085c8af

HRESULT __thiscall FUN_0085c8af(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HRESULT HVar1;
  
  if ((param_4 == 0) || (*(int *)(param_4 + 0xc) == 0)) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    if (0x2800 < *(uint *)(param_4 + 4)) {
      return -0x7faffff4;
    }
    HVar1 = CoCreateGuid((GUID *)(param_1 + 4));
    if (-1 < HVar1) {
      *(undefined4 *)(param_1 + 0x14) = param_3;
      FUN_00840b75(param_4);
      *(undefined4 *)(param_1 + 0x40) = 1;
      *(undefined4 *)(param_1 + 0x44) = param_2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 500;
      return 0;
    }
  }
  return HVar1;
}

