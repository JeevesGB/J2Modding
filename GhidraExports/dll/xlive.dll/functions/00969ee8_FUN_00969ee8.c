// FUN_00969ee8 at 00969ee8

void FUN_00969ee8(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*param_1 & 8) == 0) {
    FUN_00969d9a(*(undefined4 *)(param_1 + 8),param_2,0xc);
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *param_2 = *(undefined4 *)(iVar3 + 4);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return;
}

