// FUN_009a4e5d at 009a4e5d

int __thiscall FUN_009a4e5d(int param_1,int *param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_2,&param_2);
  if ((-1 < iVar1) && (iVar1 = (**(code **)(*param_2 + 0x30))(param_2,&local_1c), -1 < iVar1)) {
    if ((local_1c & local_18) == 0xffffffff) {
      iVar1 = 1;
    }
    else {
      *param_4 = local_1c;
      param_4[1] = local_18;
      *param_3 = local_14;
      param_3[1] = local_10;
    }
  }
  return iVar1;
}

