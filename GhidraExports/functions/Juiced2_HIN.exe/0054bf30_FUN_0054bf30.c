// FUN_0054bf30 at 0054bf30

void __thiscall FUN_0054bf30(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *in_EAX;
  uint uVar4;
  int local_44;
  int local_40;
  int *local_3c;
  undefined4 local_38;
  int *local_34;
  char *local_30;
  undefined4 local_2c;
  char local_28 [36];
  
  *(void **)(param_1 + 100) = this;
  if (in_EAX == (char *)0x0) {
    local_40 = 0;
    FUN_0054be30(param_1,&local_40);
  }
  else {
    _strcpy_s(local_28,0x20,in_EAX);
    local_40 = *(int *)(param_1 + 0xcc);
    if (local_40 == 0) {
      local_40 = 0;
    }
    else {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_40 + 4) + 4) + 8 + local_40));
      iVar3 = *(int *)(*(int *)(local_40 + 4) + 4);
      iVar1 = iVar3 + local_40;
      if ((*(uint *)(iVar3 + 8 + local_40) & 0x40000000) != 0) {
        uVar4 = InterlockedDecrement((LONG *)(iVar1 + 8));
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
          }
          FUN_0056f130();
        }
        local_40 = 0;
      }
    }
    local_34 = &local_40;
    local_30 = local_28;
    local_2c = 1;
    FUN_00694c90(&local_44);
    local_3c = &local_44;
    local_38 = 0;
    FUN_0056d590((int *)&local_3c);
    if (local_44 != 0) {
      FUN_0056f130();
      local_44 = 0;
    }
    if (local_40 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(local_40 + 4) + 4) + 4 + local_40);
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

