// FUN_008802a8 at 008802a8

int __thiscall FUN_008802a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  iVar3 = 0xe;
  FUN_0088028f();
  iVar1 = FUN_00543191(0x400);
  param_1[0x11] = iVar1;
  if (iVar1 != 0) {
    piVar5 = param_1 + 1;
    uVar4 = 0x400;
    uVar2 = FUN_0096e401(param_4,param_3,0x400,iVar1,piVar5);
    iVar3 = FUN_00979d36(param_2,uVar2,param_4,param_3,uVar4,iVar1,piVar5);
    if ((iVar3 == 0) || (iVar3 == 0x3e5)) {
      FUN_0087ff4a(0,0);
      return iVar3;
    }
  }
  (**(code **)(*param_1 + 0x1c))(0x5b);
  return iVar3;
}

