// FUN_00589520 at 00589520

uint FUN_00589520(int param_1,uint param_2)

{
  undefined8 *in_EAX;
  int iVar1;
  int extraout_ECX;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (int)in_EAX - param_2;
  uVar3 = *(int *)(param_1 + 4) + (iVar1 / 0x1e8) * -0x1e8;
  uVar2 = param_2;
  if (in_EAX != *(undefined8 **)(param_1 + 4)) {
    do {
      if (uVar2 != 0) {
        FUN_00587890(iVar1,in_EAX);
        iVar1 = extraout_ECX;
      }
      in_EAX = in_EAX + 0x3d;
      uVar2 = uVar2 + 0x1e8;
    } while (in_EAX != *(undefined8 **)(param_1 + 4));
  }
  *(uint *)(param_1 + 4) = uVar3;
  if (uVar3 <= param_2) {
    param_2 = uVar3;
  }
  return param_2;
}

