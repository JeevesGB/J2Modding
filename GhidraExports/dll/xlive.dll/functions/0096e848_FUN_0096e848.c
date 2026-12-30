// FUN_0096e848 at 0096e848

int __thiscall FUN_0096e848(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = param_2[1];
  piVar2 = (int *)param_2[2];
  if (*param_2 == 0) {
    if (piVar2 == (int *)0x0) {
      iVar1 = *(int *)(iVar1 + 0x50);
      if (iVar1 < 5) {
        if (iVar1 == 3) {
          *param_2 = -0x7feae6fc;
        }
        else if (iVar1 == 4) {
          *param_2 = -0x7feae6fd;
        }
      }
      else {
        *param_2 = 0x1500f0;
      }
    }
    else {
      iVar3 = *piVar2;
      if (iVar3 != 0x2734) {
        if (iVar3 == 0) {
          piVar4 = piVar2;
          piVar5 = (int *)(iVar1 + 0x54);
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar5 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
          }
          *(undefined4 *)(iVar1 + 0x50) = 5;
          *param_2 = 0x1500f0;
        }
        else if (iVar3 == 0x274c) {
          *(undefined4 *)(param_1 + 0x14) = 0x274c;
          *(undefined4 *)(iVar1 + 0x50) = 3;
          *param_2 = -0x7feae6fc;
        }
        else {
          *(int *)(param_1 + 0x14) = iVar3;
          *(undefined4 *)(iVar1 + 0x50) = 4;
          *param_2 = -0x7feae6fd;
        }
        param_2[2] = 0;
        FUN_008ede0e(2,piVar2);
      }
    }
  }
  return *param_2;
}

