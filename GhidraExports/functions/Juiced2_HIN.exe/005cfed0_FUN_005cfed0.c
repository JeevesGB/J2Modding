// FUN_005cfed0 at 005cfed0

void FUN_005cfed0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_005eefd0();
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(param_2[1] + 4) + 8 + (int)param_2));
  }
  FUN_005d0130(param_1,in_EAX - param_1 >> 2,puVar3);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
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

