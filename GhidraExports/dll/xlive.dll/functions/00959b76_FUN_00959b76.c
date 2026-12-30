// FUN_00959b76 at 00959b76

undefined4 __thiscall FUN_00959b76(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *_Dst;
  
  if ((param_2 < 0) || (iVar1 = param_1[1], iVar1 <= param_2)) {
    uVar2 = 0;
  }
  else {
    if (param_2 != iVar1 + -1) {
      _Dst = (void *)(param_2 * 0x1c + *param_1);
      memmove(_Dst,(void *)((int)_Dst + 0x1c),(iVar1 - param_2) * 0x1c - 0x1c);
    }
    param_1[1] = param_1[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}

