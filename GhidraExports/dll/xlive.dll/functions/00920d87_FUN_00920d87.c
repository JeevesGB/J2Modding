// FUN_00920d87 at 00920d87

int __thiscall FUN_00920d87(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int extraout_EDX;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  if ((param_2 == (uint *)0x0) || (*param_2 < 0x1c)) {
LAB_00920e76:
    iVar3 = -0x7ff8ffa9;
  }
  else {
    if (param_2[2] == 0) {
      if (param_2[3] == 0) goto LAB_00920e76;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      piVar4 = (int *)param_2[3];
      (**(code **)*piVar4)(piVar4);
LAB_00920e1b:
      *(undefined4 *)(param_1 + 0x14) = param_3;
      *(uint *)(param_1 + 0xc) = param_2[4];
      iVar3 = FUN_0091b20b();
      if (iVar3 < 0) {
        FUN_009200e1(0);
        iVar3 = extraout_EDX;
      }
      else {
        uVar1 = param_2[6];
        *(uint *)(param_1 + 0x10) = uVar1;
        if ((uVar1 == 0) || (iVar3 = FUN_009278d4(piVar4,uVar1), -1 < iVar3)) {
          piVar2 = *(int **)(param_1 + 8);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))(piVar2);
          }
          *(int **)(param_1 + 8) = piVar4;
          *(uint *)(param_1 + 0x20) = param_2[1];
          return 0;
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    else {
      iVar3 = FUN_00936e15(0x184);
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_0092c26a();
      }
      if (piVar4 == (int *)0x0) {
        return -0x7ff8fff2;
      }
      (**(code **)*piVar4)(piVar4);
      if (param_2[5] == 0) {
        iVar3 = -0x7ff8ffa9;
      }
      else {
        iVar3 = FUN_0092c394(param_2[2],param_2[5]);
        if (-1 < iVar3) {
          *(undefined4 *)(param_1 + 0x1c) = 1;
          goto LAB_00920e1b;
        }
      }
    }
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  return iVar3;
}

