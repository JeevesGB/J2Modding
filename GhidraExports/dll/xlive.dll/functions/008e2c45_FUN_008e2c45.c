// FUN_008e2c45 at 008e2c45

int __thiscall
FUN_008e2c45(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  iVar3 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  bVar1 = false;
  param_2 = 0;
  if (iVar3 == 0) {
    return 0;
  }
  if (param_3 == *(int *)(iVar3 + 8)) {
LAB_008e2c85:
    if (param_6 != *(int *)(*(int *)(param_1 + 0x191b8 + iVar2 * 4) + 8)) {
      bVar1 = true;
      param_2 = FUN_008e0145(iVar2,param_7,param_6,param_8);
    }
    if (!bVar1) {
      param_2 = 0;
      goto LAB_008e2cbf;
    }
  }
  else {
    bVar1 = true;
    param_2 = FUN_008e16d8(iVar2,param_4,param_3,param_5);
    if (-1 < param_2) goto LAB_008e2c85;
  }
  FUN_008e155d(iVar2);
LAB_008e2cbf:
  if (((DAT_00ab5508 != (int *)0x0) && (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 != 0))
     && (*(int *)(*(int *)(param_1 + 4) + 0x1163c) != 0)) {
    FUN_008e0f03(iVar2,0,0,1);
  }
  return param_2;
}

