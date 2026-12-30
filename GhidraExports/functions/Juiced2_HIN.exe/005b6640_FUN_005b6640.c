// FUN_005b6640 at 005b6640

void FUN_005b6640(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  undefined1 local_50 [4];
  int local_4c;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  FUN_005f33f0((int)local_48);
  FUN_005f33f0((int)local_50);
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 0x20);
  if (local_4c != 0) {
    FUN_0056f130();
  }
  if (iVar5 == local_4c) {
    *(undefined4 *)(param_1 + 0x110) = 1;
    iVar4 = *(int *)(param_2 + 4);
    iVar5 = iVar4 + 100;
    iVar2 = (uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200)) * 0x30;
    local_34 = *(undefined8 *)(iVar2 + iVar5);
    iVar2 = iVar2 + iVar5;
    local_2c = *(undefined8 *)(iVar2 + 8);
    local_24 = *(undefined8 *)(iVar2 + 0x10);
    local_1c = *(undefined8 *)(iVar2 + 0x18);
    local_14 = *(undefined8 *)(iVar2 + 0x20);
    local_c = *(undefined8 *)(iVar2 + 0x28);
    local_4c = 0;
    if (*(int *)(iVar4 + 0x20) != 0) {
      local_3c = param_2;
      local_38 = 1;
      local_40 = iVar4 + 0x1c;
      FUN_005f2340();
      FUN_005cf860((int)&local_40);
      iVar5 = extraout_ECX;
    }
    FUN_005cc960(iVar5,param_2,(int *)(param_1 + 0x100));
    uVar6 = 0;
    if (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 != 0) {
      do {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1),0x4000);
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + param_1 + 8) & 0x40000000) == 0) {
          iVar4 = FUN_0056f040(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
          local_4c = param_1;
          iVar5 = param_1;
          if (iVar4 == 0) goto LAB_005b67ad;
        }
        else {
          FUN_0056f130();
          iVar5 = 0;
LAB_005b67ad:
          local_4c = 0;
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + uVar6 * 4) + 0x10))
                  (param_2,local_50,param_3);
        if (local_4c != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(local_4c + 4) + 4) + 4 + local_4c);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          local_4c = 0;
        }
        if (iVar5 != 0) {
          FUN_0056f130();
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2));
    }
    *(undefined4 *)(param_1 + 0x110) = 0;
    if (param_4 == 0) {
      iVar5 = *(int *)(param_2 + 4);
      *(undefined8 *)(iVar5 + 0x2c) = local_34;
      *(undefined8 *)(iVar5 + 0x34) = local_2c;
      *(undefined8 *)(iVar5 + 0x3c) = local_24;
      *(undefined8 *)(iVar5 + 0x44) = local_1c;
      *(undefined8 *)(iVar5 + 0x4c) = local_14;
      *(undefined8 *)(iVar5 + 0x54) = local_c;
      FUN_005b64f0();
    }
    if (local_44 != 0) {
      FUN_0056f130();
    }
  }
  else if (local_44 != 0) {
    FUN_0056f130();
    return;
  }
  return;
}

