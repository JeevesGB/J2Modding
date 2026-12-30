// FUN_00531c40 at 00531c40

void __fastcall FUN_00531c40(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  param_1[0x66] = 0;
  if ((int *)**(int **)param_1[0x70] != *(int **)param_1[0x70]) {
    do {
      iVar1 = *(int *)(**(int **)param_1[0x70] + 8);
      if (*(int *)(iVar1 + 0x178) == 1) {
        (**(code **)(*param_1 + 0x28))(iVar1);
      }
      else {
        puVar2 = (undefined4 *)param_1[0x6c];
        if (puVar2 != *(undefined4 **)(iVar1 + 0x130)) {
          piVar3 = *(int **)(iVar1 + 0x134);
          piVar4 = *(int **)*puVar2;
          piVar5 = (int *)*piVar3;
          if ((piVar4 != piVar3) && (piVar4 != piVar5)) {
            *(int **)piVar5[1] = piVar4;
            *(int **)piVar3[1] = piVar5;
            *(int **)piVar4[1] = piVar3;
            iVar6 = piVar4[1];
            piVar4[1] = piVar5[1];
            piVar5[1] = piVar3[1];
            piVar3[1] = iVar6;
          }
          *(undefined4 **)(iVar1 + 0x130) = puVar2;
          *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)*puVar2;
        }
      }
    } while ((int *)**(int **)param_1[0x70] != *(int **)param_1[0x70]);
  }
  return;
}

