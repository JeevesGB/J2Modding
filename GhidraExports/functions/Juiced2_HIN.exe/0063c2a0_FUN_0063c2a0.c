// FUN_0063c2a0 at 0063c2a0

undefined8 * __thiscall FUN_0063c2a0(void *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int in_EAX;
  uint uVar3;
  void *extraout_ECX;
  uint unaff_EDI;
  
  uVar3 = (*(int *)(in_EAX + 0x18) - *(int *)(in_EAX + 0x10) >> 3) - 1;
  if (uVar3 < unaff_EDI) {
    FUN_0063c6a0(unaff_EDI - uVar3);
    this = extraout_ECX;
  }
  uVar1 = *(undefined8 *)(in_EAX + 0x10);
  uVar2 = *(undefined8 *)(in_EAX + 0x18);
  FUN_0063b040(this,unaff_EDI);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}

