// FUN_004a94f1 at 004a94f1

undefined4 FUN_004a94f1(int param_1)

{
  undefined4 *in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)*in_EAX;
  uVar3 = 0;
  uVar1 = in_EAX[1] - (int)puVar2 >> 2;
  if (uVar1 != 0) {
    do {
      if (param_1 == *(int *)*puVar2) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < uVar1);
  }
  return 0;
}

