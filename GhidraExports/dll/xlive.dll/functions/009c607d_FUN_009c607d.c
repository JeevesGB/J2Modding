// FUN_009c607d at 009c607d

undefined4 __thiscall
FUN_009c607d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00509174(param_2,param_3,1,4);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 == -1) {
    uVar2 = 0x80004005;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = param_4;
    FUN_009c5fe7(1);
    uVar2 = 0;
  }
  return uVar2;
}

