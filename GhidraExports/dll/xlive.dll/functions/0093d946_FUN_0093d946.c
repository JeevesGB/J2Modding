// FUN_0093d946 at 0093d946

undefined4 FUN_0093d946(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 1;
    *(int *)(param_2 + 4) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

