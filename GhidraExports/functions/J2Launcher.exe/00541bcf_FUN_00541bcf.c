// FUN_00541bcf at 00541bcf

int FUN_00541bcf(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 local_214 [260];
  undefined4 local_110;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  piVar1 = param_4;
  local_8 = 4;
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == (int *)0x0)) {
    iVar2 = 2;
  }
  else {
    FUN_005d8620(local_214,param_1);
    FUN_005d8620(local_10c,param_3);
    local_110 = param_2;
    iVar2 = FUN_005414e0(8,local_214,0x20c,&param_1,&local_8);
    if (iVar2 == 0) {
      *piVar1 = param_1;
    }
  }
  return iVar2;
}

