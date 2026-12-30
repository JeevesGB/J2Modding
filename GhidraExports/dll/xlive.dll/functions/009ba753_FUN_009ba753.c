// FUN_009ba753 at 009ba753

void __thiscall FUN_009ba753(int param_1,int param_2,undefined4 param_3,int param_4,byte param_5)

{
  int iVar1;
  
  if ((param_5 & 0x80) == 0) {
    *(int *)(param_1 + 0x48) = param_1 + 0x50;
    iVar1 = FUN_009ba6de(param_1 + 0x50 + param_2,param_3,param_4);
    *(int *)(param_1 + 0x4c) = iVar1 + param_2;
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  else {
    *(int *)(param_1 + 0x48) = param_1 + 0x50 + param_4 * 8;
    iVar1 = FUN_009ba718(param_1 + 0x50,param_3,param_4);
    *(int *)(param_1 + 0x34) = param_4 + 1;
    *(int *)(param_1 + 0x4c) = param_2;
  }
  *(int *)(param_1 + 0x38) = iVar1 + param_2;
  return;
}

