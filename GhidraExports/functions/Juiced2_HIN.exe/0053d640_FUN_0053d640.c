// FUN_0053d640 at 0053d640

undefined4 __thiscall FUN_0053d640(void *this,uint param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = param_1 % *(uint *)((int)this + 0x58);
  puVar4 = (uint *)(uVar3 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar4) {
    return 7;
  }
  if (uVar3 == 0) {
    return 6;
  }
  if ((int *)puVar4[2] == (int *)0x0) {
    return 1;
  }
  uVar3 = (**(code **)(*(int *)puVar4[2] + 0x34))();
  if (param_2 != 0) {
    if (uVar3 == 0) {
      piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(0,0);
      (**(code **)(*piVar2 + 0x18))(puVar4[3]);
    }
    else {
      uVar6 = 0;
      if (uVar3 != 0) {
        do {
          uVar1 = (**(code **)(*(int *)puVar4[2] + 0x30))(uVar6);
          uVar5 = 0;
          if (uVar1 != 0) {
            do {
              piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(uVar5,uVar6);
              (**(code **)(*piVar2 + 0x18))(puVar4[3]);
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar1);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar3);
      }
    }
    (**(code **)(*(int *)puVar4[2] + 0x44))(puVar4[3]);
    (**(code **)(*(int *)puVar4[2] + 0x68))(puVar4[3]);
    puVar4[7] = 1;
    (**(code **)(*(int *)puVar4[2] + 0x60))(puVar4[3],0);
    (**(code **)(*(int *)this + 0x24))(param_1,0);
    puVar4[2] = 0;
    return 0;
  }
  if (uVar3 == 0) {
    piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(0,0);
    (**(code **)(*piVar2 + 0x18))(puVar4[3]);
  }
  else {
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        uVar1 = (**(code **)(*(int *)puVar4[2] + 0x30))(uVar6);
        uVar5 = 0;
        if (uVar1 != 0) {
          do {
            piVar2 = (int *)(**(code **)(*(int *)puVar4[2] + 0x2c))(uVar5,uVar6);
            (**(code **)(*piVar2 + 0x18))(puVar4[3]);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar1);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
  }
  puVar4[7] = 5;
  FUN_0053a220();
  (**(code **)(*(int *)this + 0x24))(param_1,0);
  return 0;
}

