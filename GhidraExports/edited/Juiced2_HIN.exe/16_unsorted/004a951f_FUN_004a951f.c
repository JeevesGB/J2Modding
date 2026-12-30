// FUN_004a951f at 004a951f

undefined4 FUN_004a951f(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)*in_EAX;
  uVar3 = 0;
  uVar2 = in_EAX[1] - (int)puVar1 >> 2;
  puVar4 = puVar1;
  if (uVar2 != 0) {
    do {
      if (param_1 == *(int *)*puVar4) {
        return puVar1[uVar3];
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < uVar2);
  }
  return 0;
}

