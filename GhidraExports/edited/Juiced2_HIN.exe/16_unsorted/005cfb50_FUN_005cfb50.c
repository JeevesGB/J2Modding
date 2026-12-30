// FUN_005cfb50 at 005cfb50

undefined4 * FUN_005cfb50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)*param_2;
  fVar2 = (float10)(*(code *)**(undefined4 **)*param_1)();
  fVar3 = (float10)(**(code **)*puVar1)();
  puVar1 = (undefined4 *)*unaff_ESI;
  if ((float10)(float)fVar2 <= fVar3) {
    fVar2 = (float10)(*(code *)**(undefined4 **)*param_1)();
    fVar3 = (float10)(**(code **)*puVar1)();
    if (fVar3 < (float10)(float)fVar2) {
      return param_1;
    }
    puVar1 = (undefined4 *)*unaff_ESI;
    fVar2 = (float10)(*(code *)**(undefined4 **)*param_2)();
    fVar3 = (float10)(**(code **)*puVar1)();
    if (fVar3 < (float10)(float)fVar2) {
      return unaff_ESI;
    }
  }
  else {
    fVar2 = (float10)(*(code *)**(undefined4 **)*param_2)();
    fVar3 = (float10)(**(code **)*puVar1)();
    if ((float10)(float)fVar2 <= fVar3) {
      puVar1 = (undefined4 *)*unaff_ESI;
      fVar2 = (float10)(*(code *)**(undefined4 **)*param_1)();
      fVar3 = (float10)(**(code **)*puVar1)();
      if ((float10)(float)fVar2 <= fVar3) {
        return param_1;
      }
      return unaff_ESI;
    }
  }
  return param_2;
}

