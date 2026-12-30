// FUN_008ba058 at 008ba058

undefined4 __thiscall FUN_008ba058(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_008a362d(0x9c);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    if (*(char *)(iVar1 + 6) == '\x01') {
      uVar2 = *(undefined4 *)(iVar1 + 0x46);
    }
    else if (*(char *)(iVar1 + 6) == '\x02') {
      uVar2 = *(undefined4 *)(iVar1 + 0x60);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x7e);
    }
  }
  return uVar2;
}

