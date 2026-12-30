// FUN_00885f16 at 00885f16

void __thiscall
FUN_00885f16(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(uint *)(param_1 + 0x1e00) < 0xa0) {
    puVar2 = (undefined4 *)(*(uint *)(param_1 + 0x1e00) * 0x30 + param_1);
    iVar1 = FID_conflict__StringCchCopyW_12(puVar2 + 2,0x10,param_4);
    if (iVar1 < 0) goto LAB_00885f70;
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[10] = param_5;
    *(int *)(param_1 + 0x1e00) = *(int *)(param_1 + 0x1e00) + 1;
    if (param_6 != (int *)0x0) {
      *param_6 = (int)puVar2;
    }
  }
  else {
    iVar1 = -0x7ff8fff2;
  }
  if (-1 < iVar1) {
    return;
  }
LAB_00885f70:
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  return;
}

