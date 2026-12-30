// FUN_0055e205 at 0055e205

void FUN_0055e205(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_258 [8];
  undefined1 local_250 [4];
  undefined4 local_24c;
  undefined1 local_248 [520];
  undefined1 local_40 [56];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0055d1ce(param_1);
  if (iVar1 != -1) {
    if (param_5 == 0) {
      iVar2 = FUN_0055da0f(iVar1,param_2,param_3,param_4,local_40);
    }
    else {
      iVar2 = FUN_0055d67c(iVar1,param_5,local_40);
    }
    if (iVar2 != 0) {
      local_24c = 2;
      while (iVar3 = FUN_0055ddd9(local_40,iVar2,iVar1,local_248,local_258,local_250), iVar3 == 0) {
        local_24c = FUN_0055d503(local_248,iVar1,0);
      }
      FUN_0055d280();
      FUN_0044fc25();
      FUN_0044fc25();
    }
  }
  FUN_0045228a();
  return;
}

