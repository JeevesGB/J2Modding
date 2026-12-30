// FUN_008d4ee8 at 008d4ee8

undefined4 __thiscall FUN_008d4ee8(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *local_8;
  
  FUN_0044fc25(1,"purgeHr=%08x",param_2);
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x134);
    local_8 = (int *)0x0;
    piVar6 = *(int **)(param_1 + 0xbc);
    do {
      (**(code **)(*piVar6 + 0x20))();
      uVar2 = FUN_008d47da();
      if ((*(int *)(param_1 + 0x3c) == 1) ||
         (((uVar2 | uVar1) != uVar1 && (iVar3 = (**(code **)(*piVar6 + 0x28))(), iVar3 == 0)))) {
        (**(code **)(*piVar6 + 0x14))(1,param_2);
        if (local_8 == (int *)0x0) {
          FUN_008d494c();
        }
        else {
          iVar3 = *local_8;
          uVar5 = (**(code **)*piVar6)();
          (**(code **)(iVar3 + 4))(uVar5);
          iVar3 = (**(code **)*local_8)();
          if (iVar3 == 0) {
            *(int **)(param_1 + 0xc0) = local_8;
          }
        }
        piVar4 = (int *)(**(code **)*piVar6)();
        (**(code **)(*piVar6 + 0x2c))();
      }
      else {
        piVar4 = (int *)(**(code **)*piVar6)();
        local_8 = piVar6;
      }
      piVar6 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}

