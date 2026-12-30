// FUN_004802a5 at 004802a5

undefined4 * __fastcall FUN_004802a5(undefined4 *param_1)

{
  void *this;
  void *pvVar1;
  undefined4 *in_EAX;
  undefined1 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  this = (void *)in_EAX[1];
  pvVar1 = (void *)*in_EAX;
  FUN_004808d3();
  puVar2 = (undefined1 *)FUN_00457a48(this,pvVar1);
  param_1[1] = puVar2;
  *puVar2 = 0;
  return param_1;
}

