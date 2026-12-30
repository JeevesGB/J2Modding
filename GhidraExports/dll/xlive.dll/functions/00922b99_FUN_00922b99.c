// FUN_00922b99 at 00922b99

int __thiscall FUN_00922b99(int param_1,uint *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = param_2;
  if ((param_2 == (uint *)0x0) || (*param_2 < 0x3c)) {
LAB_00922cb3:
    iVar2 = -0x7ff8ffa9;
  }
  else {
    if (param_2[7] == 0) {
      if (param_2[8] == 0) goto LAB_00922cb3;
      *(undefined4 *)(param_1 + 0x50) = 0;
      param_2 = (uint *)param_2[8];
      (**(code **)*param_2)(param_2);
LAB_00922c3e:
      *(undefined4 *)(param_1 + 0x48) = param_3;
      puVar4 = (uint *)(param_1 + 0xc);
      for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = FUN_0091b20b();
      if (-1 < iVar2) {
        if (*(uint *)(param_1 + 0x34) == 0) {
          *(undefined4 *)(param_1 + 0x34) = 1000;
        }
        else if (*(uint *)(param_1 + 0x34) < 4) goto LAB_00922bf5;
        if (*(uint *)(param_1 + 0x38) == 0) {
          *(undefined4 *)(param_1 + 0x38) = 500;
        }
        else if (*(uint *)(param_1 + 0x38) < 4) goto LAB_00922bf5;
        if (*(uint *)(param_1 + 0x3c) == 0) {
          *(undefined4 *)(param_1 + 0x3c) = 0x10000;
LAB_00922c9c:
          piVar1 = *(int **)(param_1 + 8);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(piVar1);
          }
          *(uint **)(param_1 + 8) = param_2;
          return 0;
        }
        if (3 < *(uint *)(param_1 + 0x3c)) goto LAB_00922c9c;
        goto LAB_00922bf5;
      }
    }
    else {
      iVar2 = FUN_00936e15(0x4c);
      if (iVar2 == 0) {
        param_2 = (uint *)0x0;
      }
      else {
        param_2 = (uint *)FUN_0092cc08();
      }
      if (param_2 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
      (**(code **)*param_2)(param_2);
      if (puVar3[9] == 0) {
LAB_00922bf5:
        iVar2 = -0x7ff8ffa9;
      }
      else {
        iVar2 = FUN_0092cc99(puVar3[7],puVar3[9]);
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x50) = 1;
          goto LAB_00922c3e;
        }
      }
    }
    (**(code **)(*param_2 + 4))(param_2);
  }
  return iVar2;
}

