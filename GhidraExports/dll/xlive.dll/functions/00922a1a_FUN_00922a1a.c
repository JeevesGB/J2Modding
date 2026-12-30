// FUN_00922a1a at 00922a1a

int __thiscall FUN_00922a1a(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((param_4[1] < 0) || (*param_4 < 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x9c))(param_2,*(undefined4 *)(param_1 + 0x10),0,2,0,&local_c);
    if (-1 < iVar1) {
      param_3[1] = param_4[1] * local_8 + local_c + *param_4 * 4;
      *param_3 = local_8;
      *(int *)(param_1 + 0x14) = *param_4;
      *(int *)(param_1 + 0x18) = param_4[1];
      *(int *)(param_1 + 0x1c) = param_4[2];
      *(int *)(param_1 + 0x20) = param_4[3];
      iVar1 = 0;
    }
  }
  return iVar1;
}

