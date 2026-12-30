// FUN_0094ed57 at 0094ed57

undefined4 FUN_0094ed57(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0094cc9f(param_2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    param_2 = (int *)0x0;
    iVar3 = (**(code **)*piVar1)(piVar1,&DAT_0045b638,&param_2);
    if (-1 < iVar3) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 3;
      FUN_0094cce5(param_2);
      (**(code **)(*param_2 + 8))(param_2);
      *param_3 = 0;
    }
    (**(code **)(*piVar1 + 8))(piVar1);
    uVar2 = 0;
  }
  return uVar2;
}

