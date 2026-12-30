// FUN_005dd850 at 005dd850

void FUN_005dd850(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  undefined4 *puVar3;
  undefined4 *unaff_EBX;
  uint *unaff_ESI;
  uint uVar4;
  int *piVar5;
  int *piStack_28;
  undefined4 uStack_24;
  uint uVar6;
  
  uStack_24 = 4;
  piStack_28 = (int *)(in_EAX + 0xc);
  (**(code **)(*(int *)*param_1 + 0x14))();
  (**(code **)(*(int *)*param_1 + 0x14))(&stack0xffffffec,4);
  if (unaff_ESI != (uint *)0x0) {
    FUN_005dddf0();
    (**(code **)(*(int *)*param_1 + 0x14))(*(undefined4 *)(in_EAX + 4),unaff_ESI);
    piVar5 = *(int **)(in_EAX + 4);
    uVar6 = 0;
    if (*(int *)(in_EAX + 0xc) != 0) {
      do {
        if (piVar5 != (int *)0x0) {
          piVar5[3] = *(int *)(*piVar5 + 0x20 + (int)piVar5) + 0x33 + *piVar5 & 0xfffffff0;
          FUN_005dec40(piVar5 + 4,param_1);
        }
        uVar2 = piVar5[5];
        piVar1 = (int *)(*piVar5 + 0x28 + (int)piVar5);
        piVar5 = (int *)((int)piVar5 + piVar5[3]);
        uVar4 = 0;
        piStack_28 = piVar1;
        if (uVar2 != 0) {
          do {
            piVar1[uVar4 * 2] = *piStack_28;
            piStack_28 = piStack_28 + 1;
            puVar3 = FUN_005df0e0((int *)&piStack_28);
            piVar1[uVar4 * 2 + 1] = (int)puVar3;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar2);
        }
        uVar6 = uVar6 + 1;
        param_1 = unaff_EBX;
      } while (uVar6 < *unaff_ESI);
    }
  }
  return;
}

