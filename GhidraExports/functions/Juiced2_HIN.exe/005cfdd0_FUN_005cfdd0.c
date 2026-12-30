// FUN_005cfdd0 at 005cfdd0

void FUN_005cfdd0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *in_EAX;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*in_EAX;
  fVar3 = (float10)(**(code **)*param_2)();
  fVar4 = (float10)(**(code **)*puVar5)();
  if ((float10)(float)fVar3 <= fVar4) {
    puVar5 = param_2;
    InterlockedIncrement((LONG *)(*(int *)(param_2[1] + 4) + 8 + (int)param_2));
    FUN_005d0040(puVar5);
  }
  else {
    FUN_005d02d0((int)in_EAX,param_1);
    FUN_005eefd0();
  }
  piVar1 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

