// FUN_00921353 at 00921353

int __thiscall FUN_00921353(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = (int *)0x0;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x148) + 0x20) & 1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x1c))
                    (*(int **)(param_1 + 0x14c),param_2,param_3,1,-(uint)(uVar1 != 0) & 0x200,0x15,
                     uVar1 == 0,&local_8,0);
  if (-1 < iVar2) {
    iVar3 = FUN_00936e15(0xc);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00920832(local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      *param_4 = iVar3;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}

