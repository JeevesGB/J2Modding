// FUN_0094ee0e at 0094ee0e

undefined4 FUN_0094ee0e(int param_1,int *param_2)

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
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffd | 1;
      if (*(undefined2 **)(param_1 + 8) != (undefined2 *)0x0) {
        **(undefined2 **)(param_1 + 8) = 0;
      }
      (**(code **)(*param_2 + 8))(param_2);
    }
    (**(code **)(*piVar1 + 8))(piVar1);
    uVar2 = 0;
  }
  return uVar2;
}

