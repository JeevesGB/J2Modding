// FUN_0093fe3b at 0093fe3b

undefined4 FUN_0093fe3b(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_3 != 3)) {
    return 0x80070057;
  }
  iVar1 = param_3[1];
  if (*(int *)(param_2 + 0x88) == iVar1) {
    return 0;
  }
  *(int *)(param_2 + 0x88) = iVar1;
  if (iVar1 == 2) {
    uVar2 = 0;
  }
  else {
    if (iVar1 != 3) goto LAB_0093fe77;
    uVar2 = 1;
  }
  FUN_0093a087(uVar2);
LAB_0093fe77:
  *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 3;
  return 0;
}

