// FUN_0053a7e0 at 0053a7e0

undefined4 __thiscall FUN_0053a7e0(void *this,undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  uVar4 = (uint)this % *(uint *)(in_EAX + 0x58);
  piVar6 = (int *)(uVar4 * 0x2c + *(int *)(in_EAX + 0x54));
  if (this != (void *)*piVar6) {
    return 7;
  }
  if (uVar4 == 0) {
    return 6;
  }
  if (piVar6[2] == 0) {
    return 1;
  }
  uVar4 = (**(code **)(*(int *)piVar6[2] + 0x34))();
  if (uVar4 == 0) {
    iVar1 = (**(code **)(*(int *)piVar6[2] + 0x2c))(0,0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)piVar6[2] + 0x2c))(0,0);
      (**(code **)(*piVar2 + 0x44))(piVar6[3],param_1);
    }
  }
  else {
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        uVar7 = 0;
        iVar1 = (**(code **)(*(int *)piVar6[2] + 0x30))(uVar5);
        if (iVar1 != 0) {
          do {
            iVar1 = (**(code **)(*(int *)piVar6[2] + 0x2c))(uVar7,uVar5);
            if (iVar1 != 0) {
              piVar2 = (int *)(**(code **)(*(int *)piVar6[2] + 0x2c))(uVar7,uVar5);
              (**(code **)(*piVar2 + 0x44))(piVar6[3],param_1);
            }
            uVar7 = uVar7 + 1;
            uVar3 = (**(code **)(*(int *)piVar6[2] + 0x30))(uVar5);
          } while (uVar7 < uVar3);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
      return 0;
    }
  }
  return 0;
}

