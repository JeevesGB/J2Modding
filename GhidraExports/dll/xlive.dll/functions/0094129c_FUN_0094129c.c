// FUN_0094129c at 0094129c

undefined4 FUN_0094129c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 7)) {
    uVar3 = 0x80070057;
  }
  else {
    iVar1 = param_3[2];
    iVar2 = param_3[3];
    *(int *)(param_2 + 0xb8) = param_3[1];
    *(int *)(param_2 + 0xbc) = iVar1;
    *(int *)(param_2 + 0xc0) = iVar2;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
    uVar3 = 0;
  }
  return uVar3;
}

