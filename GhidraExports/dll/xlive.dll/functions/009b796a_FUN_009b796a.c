// FUN_009b796a at 009b796a

undefined4 FUN_009b796a(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x53504b54,0x690);
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    uVar2 = FUN_009b7928();
    *param_1 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

