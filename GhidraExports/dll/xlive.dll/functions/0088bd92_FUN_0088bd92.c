// FUN_0088bd92 at 0088bd92

void __thiscall FUN_0088bd92(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*param_2 == 0) {
    iVar1 = FID_conflict__StringCchCopyW_12(param_1 + 0x68,0x11,param_2[1]);
    if (iVar1 < 0) {
      return;
    }
    FUN_0088bd43();
  }
  else {
    FUN_0088ba5c();
  }
  *param_3 = 1;
  FUN_0088bb6a();
  return;
}

