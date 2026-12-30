// FUN_00506ba9 at 00506ba9

void FUN_00506ba9(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = 0;
  iVar1 = FUN_0053bf9c(param_1);
  if (iVar1 == 2) {
    local_1c = 0;
    local_18 = 0;
    FUN_0053bdeb(param_1,2,&local_1c);
    FUN_009798c2(local_1c,local_18,&local_14,local_10);
  }
  else {
    local_14 = FUN_0053bfd3(param_1);
  }
  FUN_0045228a();
  return;
}

