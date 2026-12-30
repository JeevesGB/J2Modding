// FUN_008d4dde at 008d4dde

undefined4 FUN_008d4dde(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0044fc25(1,"dataType=%u, dataSubType=%u, ppHandler=%p",(int)(short)param_1,param_2,param_3);
  uVar2 = 0;
  if (param_3 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_008d4824(param_1,param_2);
    *param_3 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x80158206;
    }
  }
  return uVar2;
}

