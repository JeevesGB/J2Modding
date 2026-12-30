// FUN_0056f300 at 0056f300

void FUN_0056f300(uint param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x28,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0056f1b0(param_1,param_3);
    FUN_0061b610();
    return;
  }
  FUN_0061b610();
  return;
}

