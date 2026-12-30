// FUN_009b799c at 009b799c

undefined4 FUN_009b799c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x53504b54,0x690);
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = FUN_009b7928();
    *(undefined2 *)(iVar1 + 0x144) = 0;
    *(undefined2 *)(iVar1 + 0x146) = 0;
    *(undefined2 *)(iVar1 + 0x14c) = 0;
    *param_1 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}

