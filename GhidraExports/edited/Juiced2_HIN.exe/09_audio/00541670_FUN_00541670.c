// FUN_00541670 at 00541670

undefined4 * FUN_00541670(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = IJETSndSource2dStream::vftable;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xcc,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_00541cb0(param_2);
    param_1[1] = uVar3;
    return param_1;
  }
  param_1[1] = 0;
  return param_1;
}

