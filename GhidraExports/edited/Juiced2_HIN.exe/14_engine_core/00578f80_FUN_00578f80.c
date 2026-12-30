// FUN_00578f80 at 00578f80

int * FUN_00578f80(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  if (in_EAX == 0) {
    *param_1 = 0;
    return param_1;
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX));
  iVar2 = *(int *)(*(int *)(in_EAX + 4) + 4);
  iVar1 = iVar2 + in_EAX;
  if ((*(uint *)(iVar2 + 8 + in_EAX) & 0x40000000) != 0) {
    uVar3 = InterlockedDecrement((LONG *)(iVar1 + 8));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX = 0;
  }
  *param_1 = in_EAX;
  return param_1;
}

