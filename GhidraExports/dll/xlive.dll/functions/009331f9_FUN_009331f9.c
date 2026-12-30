// FUN_009331f9 at 009331f9

undefined4 FUN_009331f9(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = param_1;
  iVar2 = FUN_00932bcd(*param_1 + 0x130,param_2,&param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00933bc4(piVar1,param_2,iVar2,0,param_3);
  }
  return uVar3;
}

