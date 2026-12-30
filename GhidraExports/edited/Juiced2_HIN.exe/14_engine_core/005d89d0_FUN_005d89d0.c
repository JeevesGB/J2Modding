// FUN_005d89d0 at 005d89d0

int * FUN_005d89d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  if (in_EAX == 0) {
    *param_1 = 0;
    return param_1;
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(in_EAX + 8) + 4) + 0xc + in_EAX));
  iVar2 = *(int *)(*(int *)(in_EAX + 8) + 4);
  iVar1 = iVar2 + in_EAX;
  if ((*(uint *)(iVar2 + 0xc + in_EAX) & 0x40000000) != 0) {
    uVar3 = InterlockedDecrement((LONG *)(iVar1 + 0xc));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX = 0;
  }
  *param_1 = in_EAX;
  return param_1;
}

