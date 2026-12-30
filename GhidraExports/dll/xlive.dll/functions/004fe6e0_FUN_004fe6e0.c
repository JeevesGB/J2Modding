// FUN_004fe6e0 at 004fe6e0

undefined4 FUN_004fe6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004fe3e6(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xc000009a;
  }
  else {
    *param_4 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

