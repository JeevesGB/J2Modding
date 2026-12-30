// FUN_005d0040 at 005d0040

void FUN_005d0040(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  
  while( true ) {
    in_EAX = in_EAX + -1;
    puVar2 = (undefined4 *)*in_EAX;
    fVar4 = (float10)(**(code **)*param_1)();
    fVar5 = (float10)(**(code **)*puVar2)();
    if ((float10)(float)fVar4 <= fVar5) break;
    FUN_005eefd0();
  }
  FUN_005eefd0();
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

