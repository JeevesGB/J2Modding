// FUN_005cfc20 at 005cfc20

undefined4 * FUN_005cfc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  
  while( true ) {
    while( true ) {
      fVar4 = (float10)(*(code *)**(undefined4 **)*param_1)();
      fVar5 = (float10)(**(code **)*param_3)();
      if ((float10)(float)fVar4 <= fVar5) break;
      param_1 = param_1 + 1;
    }
    do {
      puVar2 = (undefined4 *)param_2[-1];
      param_2 = param_2 + -1;
      fVar4 = (float10)(**(code **)*param_3)();
      fVar5 = (float10)(**(code **)*puVar2)();
    } while (fVar5 < (float10)(float)fVar4);
    if (param_2 <= param_1) break;
    FUN_005cffc0();
    param_1 = param_1 + 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

