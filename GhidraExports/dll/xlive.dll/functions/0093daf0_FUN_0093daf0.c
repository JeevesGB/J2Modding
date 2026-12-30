// FUN_0093daf0 at 0093daf0

undefined4 FUN_0093daf0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_3 != 4)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = param_3[1];
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 2;
    *(int *)(param_2 + 0x40) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

