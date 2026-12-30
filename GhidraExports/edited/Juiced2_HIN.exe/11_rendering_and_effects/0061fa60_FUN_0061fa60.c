// FUN_0061fa60 at 0061fa60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061fa60(int param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20 [7];
  
  if (param_1 == 0) {
    _DAT_007a0ed8 = _DAT_007a0ed8 + -1;
    DAT_007a0edc = DAT_007a0edc + *(int *)(in_EAX + 0x2c) * *(int *)(in_EAX + 0x28) * 4;
    local_2c = (int *)0x0;
    FUN_005eb660((int *)(in_EAX + 0x24));
  }
  else {
    local_28 = 0;
    local_24 = (int *)0x0;
    puVar2 = FUN_00612330((uint *)&local_2c,*(uint *)(in_EAX + 0x28),*(uint *)(in_EAX + 0x2c),1,
                          (*(int *)(in_EAX + 0x30) == 0x4b) + 1,*(int *)(in_EAX + 0x30),0,&local_28,
                          0);
    uVar3 = *puVar2;
    if (uVar3 != *(uint *)(in_EAX + 0x24)) {
      if (uVar3 != 0) {
        InterlockedIncrement((LONG *)(uVar3 + 4));
      }
      iVar1 = *(int *)(in_EAX + 0x24);
      *(uint *)(in_EAX + 0x24) = *puVar2;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
    piVar4 = local_2c;
    if (local_2c != (int *)0x0) {
      uVar3 = InterlockedDecrement(local_2c + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (*param_2 == 0) {
      local_20[0] = 2;
      local_20[1] = 2;
      local_20[2] = 2;
      local_20[3] = 3;
      local_20[4] = 3;
      local_20[5] = 0;
      piVar4 = FUN_0061c950((int *)&local_2c,local_20);
      FUN_005fe580(piVar4);
      if (local_2c != (int *)0x0) {
        uVar3 = InterlockedDecrement(local_2c + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*local_2c + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    else {
      FUN_005fe580(param_2);
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))(local_28);
      return;
    }
  }
  return;
}

