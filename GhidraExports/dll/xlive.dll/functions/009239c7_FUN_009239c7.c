// FUN_009239c7 at 009239c7

int __thiscall FUN_009239c7(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  piVar3 = (int *)0x0;
  local_8 = (int *)0x0;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x148) + 0x40);
  if (pcVar1 == (code *)0x0) {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x14c),param_2,param_3,&local_8);
    if (-1 < iVar2) {
      iVar2 = FUN_00936e15(0x24);
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00922944();
      }
      if (piVar3 == (int *)0x0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = FUN_009229ac(*(undefined4 *)(param_1 + 0x14c),local_8);
        if (-1 < iVar2) {
          *param_4 = piVar3;
          piVar3 = (int *)0x0;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar2;
}

