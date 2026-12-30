// FUN_008cfaad at 008cfaad

bool FUN_008cfaad(undefined4 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  *(undefined4 *)(param_2 + 4) = 0xffffffff;
  iVar1 = param_1[1];
  *(int *)(param_2 + 8) = iVar1;
  *(undefined4 *)(param_2 + 0x2c) = *param_1;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_008cf9ec(param_2);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

