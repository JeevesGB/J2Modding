// FUN_00881ccc at 00881ccc

int __thiscall FUN_00881ccc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0xe;
  local_8 = param_1;
  if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 100))(1);
  }
  iVar1 = FUN_00543191(0x50);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0087bc22();
  }
  *(int *)(param_1 + 100) = iVar1;
  if (iVar1 != 0) {
    local_8 = 0x10040004;
    iVar2 = FUN_00880f8a(param_2,param_3,&local_8,1,0);
    if ((iVar2 == 0) || (iVar2 == 0x3e5)) {
      *(code **)(param_1 + 0x30) = FUN_00881c0b;
      FUN_0087ff4a(0,0);
      return iVar2;
    }
  }
  if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 100))(1);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return iVar2;
}

