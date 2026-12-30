// FUN_0049d3bb at 0049d3bb

undefined4 __fastcall FUN_0049d3bb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1b8,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0049d345(this,param_1);
  }
  return uVar3;
}

