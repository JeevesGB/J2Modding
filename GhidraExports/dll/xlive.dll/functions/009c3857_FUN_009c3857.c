// FUN_009c3857 at 009c3857

undefined4 __thiscall FUN_009c3857(int *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 < 0) || (iVar1 = param_1[1], iVar1 <= param_2)) {
    uVar2 = 0;
  }
  else {
    if (param_2 != iVar1 + -1) {
      _Dst = (void *)(*param_1 + param_2 * 4);
      memmove(_Dst,(void *)((int)_Dst + 4),(iVar1 - param_2) * 4 - 4);
    }
    param_1[1] = param_1[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}

