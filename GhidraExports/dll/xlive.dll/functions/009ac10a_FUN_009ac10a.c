// FUN_009ac10a at 009ac10a

int __thiscall FUN_009ac10a(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x5ac);
  if ((((uVar1 == 0xffffffff) || ((*(uint *)(param_1 + 0x5d4) & 2) == 0)) || (uVar1 == 0)) ||
     (((*(uint *)(param_1 + 0x5d4) & 4) != 0 || (*(int *)(param_1 + 0x58) == 0x103)))) {
    iVar2 = 0x2ef3;
  }
  else if (uVar1 < param_3) {
    iVar2 = 0x6f;
  }
  else {
    if (*(int *)(param_1 + 0x5cc) != 0) {
      *(int *)(param_1 + 0x5cc) = 0;
    }
    iVar2 = FUN_009adc76(param_2,param_3,0,0,param_1 + 0x44);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x5ac) = *(int *)(param_1 + 0x5ac) - param_3;
    }
  }
  return iVar2;
}

