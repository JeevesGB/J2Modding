// FUN_009412f2 at 009412f2

undefined4 FUN_009412f2(undefined4 param_1,int param_2,int *param_3)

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
    *(int *)(param_2 + 200) = param_3[1];
    *(int *)(param_2 + 0xcc) = iVar1;
    *(int *)(param_2 + 0xd0) = iVar2;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
    uVar3 = 0;
  }
  return uVar3;
}

