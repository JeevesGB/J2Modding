// FUN_005d0210 at 005d0210

void FUN_005d0210(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  
  while (param_2 < in_EAX) {
    in_EAX = (in_EAX + -1) / 2;
    fVar3 = (float10)(**(code **)**(undefined4 **)(param_1 + in_EAX * 4))();
    fVar4 = (float10)(**(code **)*param_3)();
    if ((float10)(float)fVar3 <= fVar4) break;
    FUN_005eefd0();
  }
  FUN_005eefd0();
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_3[1] + 4) + 4 + (int)param_3);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

