// FUN_00911690 at 00911690

void __thiscall FUN_00911690(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  if (param_2 == 0) {
    if ((uVar1 & 0x100) == 0) goto LAB_009116c4;
    uVar1 = uVar1 & 0xfffffeff;
  }
  else {
    if ((uVar1 & 0x100) != 0) goto LAB_009116c4;
    uVar1 = uVar1 | 0x100;
  }
  param_1[1] = uVar1;
  (**(code **)(*param_1 + 0x2c))();
LAB_009116c4:
  if (param_3 != 0) {
    for (iVar2 = param_1[3]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      FUN_00911690(param_2,param_3);
    }
  }
  return;
}

