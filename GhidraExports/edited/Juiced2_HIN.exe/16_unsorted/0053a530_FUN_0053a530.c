// FUN_0053a530 at 0053a530

undefined4 __thiscall FUN_0053a530(void *this,uint param_1,undefined4 param_2)

{
  float fVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  void *pvStack_2c;
  undefined4 uStack_20;
  
  uVar6 = param_1 % *(uint *)((int)this + 0x58);
  puVar7 = (uint *)(uVar6 * 0x2c + *(int *)((int)this + 0x54));
  if (param_1 != *puVar7) {
    return 7;
  }
  if (uVar6 == 0) {
    return 6;
  }
  piVar5 = (int *)puVar7[2];
  if (piVar5 == (int *)0x0) {
    return 1;
  }
  pvVar2 = (void *)(**(code **)(*piVar5 + 0x34))();
  fVar1 = (float)puVar7[3];
  if (pvVar2 == (void *)0x0) {
    iVar4 = (**(code **)(*(int *)puVar7[2] + 0x2c))(0,0);
    if (iVar4 != 0) {
      piVar5 = (int *)(**(code **)(*(int *)puVar7[2] + 0x2c))(0,0);
      (**(code **)(*piVar5 + 0x3c))(puVar7[3],param_2);
    }
  }
  else {
    pvStack_2c = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      do {
        uVar6 = (**(code **)(*(int *)puVar7[2] + 0x30))(pvStack_2c);
        uVar8 = 0;
        if (uVar6 != 0) {
          do {
            FUN_0053bcb0(pvStack_2c,uVar8);
            piVar3 = (int *)(**(code **)(*(int *)puVar7[2] + 0x2c))(uVar8,pvStack_2c);
            uStack_20 = (undefined4)(longlong)ROUND(fVar1 * (float)piVar5);
            (**(code **)(*piVar3 + 0x3c))(puVar7[3],uStack_20);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        pvStack_2c = (void *)((int)pvStack_2c + 1);
      } while (pvStack_2c < pvVar2);
      return 0;
    }
  }
  return 0;
}

