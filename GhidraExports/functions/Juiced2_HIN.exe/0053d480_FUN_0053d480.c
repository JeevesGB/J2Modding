// FUN_0053d480 at 0053d480

undefined4 __fastcall FUN_0053d480(uint param_1)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  
  uVar3 = param_1 % *(uint *)(in_EAX + 0x58);
  puVar5 = (uint *)(uVar3 * 0x2c + *(int *)(in_EAX + 0x54));
  if (param_1 != *puVar5) {
    return 7;
  }
  if (uVar3 != 0) {
    if ((int *)puVar5[2] == (int *)0x0) {
      return 1;
    }
    uVar3 = (**(code **)(*(int *)puVar5[2] + 0x34))();
    if (uVar3 == 0) {
      piVar2 = (int *)(**(code **)(*(int *)puVar5[2] + 0x2c))(0,0);
      (**(code **)(*piVar2 + 0x7c))(puVar5[3],0,unaff_retaddr);
    }
    else {
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          uVar1 = (**(code **)(*(int *)puVar5[2] + 0x30))(uVar4);
          uVar6 = 0;
          if (uVar1 != 0) {
            do {
              piVar2 = (int *)(**(code **)(*(int *)puVar5[2] + 0x2c))(uVar6,uVar4);
              (**(code **)(*piVar2 + 0x7c))(puVar5[3],uVar3,unaff_retaddr);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar1);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar3);
        return 0;
      }
    }
    return 0;
  }
  return 6;
}

