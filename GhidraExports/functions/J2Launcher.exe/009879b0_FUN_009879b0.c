// FUN_009879b0 at 009879b0

undefined4 __thiscall FUN_009879b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (param_2 != 0) {
    _Dst = (undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 8) = param_3;
    _memset(_Dst,0,0x20);
    *_Dst = 0x20;
    iVar1 = FUN_0075ef08(param_2,0,0,_Dst);
    if (iVar1 != 0) {
      return 2;
    }
    uVar2 = FUN_0075f2f7(*(undefined4 *)(param_1 + 0x28),
                         *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    uVar2 = FUN_0075f32c(*(undefined4 *)(param_1 + 0x28),
                         *(undefined2 *)(*(int *)(param_1 + 0x24) + 6));
    *(undefined4 *)(param_1 + 0x50) = uVar2;
    *(int *)(param_1 + 4) = param_2;
  }
  return 0;
}

