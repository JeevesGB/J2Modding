// FUN_00539fc0 at 00539fc0

undefined4 __thiscall FUN_00539fc0(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar4 = param_1 % *(uint *)((int)this + 0x58);
  puVar6 = (uint *)(uVar4 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar6) {
    return 7;
  }
  if (uVar4 != 0) {
    if ((int *)puVar6[2] == (int *)0x0) {
      return 1;
    }
    uVar4 = (**(code **)(*(int *)puVar6[2] + 0x34))();
    if (uVar4 == 0) {
      iVar2 = (**(code **)(*(int *)puVar6[2] + 0x2c))(0,0);
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*(int *)puVar6[2] + 0x2c))(0,0);
        (**(code **)(*piVar3 + 0x1c))(puVar6[3]);
      }
    }
    else {
      uVar5 = 0;
      if (uVar4 != 0) {
        do {
          uVar1 = (**(code **)(*(int *)puVar6[2] + 0x30))(uVar5);
          uVar7 = 0;
          if (uVar1 != 0) {
            do {
              iVar2 = (**(code **)(*(int *)puVar6[2] + 0x2c))(uVar7,uVar5);
              if (iVar2 != 0) {
                piVar3 = (int *)(**(code **)(*(int *)puVar6[2] + 0x2c))(uVar7,uVar5);
                (**(code **)(*piVar3 + 0x1c))(puVar6[3]);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar1);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
        puVar6[7] = 2;
        return 0;
      }
    }
    puVar6[7] = 2;
    return 0;
  }
  return 6;
}

