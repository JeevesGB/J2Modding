// FUN_008bb171 at 008bb171

int __thiscall FUN_008bb171(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_008bb072();
  if (-1 < iVar2) {
    iVar2 = FUN_009c9f3f(param_1[1],param_1 + 3);
    iVar1 = DAT_00a7b31c;
    if (-1 < iVar2) {
      param_1[2] = DAT_00a7b31c;
      if (iVar1 == 0) {
        iVar2 = -0x7fffbffb;
      }
      else {
        param_1[0x9a] = *(int *)(iVar1 + 0x7e4);
        param_1[0x9b] = *(int *)(iVar1 + 0x814);
        param_1[0x9c] = *(int *)(iVar1 + 0x808);
        FUN_008a3163(0);
        (**(code **)(*param_1 + 0x3c))();
        (**(code **)(*param_1 + 0x40))();
        (**(code **)(*param_1 + 0x4c))(1);
        iVar2 = (**(code **)(*param_1 + 0x20))(param_2,param_3);
      }
    }
  }
  return iVar2;
}

