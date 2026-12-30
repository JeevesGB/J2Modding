// FUN_0093da5c at 0093da5c

undefined4 FUN_0093da5c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0) || (*param_3 != 7)) {
    uVar4 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    iVar2 = param_3[2];
    iVar3 = param_3[3];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 2;
    *(int *)(param_2 + 0x28) = iVar1;
    *(int *)(param_2 + 0x2c) = iVar2;
    *(int *)(param_2 + 0x30) = iVar3;
    uVar4 = 0;
  }
  return uVar4;
}

