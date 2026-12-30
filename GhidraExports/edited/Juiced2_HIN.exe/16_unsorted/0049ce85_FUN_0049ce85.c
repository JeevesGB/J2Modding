// FUN_0049ce85 at 0049ce85

undefined4 __fastcall FUN_0049ce85(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x214,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0049cdd8(this,param_1,1);
  }
  return uVar3;
}

