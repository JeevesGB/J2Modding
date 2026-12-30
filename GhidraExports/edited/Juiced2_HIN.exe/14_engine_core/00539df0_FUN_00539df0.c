// FUN_00539df0 at 00539df0

undefined4 __thiscall FUN_00539df0(void *this,uint param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1 % *(uint *)((int)this + 0x58);
  puVar5 = (uint *)(uVar4 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar5) {
    return 7;
  }
  if (uVar4 == 0) {
    return 6;
  }
  piVar3 = (int *)puVar5[2];
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  uVar4 = (**(code **)(*piVar3 + 0x34))();
  if (param_2 != 0) {
    if (uVar4 == 0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(0,0);
      (**(code **)(*piVar3 + 0x18))(puVar5[3]);
    }
    else {
      uVar6 = 0;
      if (uVar4 != 0) {
        do {
          uVar1 = (**(code **)(*piVar3 + 0x30))(uVar6);
          uVar7 = 0;
          if (uVar1 != 0) {
            do {
              piVar2 = (int *)(**(code **)(*piVar3 + 0x2c))(uVar7,uVar6);
              (**(code **)(*piVar2 + 0x18))(puVar5[3]);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar1);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar4);
      }
    }
    FUN_0053a270();
    (**(code **)(*(int *)puVar5[2] + 0x44))(puVar5[3]);
    (**(code **)(*(int *)puVar5[2] + 0x68))(puVar5[3]);
    puVar5[7] = 1;
    (**(code **)(*(int *)puVar5[2] + 0x60))(puVar5[3],0);
    puVar5[2] = 0;
    return 0;
  }
  if (uVar4 == 0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(0,0);
    (**(code **)(*piVar3 + 0x18))(puVar5[3]);
  }
  else {
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        uVar1 = (**(code **)(*piVar3 + 0x30))(uVar6);
        uVar7 = 0;
        if (uVar1 != 0) {
          do {
            piVar2 = (int *)(**(code **)(*piVar3 + 0x2c))(uVar7,uVar6);
            (**(code **)(*piVar2 + 0x18))(puVar5[3]);
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
      FUN_0053a220();
      puVar5[7] = 5;
      return 0;
    }
  }
  FUN_0053a220();
  puVar5[7] = 5;
  return 0;
}

