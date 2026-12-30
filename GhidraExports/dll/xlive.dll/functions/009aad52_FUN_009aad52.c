// FUN_009aad52 at 009aad52

void FUN_009aad52(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  FUN_009a6a52(param_1,param_4 * 2);
  iVar1 = FUN_009aacfd(param_3,param_4);
  if ((iVar1 != 0) && (param_4 != 0)) {
    puVar2 = (undefined8 *)(param_1 + iVar1 * 8);
    param_2 = param_2 - param_1;
    do {
      uVar3 = FUN_009a6dd5(param_1,*(undefined4 *)(param_1 + param_2),
                           *(undefined4 *)(param_2 + 4 + param_1),param_3,iVar1);
      *puVar2 = uVar3;
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

