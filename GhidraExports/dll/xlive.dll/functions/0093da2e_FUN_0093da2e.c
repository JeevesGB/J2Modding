// FUN_0093da2e at 0093da2e

undefined4 FUN_0093da2e(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_3 != 6)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 1;
    *(int *)(param_2 + 0xc) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

