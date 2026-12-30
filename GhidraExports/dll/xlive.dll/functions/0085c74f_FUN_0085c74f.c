// FUN_0085c74f at 0085c74f

undefined4 * __fastcall FUN_0085c74f(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = Xts::PropertyBag::vftable;
  iVar1 = FUN_0085bb1a();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x135) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  return param_1;
}

