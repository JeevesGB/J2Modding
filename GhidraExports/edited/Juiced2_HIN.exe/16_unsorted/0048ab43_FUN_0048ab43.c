// FUN_0048ab43 at 0048ab43

void FUN_0048ab43(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar4 = *(int **)*param_1;
  if (piVar4 != (int *)*param_1) {
    do {
      piVar1 = (int *)piVar4[2];
      (**(code **)(*piVar1 + 0x38))();
      iVar3 = (**(code **)(*piVar1 + 0x28))();
      if (iVar3 == 0) {
        piVar5 = (int *)*piVar4;
        piVar2 = (int *)piVar4[1];
        *piVar2 = (int)piVar5;
        piVar5[1] = (int)piVar2;
        FUN_0056e3b0((int)piVar4);
        (**(code **)(*piVar1 + 8))(1);
      }
      else {
        piVar5 = (int *)*piVar4;
        piVar1[10] = 0;
        iVar3 = (**(code **)(*piVar1 + 0x30))();
        if (iVar3 == 0) {
          fVar6 = (float10)(**(code **)(*piVar1 + 0x20))();
          if (fVar6 <= (float10)67050.0) {
            fVar6 = (float10)(**(code **)(*piVar1 + 0x1c))(0);
            if (fVar6 <= (float10)5.0) {
              (**(code **)(*piVar1 + 0x3c))(param_2);
              piVar1[10] = 1;
            }
          }
        }
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)*param_1);
  }
  return;
}

