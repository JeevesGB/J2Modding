// FUN_008764b7 at 008764b7

int __thiscall FUN_008764b7(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar2 = FUN_00876033();
LAB_008764de:
    if (iVar2 != 0) goto LAB_00876505;
  }
  else if (*(int *)(param_1 + 0x88) == 1) {
    iVar2 = FUN_008760bd();
    goto LAB_008764de;
  }
  piVar1 = (int *)(param_1 + 0x90);
  if (*piVar1 != 0) {
    iVar2 = *(int *)*piVar1;
    *param_2 = ((int *)*piVar1)[1];
    *param_3 = *(undefined4 *)(*piVar1 + 8);
    return iVar2;
  }
LAB_00876505:
  *param_2 = 0;
  *param_3 = 0;
  return iVar2;
}

