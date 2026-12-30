// FUN_005cfd30 at 005cfd30

void FUN_005cfd30(int *param_1,int *param_2)

{
  undefined4 *in_EAX;
  float10 fVar1;
  float10 fVar2;
  undefined4 *puVar3;
  
  if (7 < (int)((int)param_1 - (int)in_EAX & 0xfffffffcU)) {
    FUN_005d00d0();
  }
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    puVar3 = (undefined4 *)*in_EAX;
    fVar1 = (float10)(*(code *)**(undefined4 **)*param_1)();
    fVar2 = (float10)(**(code **)*puVar3)();
    if (fVar2 < (float10)(float)fVar1) {
      puVar3 = (undefined4 *)*param_1;
      if (puVar3 != (undefined4 *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(puVar3[1] + 4) + 8 + (int)puVar3));
      }
      FUN_005cfed0((int)in_EAX,puVar3);
    }
  }
  FUN_005cff60((int)in_EAX);
  return;
}

