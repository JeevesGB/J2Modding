// FUN_0088ed18 at 0088ed18

int __thiscall FUN_0088ed18(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x41c);
  iVar2 = FUN_00878f46(*(undefined4 *)(param_1 + 0x414),puVar1);
  if (-1 < iVar2) {
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1,DAT_00a799b4[0x16]);
    }
    else {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,*param_2);
    }
    if (-1 < iVar2) {
      FUN_0088ec5a();
      (**(code **)(*(int *)*puVar1 + 0x20))((int *)*puVar1);
      (**(code **)(*DAT_00a799b4 + 4))(1);
      iVar2 = 0;
    }
  }
  return iVar2;
}

