// FUN_0096d13f at 0096d13f

int FUN_0096d13f(int param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_8;
  
  piVar3 = (int *)0x0;
  *param_3 = 0;
  local_8 = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_0093e4e1(&local_8,param_2);
    if (iVar1 < 0) goto LAB_0096d21e;
    iVar1 = FUN_0096ce15(local_8);
    if (iVar1 < 0) goto LAB_0096d21e;
    piVar2 = (int *)FUN_00967702(local_8);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7fcfffed;
      goto LAB_0096d21e;
    }
    iVar1 = FUN_00936e15(0x20);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0096ccba();
    }
    if (piVar3 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_0096d21e;
    }
    piVar3[2] = *(int *)(param_1 + 0x14) + *piVar2;
    piVar3[3] = piVar2[1];
    iVar1 = piVar2[1];
    piVar3[5] = 0;
    piVar3[4] = iVar1;
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),piVar3 + 1);
    if (-1 < iVar1) {
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      FUN_0096cda9();
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *param_3 = piVar3;
      goto LAB_0096d21e;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
LAB_0096d21e:
  FUN_0093e496(local_8);
  return iVar1;
}

