// FUN_00921076 at 00921076

int __thiscall FUN_00921076(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x148) + 0xc);
  if (pcVar1 == (code *)0x0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    iVar3 = (*pcVar1)(*(undefined4 *)(param_1 + 0x14c),param_2,param_3,&local_8);
    if (-1 < iVar3) {
      iVar2 = FUN_00936e15(0xc);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00920832(local_8);
      }
      if (iVar2 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        *param_4 = iVar2;
      }
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar3;
}

