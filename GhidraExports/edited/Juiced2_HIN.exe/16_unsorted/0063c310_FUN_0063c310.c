// FUN_0063c310 at 0063c310

undefined8 * __thiscall FUN_0063c310(void *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *in_EAX;
  uint uVar3;
  void *extraout_ECX;
  uint unaff_EDI;
  
  uVar3 = *in_EAX - in_EAX[1] >> 2;
  if (uVar3 < unaff_EDI) {
    FUN_0063cf30(unaff_EDI - uVar3);
    this = extraout_ECX;
  }
  uVar1 = *(undefined8 *)in_EAX;
  uVar2 = *(undefined8 *)(in_EAX + 2);
  FUN_0063b0a0(this,-unaff_EDI);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}

