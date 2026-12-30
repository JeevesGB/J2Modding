// FUN_009b811f at 009b811f

int __thiscall
FUN_009b811f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x94) == 1) {
    puVar4 = &param_8;
    uVar3 = param_8;
    uVar2 = FUN_009b8010(param_4);
    iVar1 = FUN_009babc1(param_1,uVar2,param_2,param_3,param_5,param_6,param_7,uVar3,puVar4);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7f85eff7;
  }
  return iVar1;
}

