// FUN_009118a2 at 009118a2

int __thiscall FUN_009118a2(int *param_1,int param_2)

{
  int iVar1;
  undefined1 local_1c [24];
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x1a] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_2,param_1 + 0x10,param_1 + 0x11);
  if (-1 < iVar1) {
    FUN_0091aa3d(param_1[0x1a],local_1c);
    iVar1 = FUN_0055efa6();
    param_1[0x14] = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}

