// FUN_0061cde7 at 0061cde7

undefined4 __thiscall FUN_0061cde7(int param_1,int param_2)

{
  int *_Dst;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  for (puVar2 = *(undefined4 **)(param_1 + 4);
      (puVar2 != *(undefined4 **)(param_1 + 8) && (*(int *)*puVar2 != param_2)); puVar2 = puVar2 + 1
      ) {
  }
  _Dst = (int *)*puVar2;
  if ((_Dst == (int *)0x0) || (*_Dst != param_2)) {
    uVar1 = 0;
  }
  else {
    _memset(_Dst,0,0x51c);
    FUN_0061cdc0(&param_2,puVar2);
    _free((void *)*puVar2);
    uVar1 = 1;
  }
  return uVar1;
}

