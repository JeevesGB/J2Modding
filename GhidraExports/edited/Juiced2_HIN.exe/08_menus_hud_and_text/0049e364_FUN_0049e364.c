// FUN_0049e364 at 0049e364

void FUN_0049e364(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int local_c [2];
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x44,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    local_c[0] = 0;
  }
  else {
    local_c[0] = FUN_004aea5a(param_1,param_2);
  }
  FUN_004ab598(local_c[0],param_1);
  FUN_0042a6cb(local_c);
  return;
}

