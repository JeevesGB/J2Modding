// FUN_0055e57f at 0055e57f

void FUN_0055e57f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_258;
  int local_254;
  int local_250;
  undefined4 local_24c;
  undefined1 local_248 [520];
  undefined1 local_40 [56];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24c = param_8;
  iVar1 = FUN_0055d1ce(param_1);
  if (iVar1 != -1) {
    if (param_5 == 0) {
      iVar2 = FUN_0055da0f(iVar1,param_2,param_3,param_4,local_40);
    }
    else {
      iVar2 = FUN_0055d67c(iVar1,param_5,local_40);
    }
    if (iVar2 != 0) {
      iVar3 = FUN_0055ddd9(local_40,iVar2,iVar1,local_248,&local_258,&local_250);
      if (iVar3 == 0) {
        if (((local_258 == param_6) && (local_254 == param_7)) && (local_250 == param_9))
        goto LAB_0055e698;
        FUN_0055d503(local_248,iVar1,0);
      }
      FUN_0055e4a5(local_40,iVar2,param_6,param_7,local_248);
      FUN_0055d488(local_248,0,iVar1,local_24c,param_9);
      FUN_0055d280();
      FUN_0044fc25();
      FUN_0044fc25();
    }
  }
LAB_0055e698:
  FUN_0045228a();
  return;
}

