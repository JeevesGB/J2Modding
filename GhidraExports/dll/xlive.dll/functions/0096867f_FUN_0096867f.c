// FUN_0096867f at 0096867f

int FUN_0096867f(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_c;
  short *local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  if (iVar2 == 0) {
    return -0x7fff0001;
  }
  psVar3 = (short *)(**(code **)(*piVar1 + 8))(piVar1);
  if ((psVar3 == (short *)0x0) || (*psVar3 == 0)) {
    return -0x7fff0001;
  }
  local_8 = psVar3;
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  piVar4 = (int *)FUN_00967702(psVar3);
  local_c = piVar4;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
    iVar2 = Remove(uVar5);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
      goto LAB_00968717;
    }
  }
  iVar2 = FUN_00937625(local_8,&param_1);
  if (iVar2 != 0) {
    (**(code **)*piVar1)(piVar1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
    if (param_2 == (undefined4 *)0x0) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    else {
      *param_2 = piVar4;
    }
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    ppiVar6 = &local_c;
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4,ppiVar6);
    FUN_00937625(uVar5,ppiVar6);
  }
  iVar2 = -0x7ff8fff2;
LAB_00968717:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return iVar2;
}

